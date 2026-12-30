// FUN_0c29a038 @ 0xc29a038  (thumb)

undefined4 FUN_0c29a038(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_4;
  if (param_1 == 0) {
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
    FUN_0c27fbc0();
    unaff_r8 = (**(code **)(unaff_r6 + 0x38))(*(undefined4 *)(unaff_r6 + 0x34),unaff_r7 + 0x20);
    if (unaff_r8 != 0) goto LAB_0c299fa6;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
    FUN_0c27fbc0();
    iVar1 = (**(code **)(unaff_r6 + 0x38))(*(undefined4 *)(unaff_r6 + 0x34),unaff_r7 + 0x20);
    FUN_0c27fbc0();
    iVar2 = *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x14) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_r4 + 0x48) = 0x62697473;
      goto LAB_0c299d98;
    }
  }
  else {
LAB_0c299fa6:
    FUN_0c27fbc0();
    iVar2 = *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x14) = unaff_r8;
  }
  if (*(int *)(*(int *)(unaff_r4 + 0x9c) + 4) << 0x1f < 0) {
    *(int *)(unaff_r7 + 0xc) = iVar2;
    FUN_0c2812cc();
    *(undefined4 *)(unaff_r4 + 0x58) = 0;
    iVar2 = *(int *)(unaff_r7 + 0xc);
    *(uint *)(*(int *)(unaff_r4 + 0x9c) + 4) = *(uint *)(*(int *)(unaff_r4 + 0x9c) + 4) & 0xfffffffe
    ;
  }
LAB_0c299d98:
  if ((iVar2 != 0) || (unaff_r5 != 0)) {
    FUN_0c27fbc0();
  }
  return *(undefined4 *)(unaff_r7 + 0x14);
}


