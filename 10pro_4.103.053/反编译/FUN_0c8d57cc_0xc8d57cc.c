// FUN_0c8d57cc @ 0xc8d57cc  (thumb)

int FUN_0c8d57cc(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uStack_2c;
  float fStack_28;
  
  if (param_2 == (undefined4 *)0x0) {
    return -0x16;
  }
  iVar2 = FUN_0c28756c(0x2cd93f1c,0);
  iVar3 = iVar2;
  if (-1 < iVar2) {
    uStack_2c = 4;
    iVar3 = FUN_0c287658(iVar2,0xa5f,&uStack_2c);
    if (-1 < iVar3) {
      FUN_0c2874e0(iVar2);
      fVar8 = 0.0;
      if (-1 < (int)((uint)(fStack_28 < 0.0) << 0x1f)) {
        fVar8 = fStack_28;
      }
      if (((cRam20117788 == '\0') || (fRam20117790 <= fVar8)) || (fVar8 <= fRam20117794)) {
        fVar6 = fVar8 + fRam20117780;
        fVar5 = (fRam20117778 + 1.0) * fVar8;
        fVar7 = (1.0 - fRam2011777c) * fVar8;
        bVar1 = fVar5 < fVar6 == (NAN(fVar5) || NAN(fVar6));
        fRam20117790 = (float)((uint)(fVar5 != fVar6 && bVar1) * (int)fVar5 +
                              (uint)(fVar5 == fVar6 || !bVar1) * (int)fVar6);
        fRam20117794 = fVar8 - fRam20117784;
        if ((int)((uint)(fVar7 < fVar8 - fRam20117784) << 0x1f) < 0) {
          fRam20117794 = fVar7;
        }
        if (fRam20117794 == 0.0 || fRam20117794 < 0.0 != NAN(fRam20117794)) {
          fRam20117794 = 0.0;
        }
        cRam20117788 = '\x01';
        fRam2011778c = fVar8;
      }
      fVar8 = fRam2011778c;
      iVar2 = FUN_0c8fb964();
      if (iVar2 == 0) {
        if (param_1 == 1) {
          uVar4 = FUN_0c8fbc74((uint)(0.0 < fVar8) * (int)fVar8);
        }
        else {
          uVar4 = FUN_0c8fbb4c(fVar8);
        }
      }
      else {
        fVar5 = (float)FPRoundInt(fVar8,0x20,4,0);
        uVar4 = FUN_0c8d4ac0((uint)(0.0 < fVar5) * (int)fVar5);
      }
      *param_2 = uVar4;
      FUN_0ca9d35c(fVar8);
      FUN_0ca9d35c(fStack_28);
      FUN_0ca4ef40(6,0,0x2cccc7fc,0x2cccd450,0x2ce000f4);
      return iVar3;
    }
    FUN_0ca4ef40(6,0,0x2cccc7c8,0x2cccd450,0x2ce000dc);
    FUN_0c2874e0(iVar2);
  }
  FUN_0ca4ef40(6,0,0x2cccc7dc,0x2cccd450,0x2ce000f4);
  return iVar3;
}


