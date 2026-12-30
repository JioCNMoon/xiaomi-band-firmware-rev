// FUN_0c1f9c98 @ 0xc1f9c98  (thumb)

undefined8 FUN_0c1f9c98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r1;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  bool bVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  while( true ) {
    if ((int)unaff_r10 < 0) {
      *(int *)(unaff_r7 + 8) = (int)((ulonglong)uVar3 >> 0x20);
      *(int *)(unaff_r7 + 0xc) = (int)uVar3;
      FUN_0c67ddb8(unaff_r10);
    }
    iVar1 = FUN_0c1c9408();
    if (iVar1 < 0) goto LAB_0c1fa3a8;
    bVar2 = 0xfffffffe < unaff_r10;
    unaff_r10 = unaff_r10 + 1;
    unaff_r11 = unaff_r11 + (uint)bVar2;
    if (unaff_r5 == unaff_r11 && unaff_r9 == unaff_r10) break;
    uVar3 = FUN_0c1f9b9c();
    if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
LAB_0c1fa3a8:
      FUN_0c1b8294();
      unaff_r6 = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 6;
LAB_0c1f9cf4:
      return CONCAT44(*(undefined4 *)(unaff_r7 + 0x14),unaff_r6);
    }
  }
  if (*(int *)(unaff_r7 + 4) != 0xd) goto LAB_0c1f9cf4;
  FUN_0c1f9b9c();
  if ((extraout_r1 != 6) && ((extraout_r1 == 3 || (iVar1 = FUN_0c1c8f68(), -1 < iVar1)))) {
    FUN_0c1f9b74();
    goto LAB_0c1f9cf4;
  }
  goto LAB_0c1fa3a8;
}


