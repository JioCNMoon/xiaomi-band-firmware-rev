// FUN_0c958f24 @ 0xc958f24  (thumb)

void FUN_0c958f24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  int *unaff_r10;
  undefined4 unaff_r11;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  uVar2 = FUN_0c689664();
  unaff_r7[9] = unaff_r7[1] | 1;
  unaff_r7[10] = *unaff_r7;
  unaff_r7[0xb] = uVar2;
  uVar3 = unaff_r7[3];
  unaff_r7[3] = *unaff_r7;
  iVar1 = func_0x0ca00c08(uVar2,uVar3);
  iVar4 = unaff_r7[3];
  *(undefined1 *)(iVar1 + iVar4) = 0;
  unaff_r7[3] = iVar4;
  iVar1 = (**(code **)(*unaff_r10 + 0x30))();
  if (unaff_r7[3] == iVar1) {
    if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
      handle_focus_msg_separately();
    }
    if (unaff_r7[4] == 0) {
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
      goto LAB_0c958c38;
    }
    iVar1 = (**(code **)(*unaff_r10 + 0x30))();
    if (iVar1 == 2) {
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
      goto LAB_0c958c38;
    }
  }
  else if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
  }
  iVar1 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
  FUN_0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 5);
LAB_0c958c38:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 7);
  FUN_0c14e068();
  uVar2 = FUN_0c8da194();
  *(undefined4 *)unaff_r7[5] = uVar2;
  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
  }
  unaff_r7[0xc] = unaff_r5;
  unaff_r7[0x1c] = unaff_r9;
  unaff_r7[0xe] = unaff_r11;
  unaff_r7[0xf] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x17) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x19],unaff_r7[0x17] & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0xf);
  FUN_0c14e034(unaff_r7 + 0xc,0x2ccca584);
  iIK(unaff_r7 + 0x1c);
  return;
}


