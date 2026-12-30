// FUN_0c9c3490 @ 0xc9c3490  (thumb)

void FUN_0c9c3490(int param_1)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  float fVar7;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar2 = *(ushort *)(param_1 + 0x18);
  if (uVar2 == 0x2410) {
    uVar6 = (uint)uRam2013ffce;
    uVar5 = uRam2013ffb4;
LAB_0c9c34c2:
    if (uVar5 == 0) {
LAB_0c9c3530:
      iStack_20 = 0;
      goto LAB_0c9c34e8;
    }
  }
  else {
    if (uVar2 < 0x2411) {
      uVar6 = uRam2013ffc0;
      uVar5 = uRam2013ffb2;
      if (uVar2 != 0x2110) {
        if (uVar2 != 0x2310) goto LAB_0c9c3536;
        uVar6 = (uint)(0.0 < fRam2013ffc8) * (int)fRam2013ffc8;
        uVar5 = uRam2013ffb0;
      }
      goto LAB_0c9c34c2;
    }
    if (uVar2 != 0x2910) {
LAB_0c9c3536:
      FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbd0c0,uVar2);
      return;
    }
    uVar6 = (uint)uRam2013ffcc;
    uVar5 = uRam2013ffb6;
    if (uRam2013ffb6 == 0) goto LAB_0c9c3530;
  }
  fVar7 = ((float)(longlong)(int)uVar6 * 100.0) / (float)uVar5;
  bVar1 = fVar7 < 100.0 == NAN(fVar7);
  iStack_20 = (uint)(fVar7 != 100.0 && bVar1) * 0x42c80000 +
              (uint)(fVar7 == 100.0 || !bVar1) * (int)fVar7;
LAB_0c9c34e8:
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


