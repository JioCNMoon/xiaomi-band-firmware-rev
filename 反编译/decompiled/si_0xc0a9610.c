/* si @ 0xc0a9610 */

int si(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  return (param_1 & 0xff0000) + ((param_1 & 0xff) - 0x1000000) + (param_4 & 0xff00);
}

