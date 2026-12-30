// FUN_0c39d828 @ 0xc39d828  (thumb)

void FUN_0c39d828(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uStack_60;
  uint auStack_58 [13];
  
  if (bRam200ce7d9 != param_1) {
    uStack_60 = FUN_0c131664(0);
    func_0x0c4c8980(auStack_58,0,0x2c);
    FUN_0c36f52c(&uStack_60,auStack_58);
    uVar3 = auStack_58[0];
    uVar7 = FUN_0c36f6fc();
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    uVar4 = (uint)uVar7;
    auStack_58[0] = 0;
    auStack_58[1] = 0;
    auStack_58[2] = 0;
    auStack_58[3] = 0;
    FUN_0c141fe0(1,auStack_58);
    uVar6 = auStack_58[0];
    auStack_58[1] = 0;
    auStack_58[2] = 0;
    auStack_58[3] = 0;
    auStack_58[0] = 0;
    uVar6 = uVar6 - uRam2010b2e0;
    FUN_0c141fe0(1,auStack_58);
    bVar1 = (byte)param_1;
    if (bRam200ce7d9 == 1) {
      if ((int)(uint)(uVar3 < uVar6) <= (int)uVar3 >> 0x1f) {
        uVar3 = uRam2010b2c8 + uVar6;
      }
      uRam2010b2c8 = uVar3;
      if (iVar5 < (int)(uint)(uVar4 < uVar6)) {
        uRam2010b2e0 = auStack_58[0];
        bRam200ce7d9 = bVar1;
        uRam2010b2c0 = uVar4;
      }
      else {
        uRam2010b2c0 = uRam2010b2c0 + uVar6;
        uRam2010b2e0 = auStack_58[0];
        bRam200ce7d9 = bVar1;
      }
    }
    else {
      uVar2 = uRam2010b2c4;
      if (bRam200ce7d9 == 0) {
        if ((int)(uint)(uVar3 < uVar6) <= (int)uVar3 >> 0x1f) {
          uVar3 = uRam2010b2cc + uVar6;
        }
        uRam2010b2cc = uVar3;
        uVar2 = uVar4;
        if ((int)(uint)(uVar4 < uVar6) <= iVar5) {
          bRam200ce7d9 = bVar1;
          uRam2010b2c4 = uRam2010b2c4 + uVar6;
          uRam2010b2e0 = auStack_58[0];
          return;
        }
      }
      uRam2010b2c4 = uVar2;
      uRam2010b2e0 = auStack_58[0];
      bRam200ce7d9 = bVar1;
    }
  }
  return;
}


