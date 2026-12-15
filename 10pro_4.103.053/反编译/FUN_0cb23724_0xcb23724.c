// FUN_0cb23724 @ 0xcb23724  (thumb)

undefined4 FUN_0cb23724(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  pcVar2 = (char *)FUN_0cb2a66c(0x2cd16dc4,0x400);
  *param_2 = 0;
  uVar1 = uRam2cc1b9f6;
  *(undefined2 *)(param_2 + 1) = uRam2cc1b9f4;
  param_2[3] = uVar1;
  iVar3 = FUN_0cb2391c(param_1,0x2cbec7f0,pcVar2);
  if ((iVar3 == 0) && (*pcVar2 != '\0')) {
    pcVar7 = pcVar2;
    FUN_0cb2a138(0x2cd138dc,0x2cbbff2c,0x2cd15c70,0x2ce931cc,0x3e2,pcVar2);
    pcVar4 = (char *)FUN_0cb2a66c(0x2cd16df8,0x100);
    iVar3 = FUN_0cb2391c(pcVar2,0x2cd16e0c,pcVar4);
    if ((iVar3 == 0) && (*pcVar4 != '\0')) {
      FUN_0cb2a138(0x2cd16e18,0x2cbbff2c,0x2cd15c70,0x2ce931cc,0x3e9,pcVar4);
      puVar5 = (undefined1 *)FUN_0ca4edf8(pcVar4,0x3f);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
      }
      FUN_0cb2a138(0x2cd16e18,0x2cbbff2c,0x2cd15c70,0x2ce931cc,0x3f1,pcVar4);
      func_0x0cbbb510(param_2,0,0x4a9);
      uVar6 = FUN_0cb2371c(pcVar4,param_2);
    }
    else {
      FUN_0cb2a138(0x2cd16dd0,0x2cbbff2c,0x2cd15c70,0x2ce931cc,0x3e5,pcVar7);
      uVar6 = 0;
    }
  }
  else {
    FUN_0cb2a138(0x2cd16dd0,0x2cbbff2c,0x2cd15c70,0x2ce931cc,0x3de);
    uVar6 = 0;
  }
  return uVar6;
}


