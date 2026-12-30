// FUN_0c27ddec @ 0xc27ddec  (thumb)

void FUN_0c27ddec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = iRam200bf388;
  uVar3 = *param_1;
  uVar4 = param_1[3];
  if (param_1[4] != 0) {
    bVar2 = *(byte *)(param_1 + 2) & 0x7f;
    if (bVar2 == 7) {
      FUN_0c06b0e8(6,0x2c6b766e,0x2c6be566,0x2c6c00bc,param_4);
    }
    else if (bVar2 == 8) {
      if (iRam200cde18 != 0) {
        FUN_0c1bba44(iRam200cde18,0x10);
      }
      FUN_0c2795ec(uVar4,uVar3);
    }
    else {
      if (bVar2 != 2) {
        return;
      }
      if (iRam200cde18 != 0) {
        FUN_0c1bbaba(iRam200cde18,0x10);
      }
      sRam200cdeda = *(short *)(iVar1 + 10);
      iVar1 = (int)sRam200cdeda;
      if (0x132 < iVar1) {
        iVar1 = 0x133;
      }
      if (iVar1 < 0x1e) {
        iVar1 = 0x1e;
      }
      nfc_nfcid_crack_sector_callback(uVar3,iVar1);
      if (sRam200cdeda < 0x1f) {
        if (cRam200cdf2c == '\0') {
          FUN_0c3dc540(0x2c6be641);
        }
        else {
          FUN_0c27dd88();
          uRam200cdee5 = 1;
        }
      }
    }
    if (iRam200cde08 != 0) {
      FUN_0c1dbae8();
      *(byte *)(iRam200cde08 + 0x14) = *(byte *)(iRam200cde08 + 0x14) & 0xfe;
      FUN_0c1d86bc();
    }
  }
  return;
}


