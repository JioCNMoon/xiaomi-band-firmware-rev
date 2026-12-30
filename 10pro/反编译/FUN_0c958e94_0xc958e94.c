// FUN_0c958e94 @ 0xc958e94  (thumb)

void FUN_0c958e94(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int *unaff_r10;
  undefined4 unaff_r11;
  
  iVar2 = *(int *)(unaff_r7 + 0xc);
  *(undefined1 *)(param_1 + iVar2) = param_2;
  *(int *)(unaff_r7 + 0xc) = iVar2;
  iVar2 = (**(code **)(*unaff_r10 + 0x30))();
  if (*(int *)(unaff_r7 + 0xc) == iVar2) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
      handle_focus_msg_separately();
    }
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
      goto LAB_0c958c38;
    }
    iVar2 = (**(code **)(*unaff_r10 + 0x30))();
    if (iVar2 == 2) {
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
      goto LAB_0c958c38;
    }
  }
  else if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
LAB_0c958c38:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x1c);
  FUN_0c14e068();
  uVar1 = FUN_0c8da194();
  **(undefined4 **)(unaff_r7 + 0x14) = uVar1;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x70) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x3c);
  FUN_0c14e034(unaff_r7 + 0x30,0x2ccca584);
  iIK(unaff_r7 + 0x70);
  return;
}


