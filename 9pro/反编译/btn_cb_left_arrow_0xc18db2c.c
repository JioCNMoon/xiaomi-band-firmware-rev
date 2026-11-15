// btn_cb_left_arrow @ 0xc18db2c  (thumb)

void btn_cb_left_arrow(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_r3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined4 *unaff_r7;
  int iVar6;
  undefined4 unaff_r9;
  undefined8 uVar7;
  
  *unaff_r7 = in_r3;
  unaff_r7[1] = unaff_r9;
  func_0x0c4349c0(unaff_r7 + 4);
  FUN_0c187214();
  iVar6 = unaff_r7[6];
  iVar5 = iVar6 * 2;
  if (0x1d < (int)unaff_r7[5]) {
    iVar5 = iVar5 + 1;
  }
  func_0x0c06b0e8(6,0x2c67271b,0x2c6711dc,iVar6);
  uVar7 = func_0x0c06b470();
  *(undefined8 *)(unaff_r7 + 2) = uVar7;
  func_0x0c4349c0(unaff_r7 + 0x10);
  FUN_0c187214(unaff_r7 + 2,unaff_r7 + 0x10);
  if ((unaff_r7[0x13] == unaff_r7[7]) || (unaff_r7[7] == *(int *)(unaff_r4 + 0x1c))) {
    *(int *)(*(int *)(unaff_r4 + 0x44) + 0x10) =
         *(int *)(*(int *)(unaff_r4 + 0x44) + 0x10) + *(int *)(unaff_r5 + 4);
    iVar4 = *(int *)(unaff_r4 + 0x44) + iVar5 * 2;
    *(short *)(iVar4 + 0x1c) = *(short *)(iVar4 + 0x1c) + (short)*(undefined4 *)(unaff_r5 + 4);
    *(uint *)(*(int *)(unaff_r4 + 0x44) + 0x14) =
         *(int *)(*(int *)(unaff_r4 + 0x44) + 0x14) + (uint)*(ushort *)(unaff_r5 + 10);
    iVar4 = *(int *)(unaff_r4 + 0x44) + iVar5 * 2;
    *(short *)(iVar4 + 0x7c) = *(short *)(iVar4 + 0x7c) + *(short *)(unaff_r5 + 10);
    uVar2 = *(byte *)(unaff_r5 + 0xe) - 3;
    uVar3 = uVar2;
    if (3 < uVar2) {
      uVar3 = 0;
    }
    sVar1 = (short)uVar3;
    if (uVar2 < 4) {
      sVar1 = 1;
    }
    *(short *)(*(int *)(unaff_r4 + 0x44) + 0x18) =
         *(short *)(*(int *)(unaff_r4 + 0x44) + 0x18) + sVar1;
    iVar5 = *(int *)(unaff_r4 + 0x44) + iVar5 * 2;
    *(short *)(iVar5 + 0xdc) = sVar1 + *(short *)(iVar5 + 0xdc);
    func_0x0c0e0e52(*(undefined1 *)(unaff_r5 + 0x20),*(int *)(unaff_r4 + 0x44) + 0x13c + iVar6,
                    *(int *)(unaff_r4 + 0x44) + 0x1a);
    FUN_0c186e0e();
    *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 8) = *unaff_r7;
    func_0x0c47db20(unaff_r4 + 0x20,*(undefined4 *)(unaff_r4 + 0x2c),0x194);
    update_tz_label();
  }
  else {
    func_0x0c06b0e8(6,0x2c67274e,0x2c6711dc,unaff_r7[4]);
    FUN_0c186e0e();
  }
  return;
}


