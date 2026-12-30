// FUN_0c26aa3c @ 0xc26aa3c  (thumb)

void FUN_0c26aa3c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *param_1;
  iVar3 = param_1[3];
  uVar4 = *(undefined4 *)(iVar2 + 0x10);
  if (param_1[4] == 0) {
    return;
  }
  switch(*(byte *)(param_1 + 2) & 0x7f) {
  case 1:
    if (cRam200cd8f8 == '\0') {
      uVar4 = 0x2c6b7691;
      cRam200cd8f8 = '\x02';
      goto LAB_0c26aa6e;
    }
    if (cRam200cd8f8 == '\x03') {
      cRam200cd8f8 = '\x04';
    }
    break;
  case 2:
    sRam200cd9ba = *(short *)(iRam200bf388 + 10);
    iVar1 = (int)sRam200cd9ba;
    if (0x142 < iVar1) {
      iVar1 = 0x143;
    }
    if (iVar1 < 0x2b) {
      iVar1 = 0x2b;
    }
    if (cRam200cd8f8 == '\x02') {
      nfc_nfcid_crack_sector_callback(iVar2,iVar1);
      if (sRam200cd9ba < 0x2c) {
        FUN_0c06b0e8(6,0x2c6b76ab,0x2c6bf31a,0x2c6b93b3);
        ingore_call_or_msg(iVar2,0x2c6b7160);
        ingore_call_or_msg(iVar3,0x2c6b7184);
        nfc_nfcid_crack_sector_callback(iVar3,0x143);
        ingore_call_or_msg(uVar4,0x2c6b71ac);
        cRam200cd8f8 = '\x03';
      }
    }
    else if ((cRam200cd8f8 == '\x04') &&
            (nfc_nfcid_crack_sector_callback(iVar2,iVar1), 0x142 < sRam200cd9ba)) {
      FUN_0c06b0e8(6,0x2c6b76c5,0x2c6bf31a,0x2c6b93b3);
      cRam200cd8f8 = '\x06';
      FUN_0c3dc540(0x2c69a799);
      if (iRam200cda90 != 0) {
        FUN_0c1c2784();
        iRam200cda90 = 0;
      }
      FUN_0c268314();
    }
    break;
  default:
    goto LAB_0c26aa8c;
  case 7:
    uVar4 = 0x2c6b766e;
LAB_0c26aa6e:
    FUN_0c06b0e8(6,uVar4,0x2c6bf31a,0x2c6b93b3);
    break;
  case 8:
    if ((cRam200cd8f8 == '\x04') || (cRam200cd8f8 == '\x02')) {
      FUN_0c267eb4(iVar3,iVar2);
    }
  }
  if (iRam200cd8ec != 0) {
    FUN_0c1dbae8();
    *(byte *)(iRam200cd8ec + 0x14) = *(byte *)(iRam200cd8ec + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
LAB_0c26aa8c:
  return;
}


