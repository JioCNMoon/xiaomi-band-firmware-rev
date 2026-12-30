// FUN_0c2a82dc @ 0xc2a82dc  (thumb)

void FUN_0c2a82dc(void)

{
  int *unaff_r4;
  undefined1 unaff_r5;
  int iVar1;
  int iVar2;
  int unaff_r7;
  bool bVar3;
  
  iVar1 = *unaff_r4;
  *(undefined1 *)(iVar1 + 0x5b) = unaff_r5;
  func_0x0c4349c0(unaff_r7 + 0x1c);
  *(undefined **)(unaff_r7 + 0x10) = &UNK_0c329ccd;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0c323dd1;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c328171;
  FUN_0c3be8d0(iVar1,unaff_r7 + 0x10);
  *(undefined **)(unaff_r7 + 0x10) = &UNK_0c329ed9;
  iVar1 = *unaff_r4;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0c323ded;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c3281b9;
  FUN_0c3be8d0(iVar1,unaff_r7 + 0x10);
  lv_calendar(*unaff_r4);
  FUN_0c3be964(*unaff_r4);
  FUN_0c3bff20(*unaff_r4,1);
  iVar1 = FUN_0c2bd908();
  num_connects(unaff_r7 + 8);
  uRam200cf0b8 = *(uint *)(unaff_r7 + 8);
  iRam200cf0bc = *(int *)(unaff_r7 + 0xc);
  if (((int)((iRam200cf0c4 - iRam200cf0bc) - (uint)(uRam200cf0c0 < uRam200cf0b8)) < 0 ==
       (SBORROW4(iRam200cf0c4,iRam200cf0bc) !=
       SBORROW4(iRam200cf0c4 - iRam200cf0bc,(uint)(uRam200cf0c0 < uRam200cf0b8)))) ||
     (iVar2 = iRam200cf0bc + -1 + (uint)(0x3a < uRam200cf0b8),
     bVar3 = uRam200cf0c0 < uRam200cf0b8 - 0x3b, uRam200cf0b0 = uRam200cf0b1,
     (int)((iRam200cf0c4 - iVar2) - (uint)bVar3) < 0 !=
     (SBORROW4(iRam200cf0c4,iVar2) != SBORROW4(iRam200cf0c4 - iVar2,(uint)bVar3)))) {
    uRam200cf0b0 = 0;
    if (iVar1 == 0) {
      uRam200cf0b0 = 0;
    }
    else if ((-iRam200cf0bc < (int)(uint)(*(uint *)(iVar1 + 0x14) < uRam200cf0b8)) &&
            ((int)(uint)(*(uint *)(iVar1 + 0x14) < uRam200cf0b8 - 0x3b) <=
             (int)-(iRam200cf0bc + -1 + (uint)(0x3a < uRam200cf0b8)))) {
      uRam200cf0b0 = *(undefined1 *)(iVar1 + 0x13);
    }
  }
  uRam200cf0c0 = 0;
  iRam200cf0c4 = 0;
  uRam200cf0b1 = 0;
  FUN_0c06b0e8(6,0x2c6d0c60,0x2c6d0b82,0x2c6d1cf2);
  if (iRam200cf250 == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    iRam200cf250 = FUN_0c3dbca6(0x2c646fbc,&UNK_0c328221,0);
    uRam200cf254 = FUN_0c3ea00a(0x2c646fbc,1,&UNK_0c328221,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c06b0e8(6,0x2c6ae983,0x2c6d0b82,0x2c6d2153);
  }
  iRam200cf128 = FUN_0c3cce60(0xe0000006,0x2c6d0c80);
  if (iRam200cf128 != 0) {
    FUN_0c3ce890();
  }
  if (iRam200cf178 == 0) {
    iRam200cf178 = bg_grad_stop(0x40002,&UNK_0c3230b5,0);
  }
  FUN_0c3dcab4(0x2c6d0b82,&UNK_0c323dad,3);
  return;
}


