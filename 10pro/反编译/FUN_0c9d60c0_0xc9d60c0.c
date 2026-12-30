// FUN_0c9d60c0 @ 0xc9d60c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9d60c0(void)

{
  int *piVar1;
  int iVar2;
  uint in_r3;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  
  while (in_r3 != 1) {
    do {
      iVar3 = unaff_r4;
      unaff_r11 = unaff_r11 + 1;
      unaff_r4 = iVar3 + 0x41;
      if (unaff_r11 == unaff_r10) goto LAB_0c9d6016;
      iVar2 = func_0x0ca00a48();
    } while (iVar2 != 0);
    in_r3 = (uint)*(byte *)(iVar3 + 0x81);
  }
LAB_0c9d6016:
  piVar1 = _FUN_0c9d6158;
  FUN_0c9bc548();
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    iVar2 = func_0x0ca00a48(iVar3,*(undefined4 *)(unaff_r7 + 4));
    if (iVar2 == 0) {
      FUN_0c9c1300(*(undefined4 *)(iVar3 + 0x50));
      FUN_0c9c135c(*(undefined4 *)(iVar3 + 0x50));
      FUN_0c9b91f0();
      FUN_0c130d20(6,0x2ccb4a08,0x2cb8991c,0x2cdbf0c8);
      return;
    }
    FUN_0c130d20(6,_FUN_0c9d6164,0x2cb8991c,0x2cdbf0e0);
    FUN_0c9c1300(*(undefined4 *)(iVar3 + 0x50));
    if (*piVar1 != 0) {
      FUN_0c9d59bc();
    }
    *piVar1 = 0;
  }
  iVar3 = FUN_0c9d5884();
  *piVar1 = iVar3;
  if (iVar3 == 0) {
    FUN_0c9b91f0();
    FUN_0c130d20(6,0x2ccb4a3c,0x2cb8991c,0x2cdbf0c8);
    return;
  }
  FUN_0c9c135c(*(undefined4 *)(iVar3 + 0x50));
  FUN_0c9b91f0();
  FUN_0c130d20(6,0x2ccb4a68,0x2cb8991c,0x2cdbf0c8);
  return;
}


