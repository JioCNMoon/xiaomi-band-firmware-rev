// FUN_0c5a21e4 @ 0xc5a21e4  (thumb)

void FUN_0c5a21e4(uint param_1)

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
  
  if (bRam200d77a9 != param_1) {
    uStack_60 = FUN_0ca4fa14(0);
    func_0x0c596e18(auStack_58,0,0x2c);
    FUN_0c561948(&uStack_60,auStack_58);
    uVar3 = auStack_58[0];
    uVar7 = FUN_0c561a3c();
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    uVar4 = (uint)uVar7;
    auStack_58[0] = 0;
    auStack_58[1] = 0;
    auStack_58[2] = 0;
    auStack_58[3] = 0;
    FUN_0ca61a5c(2,auStack_58);
    uVar6 = auStack_58[0];
    auStack_58[1] = 0;
    auStack_58[2] = 0;
    auStack_58[3] = 0;
    auStack_58[0] = 0;
    uVar6 = uVar6 - uRam20104d4c;
    FUN_0ca61a5c(2,auStack_58);
    bVar1 = (byte)param_1;
    if (bRam200d77a9 == 1) {
      if ((int)(uint)(uVar3 < uVar6) <= (int)uVar3 >> 0x1f) {
        uVar3 = uRam20104d34 + uVar6;
      }
      uRam20104d34 = uVar3;
      if (iVar5 < (int)(uint)(uVar4 < uVar6)) {
        uRam20104d4c = auStack_58[0];
        bRam200d77a9 = bVar1;
        uRam20104d2c = uVar4;
      }
      else {
        uRam20104d2c = uRam20104d2c + uVar6;
        uRam20104d4c = auStack_58[0];
        bRam200d77a9 = bVar1;
      }
    }
    else {
      uVar2 = uRam20104d30;
      if (bRam200d77a9 == 0) {
        if ((int)(uint)(uVar3 < uVar6) <= (int)uVar3 >> 0x1f) {
          uVar3 = uRam20104d38 + uVar6;
        }
        uRam20104d38 = uVar3;
        uVar2 = uVar4;
        if ((int)(uint)(uVar4 < uVar6) <= iVar5) {
          bRam200d77a9 = bVar1;
          uRam20104d30 = uRam20104d30 + uVar6;
          uRam20104d4c = auStack_58[0];
          return;
        }
      }
      uRam20104d30 = uVar2;
      uRam20104d4c = auStack_58[0];
      bRam200d77a9 = bVar1;
    }
  }
  return;
}


