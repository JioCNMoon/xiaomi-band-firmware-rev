// FUN_0c1f9c44 @ 0xc1f9c44  (thumb)

undefined8 FUN_0c1f9c44(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  uint uVar2;
  uint uVar3;
  uint in_lr;
  char in_ZR;
  bool bVar4;
  undefined8 uVar5;
  
  if (in_ZR == '\0') {
    param_4 = 7;
  }
  *(undefined4 *)(unaff_r7 + 4) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x10) = param_4;
  uVar2 = param_1;
  uVar3 = param_1;
  do {
    uVar5 = FUN_0c1f9b9c();
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    if (iVar1 == 6) goto LAB_0c1fa3a8;
    if ((int)uVar2 < 0) {
      *(int *)(unaff_r7 + 8) = iVar1;
      *(int *)(unaff_r7 + 0xc) = (int)uVar5;
      FUN_0c67ddb8(uVar2);
    }
    iVar1 = FUN_0c1c9408();
    if (iVar1 < 0) goto LAB_0c1fa3a8;
    bVar4 = 0xfffffffe < uVar2;
    uVar2 = uVar2 + 1;
    uVar3 = uVar3 + bVar4;
  } while (param_1 != uVar3 || in_lr != uVar2);
  if (*(int *)(unaff_r7 + 4) == 0xd) {
    FUN_0c1f9b9c();
    if ((extraout_r1 == 6) || ((extraout_r1 != 3 && (iVar1 = FUN_0c1c8f68(), iVar1 < 0)))) {
LAB_0c1fa3a8:
      FUN_0c1b8294();
      unaff_r6 = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 6;
    }
    else {
      FUN_0c1f9b74();
    }
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x14),unaff_r6);
}


