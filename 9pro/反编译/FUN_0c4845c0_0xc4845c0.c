// FUN_0c4845c0 @ 0xc4845c0  (thumb)

undefined4 FUN_0c4845c0(uint *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((param_3 - 0x30U & 0xff) < 10) {
    *param_1 = param_3 - 0x30U;
  }
  else {
    if (param_3 - 0x41U < 6) {
      uVar2 = param_3 - 0x37;
    }
    else {
      *param_1 = 0xff;
      if (5 < param_3 - 0x61U) goto LAB_0c4845d0;
      uVar2 = param_3 - 0x57;
    }
    *param_1 = uVar2;
  }
LAB_0c4845d0:
  if (*param_1 < param_2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}


