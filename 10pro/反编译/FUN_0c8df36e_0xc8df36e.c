// FUN_0c8df36e @ 0xc8df36e  (thumb)

void FUN_0c8df36e(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r6;
  undefined4 unaff_r8;
  
  *(undefined4 *)(unaff_r4 + 0x2c8) = unaff_r8;
  iVar1 = FUN_0c689664(0x20);
  if (iVar1 != 0) {
    FUN_0c8e7f04(iVar1,*(undefined4 *)(unaff_r4 + 0x2a8));
  }
  *(int *)(unaff_r4 + 0x2cc) = iVar1;
  FUN_0c15daf8();
  *(int *)(*(int *)(unaff_r4 + 0x2c8) + 4) = unaff_r4;
  if (unaff_r6[5] != 0) {
    func_0x0ca008e8();
    unaff_r6[5] = 0;
  }
  if (unaff_r6[0xd] == 0) {
    uVar2 = FUN_0c8cdfd0();
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r6[0xd] + 0x14);
  }
  iVar1 = (**(code **)(*(int *)unaff_r6[0xb2] + 8))((int *)unaff_r6[0xb2],uVar2);
  unaff_r6[5] = iVar1;
  (**(code **)(*unaff_r6 + 0x128))();
  func_0x0ca00540(unaff_r6[5],0x400);
  return;
}


