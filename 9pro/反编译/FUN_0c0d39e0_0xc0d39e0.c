// FUN_0c0d39e0 @ 0xc0d39e0  (thumb)

int FUN_0c0d39e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_28;
  uint auStack_24 [2];
  
  if (param_1 == 0) {
    uVar3 = 0x2c63b610;
    iVar4 = 0;
  }
  else {
    uStack_28 = 0;
    auStack_24[0] = 0;
    CURL_SSLVERSION_TLSv1_2(param_1,0x2c75ca85,&uStack_28,auStack_24);
    uVar2 = auStack_24[0];
    uVar1 = uStack_28;
    func_0x0c4349c0(0x200ba2b8,0,0x130);
    iVar4 = FUN_0c2606c8();
    FUN_0c06b0e8(4,0x2c63b8ac,0x2c6bf31a,0x2c63c3ab,uVar1,uVar2,iVar4);
    if (iVar4 == 0) {
      FUN_0c0d2228(0x2c63b8e2);
      return 1;
    }
    if (uVar1 < 0x39) {
      if ((int)uVar1 < 9) {
        if ((int)uVar1 < 3) {
          if (uVar1 < 2) {
            uRam200ba2bc = 0x12c6;
            uRam200ba2c0 = 0x100;
          }
        }
        else {
          uRam200ba2ce = (undefined1)uVar2;
        }
      }
      else if (uVar1 == 0x26) {
        if (uVar2 == 1) {
          uRam200ba3a4 = 0x30001;
        }
        else {
          uRam200ba3a4 = uVar2 & 0xffff;
        }
      }
      FUN_0c0d2228(0x2c63b8fc,uStack_28,auStack_24[0]);
      return iVar4;
    }
    uVar3 = 0x2c63b6df;
  }
  FUN_0c0d2228(uVar3);
  return iVar4;
}


