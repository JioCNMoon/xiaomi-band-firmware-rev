// FUN_0c299ee4 @ 0xc299ee4  (thumb)

undefined4 FUN_0c299ee4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  
  FUN_0c27fbc0();
  iVar1 = (**(code **)(unaff_r6 + 0x38))(*(undefined4 *)(unaff_r6 + 0x34),unaff_r7 + 0x20);
  iVar4 = *(int *)(unaff_r4 + 0x58) - *(int *)(unaff_r7 + 0xc);
  uVar2 = *(undefined4 *)(unaff_r7 + 8);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    *(int *)(unaff_r4 + 0x58) = iVar4 + *(int *)(unaff_r7 + 4);
    FUN_0c27fbc0();
    iVar1 = (**(code **)(unaff_r6 + 0x38))(*(undefined4 *)(unaff_r6 + 0x34),unaff_r7 + 0x20);
    uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
    *(int *)(unaff_r4 + 0x58) = *(int *)(unaff_r4 + 0x58) - *(int *)(unaff_r7 + 4);
  }
  else {
    *(int *)(unaff_r4 + 0x58) = iVar4;
  }
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  FUN_0c27fbc0();
  iVar3 = *(int *)(unaff_r7 + 0xc);
  *(int *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) / 3;
  iVar4 = *(int *)(unaff_r4 + 0x4c);
  *(int *)(unaff_r7 + 0x14) = iVar1;
  *(int *)(unaff_r4 + 0x4c) = iVar4 * 3;
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 0x48) = 0x62697473;
  }
  else if (*(int *)(*(int *)(unaff_r4 + 0x9c) + 4) << 0x1f < 0) {
    *(int *)(unaff_r7 + 0xc) = iVar3;
    FUN_0c2812cc();
    *(undefined4 *)(unaff_r4 + 0x58) = 0;
    iVar3 = *(int *)(unaff_r7 + 0xc);
    *(uint *)(*(int *)(unaff_r4 + 0x9c) + 4) = *(uint *)(*(int *)(unaff_r4 + 0x9c) + 4) & 0xfffffffe
    ;
  }
  if ((iVar3 != 0) || (unaff_r5 != 0)) {
    FUN_0c27fbc0();
  }
  return *(undefined4 *)(unaff_r7 + 0x14);
}


