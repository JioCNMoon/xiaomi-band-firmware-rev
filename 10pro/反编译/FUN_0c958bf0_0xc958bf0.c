// FUN_0c958bf0 @ 0xc958bf0  (thumb)

void FUN_0c958bf0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r7[3] = param_3 & 0xff;
  }
  else {
    unaff_r7[1] = param_4;
    FUN_0c14bd84();
    piVar2 = (int *)FUN_0c151908();
    iVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    unaff_r7[3] = iVar4;
    FUN_0c150fa0();
    *(int *)(unaff_r6 + 0x4c) = unaff_r7[3];
    param_4 = unaff_r7[1];
  }
  if (unaff_r10 != (int *)0x0) {
    iVar4 = *(int *)(unaff_r6 + 0xc);
    unaff_r7[1] = iVar4;
    if (iVar4 < 3) {
      if ((param_4 == 0) || (iVar4 = (**(code **)(*unaff_r10 + 0x30))(), iVar4 == 2))
      goto LAB_0c958d48;
    }
    else {
      if (param_4 != 0) {
        iVar4 = (**(code **)(*unaff_r10 + 0x30))();
        if (iVar4 != 2) goto LAB_0c958c22;
        iVar4 = unaff_r7[1];
      }
      iVar5 = iVar4 + -2;
      if (iVar5 < 0xb) {
        *(char *)(unaff_r7 + 9) = (char)iVar5 * '\x02';
        iVar4 = (int)unaff_r7 + 0x25;
      }
      else {
        uVar6 = iVar4 + 0xeU & 0xfffffff0;
        *unaff_r7 = iVar5;
        unaff_r7[1] = uVar6;
        iVar4 = FUN_0c689664(uVar6);
        iVar5 = *unaff_r7;
        unaff_r7[9] = unaff_r7[1] | 1;
        unaff_r7[10] = iVar5;
        unaff_r7[0xb] = iVar4;
      }
      iVar3 = unaff_r7[3];
      unaff_r7[3] = iVar5;
      iVar4 = func_0x0ca00c08(iVar4,iVar3);
      iVar5 = unaff_r7[3];
      *(undefined1 *)(iVar4 + iVar5) = 0;
      unaff_r7[3] = iVar5;
      iVar4 = (**(code **)(*unaff_r10 + 0x30))();
      if (unaff_r7[3] == iVar4) {
        if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
          handle_focus_msg_separately();
        }
LAB_0c958d48:
        if (unaff_r7[4] == 0) {
          *(undefined4 *)(unaff_r6 + 0xc) = 0;
          goto LAB_0c958c38;
        }
        iVar4 = (**(code **)(*unaff_r10 + 0x30))();
        if (iVar4 == 2) {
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
  iVar4 = (int)unaff_r7 + *(int *)(unaff_r7[0xe] + -0xc) + 0x38;
  FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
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


