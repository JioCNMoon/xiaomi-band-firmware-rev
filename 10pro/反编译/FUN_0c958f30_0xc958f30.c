// FUN_0c958f30 @ 0xc958f30  (thumb)

void FUN_0c958f30(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int *unaff_r10;
  undefined4 unaff_r11;
  
  *(uint *)(unaff_r7 + 0x24) = param_4 | 1;
  *(undefined4 *)(unaff_r7 + 0x28) = param_3;
  *(undefined4 *)(unaff_r7 + 0x2c) = param_1;
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  iVar1 = func_0x0ca00c08(param_1,uVar2);
  iVar3 = *(int *)(unaff_r7 + 0xc);
  *(undefined1 *)(iVar1 + iVar3) = 0;
  *(int *)(unaff_r7 + 0xc) = iVar3;
  iVar1 = (**(code **)(*unaff_r10 + 0x30))();
  if (*(int *)(unaff_r7 + 0xc) == iVar1) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
      handle_focus_msg_separately();
    }
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
      goto LAB_0c958c38;
    }
    iVar1 = (**(code **)(*unaff_r10 + 0x30))();
    if (iVar1 == 2) {
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
      goto LAB_0c958c38;
    }
  }
  else if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  iVar1 = *(int *)(*(int *)(unaff_r7 + 0x38) + -0xc) + unaff_r7 + 0x38;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
LAB_0c958c38:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x1c);
  FUN_0c14e068();
  uVar2 = FUN_0c8da194();
  **(undefined4 **)(unaff_r7 + 0x14) = uVar2;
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


