// FUN_0c5a205c @ 0xc5a205c  (thumb)

void FUN_0c5a205c(uint param_1)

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
  
  if (bRam20104d54 != param_1) {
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
    uVar6 = uVar6 - uRam20104d50;
    FUN_0ca61a5c(2,auStack_58);
    bVar1 = (byte)param_1;
    if (bRam20104d54 == 1) {
      if ((int)(uint)(uVar3 < uVar6) <= (int)uVar3 >> 0x1f) {
        uVar3 = uRam20104d44 + uVar6;
      }
      uRam20104d44 = uVar3;
      if (iVar5 < (int)(uint)(uVar4 < uVar6)) {
        uRam20104d50 = auStack_58[0];
        uRam20104d3c = uVar4;
        bRam20104d54 = bVar1;
      }
      else {
        uRam20104d3c = uRam20104d3c + uVar6;
        uRam20104d50 = auStack_58[0];
        bRam20104d54 = bVar1;
      }
    }
    else {
      uVar2 = uRam20104d40;
      if (bRam20104d54 == 0) {
        if ((int)(uint)(uVar3 < uVar6) <= (int)uVar3 >> 0x1f) {
          uVar3 = uRam20104d48 + uVar6;
        }
        uRam20104d48 = uVar3;
        uVar2 = uVar4;
        if ((int)(uint)(uVar4 < uVar6) <= iVar5) {
          uRam20104d40 = uRam20104d40 + uVar6;
          uRam20104d50 = auStack_58[0];
          bRam20104d54 = bVar1;
          return;
        }
      }
      uRam20104d40 = uVar2;
      uRam20104d50 = auStack_58[0];
      bRam20104d54 = bVar1;
    }
  }
  return;
}


