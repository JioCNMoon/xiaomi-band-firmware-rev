// FUN_0c0d33b8 @ 0xc0d33b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c0d33b8(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint auStack_44 [2];
  undefined1 auStack_3c [32];
  
  if (param_1 == 0) {
    FUN_0c0d2228(0x2c63b610);
    uVar2 = 0;
  }
  else {
    puVar1 = auStack_44 + 1;
    uRam200ba440 = 0;
    func_0x0c4349c0(0x200ba420,0,0x20);
    auStack_44[0] = 0;
    auStack_44[1] = 0;
    func_0x0c4349c0(auStack_3c,0,0x1c);
    CURL_SSLVERSION_TLSv1_2(param_1,0x2c63b62c,auStack_44,puVar1);
    FUN_0c06b0e8(4,0x2c63b632,0x2c6bf31a,0x2c63c3bd,auStack_44[0],puVar1);
    if (iRam200ba29c == 0) {
      uVar2 = 0x2c63b653;
    }
    else if (auStack_44[0] < 9) {
      if (iRam200ba3e8 == 0) {
        uVar2 = 0x2c63b6c0;
      }
      else {
        uRam200ba440 = 1;
        if (auStack_44[0] == 0) {
          CURL_SSLVERSION_TLSv1_2
                    (puVar1,0x2c63b680,0x200ba420,0x200ba424,0x200ba428,0x200ba42c,0x200ba430,
                     0x200ba434,0x200ba438,0x200ba43c);
        }
        else {
          uVar5 = FUN_0c066578(puVar1,0);
          uVar3 = auStack_44[0] - 1;
          uVar4 = uVar3 & 7;
          if ((int)uVar3 < 1) {
            uVar4 = -(-uVar3 & 7);
          }
          uVar2 = FUN_0c4866c8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
          *(undefined4 *)(uVar4 * 4 + 0x200ba420) = uVar2;
        }
        FUN_0c486028(uRam200ba43c);
        FUN_0c486028(uRam200ba438);
        FUN_0c486028(uRam200ba434);
        uVar5 = FUN_0c486028(uRam200ba430);
        uVar6 = FUN_0c486028(uRam200ba42c);
        uVar7 = FUN_0c486028(uRam200ba428);
        uVar8 = FUN_0c486028(uRam200ba424);
        uVar9 = FUN_0c486028(uRam200ba420);
        FUN_0c06b0e8(4,0x2c63b698,0x2c6bf31a,0x2c63c3bd,uVar9,uVar8,uVar7,uVar6,uVar5);
        uVar2 = 0x2c63ba22;
      }
    }
    else {
      uVar2 = 0x2c63b6df;
    }
    FUN_0c0d2228(uVar2);
    uVar2 = 1;
  }
  return uVar2;
}


