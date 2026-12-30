// FUN_0c1f9c2c @ 0xc1f9c2c  (thumb)

undefined8 FUN_0c1f9c2c(uint param_1)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char in_ZR;
  bool bVar6;
  undefined8 uVar7;
  
  if (in_ZR != '\0') {
    uVar5 = *(uint *)(unaff_r7 + 0x20);
    if (uVar5 != 0) {
      if (unaff_r9 == 0xd) {
        uVar2 = 4;
      }
      else {
        uVar2 = 7;
      }
      *(int *)(unaff_r7 + 4) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
      uVar3 = param_1;
      uVar4 = param_1;
      do {
        uVar7 = FUN_0c1f9b9c();
        iVar1 = (int)((ulonglong)uVar7 >> 0x20);
        if (iVar1 == 6) goto LAB_0c1fa3a8;
        if ((int)uVar3 < 0) {
          *(int *)(unaff_r7 + 8) = iVar1;
          *(int *)(unaff_r7 + 0xc) = (int)uVar7;
          FUN_0c67ddb8(uVar3);
        }
        iVar1 = FUN_0c1c9408();
        if (iVar1 < 0) goto LAB_0c1fa3a8;
        bVar6 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + bVar6;
      } while (param_1 != uVar4 || uVar5 != uVar3);
      unaff_r9 = *(int *)(unaff_r7 + 4);
    }
    if (unaff_r9 != 0xd) goto LAB_0c1f9cf4;
    FUN_0c1f9b9c();
    if ((extraout_r1 != 6) && ((extraout_r1 == 3 || (iVar1 = FUN_0c1c8f68(), -1 < iVar1)))) {
      FUN_0c1f9b74();
      goto LAB_0c1f9cf4;
    }
  }
LAB_0c1fa3a8:
  FUN_0c1b8294();
  unaff_r6 = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 6;
LAB_0c1f9cf4:
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x14),unaff_r6);
}


