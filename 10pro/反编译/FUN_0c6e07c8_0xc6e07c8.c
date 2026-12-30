// FUN_0c6e07c8 @ 0xc6e07c8  (thumb)

undefined4 FUN_0c6e07c8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  char extraout_r1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int *piVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char cStack_34;
  
  bVar2 = *(byte *)(param_4 + 3);
  uVar3 = (uint)bVar2;
  if (*(uint *)(param_1 + 0x44) < uVar3) {
    bVar2 = 1;
  }
  if (uVar3 <= *(uint *)(param_1 + 0x44)) {
    bVar2 = 0;
  }
  piVar6 = *(int **)(param_4 + 8);
  if (*(uint *)(param_1 + 0x48) < (uint)(int)*(short *)(param_4 + 4)) {
    bVar2 = bVar2 | 2;
  }
  if (piVar6[5] < 1) {
    if (*piVar6 < 1) {
      bVar4 = 0;
    }
    else {
      bVar4 = 4;
    }
  }
  else {
    bVar4 = 4;
  }
  if ((*(char *)((int)piVar6 + 0x25) == '\0') || (*(char *)((int)piVar6 + 0x11) == '\0')) {
    bVar4 = bVar4 | 8;
  }
  fVar7 = (float)piVar6[8];
  fVar10 = (float)*(byte *)(param_1 + 0x55) / 100.0;
  if ((((fVar7 != fVar10 && fVar7 < fVar10 == (NAN(fVar7) || NAN(fVar10))) || (fVar7 == -1.0)) ||
      (fVar11 = (float)piVar6[3],
      fVar11 != fVar10 && fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10)))) || (fVar11 == -1.0)) {
    bVar4 = bVar4 | 0x10;
  }
  if ((int)(char)piVar6[10] < (int)(uint)*(byte *)(param_1 + 0x56)) {
    bVar4 = bVar4 | 0x20;
  }
  bVar1 = fVar7 < 1e-06 == NAN(fVar7);
  *(byte *)((int)piVar6 + 0x29) = (bVar2 | bVar4) & *(byte *)(param_1 + 0x57);
  uVar8 = FUN_0c6e0794(1.0 / (float)((uint)(fVar7 != 1e-06 && bVar1) * (int)fVar7 +
                                    (uint)(fVar7 == 1e-06 || !bVar1) * 0x358637bd),0x41855556,
                       0x3f0f5c27,0x3bba9c69);
  uVar12 = FUN_0c67ddfc(uVar8);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x9999999a,0x3fd99999);
  fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0);
  uVar8 = FUN_0c67e49c();
  fVar7 = (float)piVar6[3];
  bVar1 = fVar7 < 1e-06 == NAN(fVar7);
  uVar9 = FUN_0c6e0794(1.0 / (float)((uint)(fVar7 != 1e-06 && bVar1) * (int)fVar7 +
                                    (uint)(fVar7 == 1e-06 || !bVar1) * 0x358637bd),0x41855556,
                       0x3f0f5c27,0x3bba9c69);
  uVar12 = FUN_0c67ddfc(uVar9);
  uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x9999999a,0x3fd99999);
  uVar13 = FUN_0c67ddfc(uVar8);
  uVar12 = fusion_center_subscribe_all
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  uVar8 = FUN_0c6e0794((float)(longlong)(int)(char)piVar6[10],0x42960000,0x3d98ead6,0x3e656041);
  uVar13 = FUN_0c67ddfc(uVar8);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x9999999a,0x3fc99999);
  FUN_0c67e49c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar8 = FUN_0c67ddfc();
  cVar5 = extraout_r1;
  fusion_center_subscribe_all((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar8);
  fVar7 = (float)FUN_0c67e49c();
  if (fVar7 == 100.0 || fVar7 < 100.0 != NAN(fVar7)) {
    cStack_34 = (0.0 < fVar7) * (char)(int)fVar7;
  }
  else {
    cVar5 = 'd';
  }
  if (fVar7 == 100.0 || fVar7 < 100.0 != NAN(fVar7)) {
    cVar5 = cStack_34;
  }
  *(char *)((int)piVar6 + 0x2a) = cVar5;
  return 0;
}


