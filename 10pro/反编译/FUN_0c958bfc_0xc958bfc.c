// FUN_0c958bfc @ 0xc958bfc  (thumb)

void FUN_0c958bfc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  uint uVar5;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar3 = *(int *)(unaff_r6 + 0xc);
    unaff_r7[1] = iVar3;
    if (iVar3 < 3) {
      if ((in_r3 == 0) || (iVar3 = (**(code **)(*unaff_r10 + 0x30))(), iVar3 == 2))
      goto LAB_0c958d48;
    }
    else {
      if (in_r3 != 0) {
        iVar3 = (**(code **)(*unaff_r10 + 0x30))();
        if (iVar3 != 2) goto LAB_0c958c22;
        iVar3 = unaff_r7[1];
      }
      iVar4 = iVar3 + -2;
      if (iVar4 < 0xb) {
        *(char *)(unaff_r7 + 9) = (char)iVar4 * '\x02';
        iVar3 = (int)unaff_r7 + 0x25;
      }
      else {
        uVar5 = iVar3 + 0xeU & 0xfffffff0;
        *unaff_r7 = iVar4;
        unaff_r7[1] = uVar5;
        iVar3 = FUN_0c689664(uVar5);
        iVar4 = *unaff_r7;
        unaff_r7[9] = unaff_r7[1] | 1;
        unaff_r7[10] = iVar4;
        unaff_r7[0xb] = iVar3;
      }
      iVar2 = unaff_r7[3];
      unaff_r7[3] = iVar4;
      iVar3 = func_0x0ca00c08(iVar3,iVar2);
      iVar4 = unaff_r7[3];
      *(undefined1 *)(iVar3 + iVar4) = 0;
      unaff_r7[3] = iVar4;
      iVar3 = (**(code **)(*unaff_r10 + 0x30))();
      if (unaff_r7[3] == iVar3) {
        if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
          handle_focus_msg_separately();
        }
LAB_0c958d48:
        if (unaff_r7[4] == 0) {
          *(undefined4 *)(unaff_r6 + 0xc) = 0;
          goto LAB_0c958c38;
        }
        iVar3 = (**(code **)(*unaff_r10 + 0x30))();
        if (iVar3 == 2) {
          *(undefined4 *)(unaff_r6 + 0xc) = 0;
          goto LAB_0c958c38;
        }
      }
      else if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
      }
    }
  }
LAB_0c958c22:
  iVar3 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
  FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
LAB_0c958c38:
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 7);
  FUN_0c14e068();
  uVar1 = FUN_0c8da194();
  *(undefined4 *)unaff_r7[5] = uVar1;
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


