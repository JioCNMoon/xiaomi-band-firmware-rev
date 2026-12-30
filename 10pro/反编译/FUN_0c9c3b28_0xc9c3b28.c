// FUN_0c9c3b28 @ 0xc9c3b28  (thumb)

void FUN_0c9c3b28(int param_1)

{
  bool bVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [8];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbd044);
  }
  else {
    pfVar5 = *(float **)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0xc);
    if ((iVar6 == 0) || (pfVar5 == (float *)0x0)) {
      FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbd044);
      return;
    }
    fRam2013ffdc = *pfVar5;
    sVar2 = *(short *)(iVar6 + 0x18);
    uRam2013ffe0 = *(ushort *)(pfVar5 + 1);
    if (sVar2 == 0x2818) {
      fVar7 = (fRam2013ffdc * 100.0) / ((float)uRam2013ffe0 / 60.0);
      bVar1 = fVar7 < 100.0 == NAN(fVar7);
      fVar7 = (float)((uint)(fVar7 != 100.0 && bVar1) * 0x42c80000 +
                     (uint)(fVar7 == 100.0 || !bVar1) * (int)fVar7);
    }
    else if (sVar2 == 0x2828) {
      fVar7 = (float)uRam2013ffe0 / 60.0;
    }
    else {
      fVar7 = fRam2013ffdc;
      if (sVar2 != 0x2808) {
        return;
      }
    }
    uStack_24 = 0;
    auStack_1c._0_4_ = 0x10000;
    fStack_20 = 0.0;
    uVar3 = FUN_0c9c4eb8();
    auStack_1c[1] = uVar3;
    iVar4 = FUN_0c9c1510(fVar7,0);
    if (iVar4 == 0) {
      auStack_1c[2] = 0;
      fVar7 = fStack_20;
    }
    fStack_20 = fVar7;
    FUN_0c9c30a4(iVar6,&uStack_24,0);
    iVar6 = FUN_0c9b2f3c();
    if (iVar6 == 1) {
      FUN_0c9b3010(0x2ccb1cb0);
      return;
    }
  }
  return;
}


