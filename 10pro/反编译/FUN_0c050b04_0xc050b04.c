// FUN_0c050b04 @ 0xc050b04  (thumb)

undefined4 FUN_0c050b04(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  
  if (param_2 == param_3) {
    iVar2 = *param_4;
    if ((iVar2 - 1000U < 3) || (iVar2 == -1000)) {
      *(int *)(unaff_r4 + 0x88) = iVar2;
      return 0;
    }
  }
  else if (param_3 < param_2) {
    if (param_2 == 0x2b0a) {
      if (*param_4 + 1U < 0x66) {
        *(int *)(unaff_r4 + 0x8c) = *param_4;
        return 0;
      }
    }
    else {
      if (param_2 != 0x2b0b) {
        return 0xfffffffb;
      }
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = *(undefined4 *)(param_1 + 0x8c);
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0x2728) {
      *(int *)(unaff_r4 + 0xb0) = *param_4;
      uVar1 = FUN_0c058394();
      return uVar1;
    }
    if (param_2 == 0x272a) {
      *(int *)(unaff_r4 + 0x104) = *param_4;
      uVar1 = FUN_0c058394();
      return uVar1;
    }
    if (param_2 != 0x271f) {
      return 0xfffffffb;
    }
    if (*param_4 != 0) {
      uVar1 = FUN_0c058394();
      return uVar1;
    }
  }
  return 0xffffffff;
}


