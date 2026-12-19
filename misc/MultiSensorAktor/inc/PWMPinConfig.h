/*
 *  This program is free software; you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License version 3 as
 *  published by the Free Software Foundation.
 */

#ifndef PWMPINCONFIG_H_
#define PWMPINCONFIG_H_

#include <sblib/eib/bcu_base.h>

enum PortFixedPwmValue : uint8_t
{
	PortFixedPwmValueNever,
	PortFixedPwmValueOnLock = 128,
};

#pragma pack(1)
struct PWMPinConfig
{
	bool Invert;
	PortFixedPwmValue FixedValueSwitch;
	uint8_t FixedValueOnOn;
	uint8_t FixedValueOnOff; //!< no parameter in the ETS, unused
};
#pragma pack()

#endif /* PWMPINCONFIG_H_ */
