// FUN_0c0ecec0 @ 0xc0ecec0  (thumb)

uint FUN_0c0ecec0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_c;
  
  if (in_CY && !in_ZR) {
    uVar1 = 0;
  }
  else {
    uStack_c = param_2;
    FUN_0c0e8e88(0x3048,(int)&uStack_c + 2,param_3,param_4,param_1);
    if (param_1 == 0x50) {
      uVar1 = 0x2000;
    }
    else {
      uVar1 = 0x1000;
    }
    uVar1 = uStack_c >> 0x10 & uVar1;
  }
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


