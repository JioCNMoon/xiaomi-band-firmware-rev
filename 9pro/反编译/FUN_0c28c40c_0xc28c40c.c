// FUN_0c28c40c @ 0xc28c40c  (thumb)

void FUN_0c28c40c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  iVar2 = iRam200bf388;
  uVar4 = *param_1;
  if (param_1[4] == 0) {
    return;
  }
  bVar3 = *(byte *)(param_1 + 2) & 0x7f;
  if (bVar3 == 7) {
    uVar4 = 0x2c6b766e;
  }
  else {
    if (bVar3 == 8) {
      FUN_0c28aa40(param_1[3],uVar4);
      return;
    }
    if (bVar3 == 2) {
      FUN_0c06b0e8(6,0x2c6c4683,0x2c6c58e6,0x2c6c6166,(int)sRam200ce9a6);
      sRam200ce9a6 = *(short *)(iVar2 + 10);
      iVar2 = (int)sRam200ce9a6;
      if (0x132 < iVar2) {
        iVar2 = 0x133;
      }
      if (iVar2 < 0x1e) {
        iVar2 = 0x1e;
      }
      nfc_nfcid_crack_sector_callback(uVar4,iVar2);
      if (0x28 < sRam200ce9a6) {
        return;
      }
      if (iRam200cea10 != 0) {
        FUN_0c1c2784();
        iRam200cea10 = FUN_0c3be6a0(uRam200ce990);
      }
      FUN_0c1bba44(uRam200cea48,1);
      FUN_0c1bbaba(iRam200cea10,1);
      uVar4 = FUN_0c1f1d60(iRam200cea10,0x200a9ecc);
      func_0x0c4349c0(auStack_3c,0,0x24);
      puStack_40 = &UNK_0c30b15d;
      puStack_2c = &UNK_0c30c375;
      uVar1 = FUN_0c0645e0(0x2c6c469d);
      wrist_wear_status_init(uVar4,5,0,uVar1,0,&puStack_40,2);
      return;
    }
    uVar4 = 0x2c6c46b9;
  }
  FUN_0c06b0e8(6,uVar4,0x2c6c58e6,0x2c6c6166);
  return;
}


