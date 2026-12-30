// FUN_0c9c3864 @ 0xc9c3864  (thumb)

void FUN_0c9c3864(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  puVar7 = *(undefined4 **)(param_1 + 0x18);
  if (puVar7 == (undefined4 *)0x0) {
    return;
  }
  uRam2013ffb8 = *puVar7;
  uRam2013ffbc = puVar7[1];
  uRam2013ffc0 = puVar7[2];
  uRam2013ffc4 = puVar7[3];
  fRam2013ffc8 = (float)puVar7[4];
  uRam2013ffcc = puVar7[5];
  uVar2 = *(ushort *)(param_2 + 0x18);
  if (uVar2 == 0x2410) {
    uVar6 = uRam2013ffcc >> 0x10;
    uVar5 = uRam2013ffb4;
LAB_0c9c38b2:
    if (uVar5 == 0) {
LAB_0c9c3924:
      iStack_20 = 0;
      goto LAB_0c9c38d8;
    }
  }
  else {
    if (uVar2 < 0x2411) {
      uVar6 = uRam2013ffc0;
      uVar5 = uRam2013ffb2;
      if (uVar2 != 0x2110) {
        if (uVar2 != 0x2310) goto LAB_0c9c392a;
        uVar6 = (uint)(0.0 < fRam2013ffc8) * (int)fRam2013ffc8;
        uVar5 = uRam2013ffb0;
      }
      goto LAB_0c9c38b2;
    }
    if (uVar2 != 0x2910) {
LAB_0c9c392a:
      FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbd0c0,uVar2);
      return;
    }
    uVar6 = uRam2013ffcc & 0xffff;
    uVar5 = uRam2013ffb6;
    if (uRam2013ffb6 == 0) goto LAB_0c9c3924;
  }
  fVar8 = ((float)(longlong)(int)uVar6 * 100.0) / (float)uVar5;
  bVar1 = fVar8 < 100.0 == NAN(fVar8);
  iStack_20 = (uint)(fVar8 != 100.0 && bVar1) * 0x42c80000 +
              (uint)(fVar8 == 100.0 || !bVar1) * (int)fVar8;
LAB_0c9c38d8:
  uStack_24 = 0;
  uStack_1c = 0x10000;
  uVar3 = FUN_0c9c4eb8(uVar2);
  uStack_1c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_1c);
  FUN_0c9c30a4(param_2,&uStack_24,0);
  iVar4 = FUN_0c9b2f3c();
  if (iVar4 == 1) {
    FUN_0c9b3010(0x2ccb1cb0);
  }
  return;
}


