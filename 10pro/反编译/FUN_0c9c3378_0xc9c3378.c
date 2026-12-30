// FUN_0c9c3378 @ 0xc9c3378  (thumb)

void FUN_0c9c3378(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  float fVar7;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  uVar2 = *(ushort *)(param_1 + 0x18);
  if (uVar2 == 0x2308) {
    fVar7 = *(float *)(param_2 + 0x10);
    bVar1 = fVar7 < 99999.0 == NAN(fVar7);
    fStack_20 = (float)((uint)(fVar7 != 99999.0 && bVar1) * 0x47c34f80 +
                       (uint)(fVar7 == 99999.0 || !bVar1) * (int)fVar7);
  }
  else if (uVar2 < 0x2309) {
    if (uVar2 == 0x2108) {
      uVar6 = *(uint *)(param_2 + 8);
      if (0x1869e < uVar6) {
        uVar6 = 99999;
      }
      fStack_20 = (float)(longlong)(int)uVar6;
    }
    else {
      if (uVar2 != 0x2118) goto LAB_0c9c3410;
      fStack_20 = *(float *)(param_2 + 0xc);
      if (fStack_20 == 100000.0 || fStack_20 < 100000.0 != NAN(fStack_20)) {
        fStack_20 = fStack_20 / 1000.0;
      }
      else {
        fStack_20 = 100.0;
      }
    }
  }
  else if (uVar2 == 0x2408) {
    uVar5 = *(ushort *)(param_2 + 0x16);
    if (0x17 < uVar5) {
      uVar5 = 0x18;
    }
    fStack_20 = (float)uVar5;
  }
  else {
    if (uVar2 != 0x2908) {
LAB_0c9c3410:
      FUN_0c130d20(6,0x2ccb1cbc,0x2cb8991c,0x2cdbd100,uVar2);
      return;
    }
    uVar5 = *(ushort *)(param_2 + 0x14);
    if (0x3e6 < uVar5) {
      uVar5 = 999;
    }
    fStack_20 = (float)uVar5;
  }
  uStack_24 = 0;
  uStack_1c = 0x10000;
  uVar3 = FUN_0c9c4eb8(uVar2);
  uStack_1c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_1c);
  FUN_0c9c30a4(param_1,&uStack_24,0);
  iVar4 = FUN_0c9b2f3c();
  if (iVar4 == 1) {
    FUN_0c9b3010(0x2ccb1cb0);
    return;
  }
  return;
}


