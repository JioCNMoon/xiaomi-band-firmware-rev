/* rep_ts1 @ 0xc028f72 */

void rep_ts1(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = param_1 << 0xe;
  param_3 = param_3 | 0x1000;
  if (param_2 == 0) {
    uVar1 = uVar1 | param_3;
code_r0x0c028f7c:
    uVar1 = uVar1 & ~param_4;
  }
  else {
    if (param_2 == 1) {
      param_4 = param_4 | param_3;
    }
    else {
      if (param_2 == 2) {
        param_4 = param_4 | param_3;
        goto code_r0x0c028f7c;
      }
      uVar1 = uVar1 & ~param_3;
    }
    uVar1 = param_4 | uVar1;
  }
  *(uint *)(iRam0c028fa8 + 0xfc) = uVar1 | 0xcafe0000;
  return;
}

