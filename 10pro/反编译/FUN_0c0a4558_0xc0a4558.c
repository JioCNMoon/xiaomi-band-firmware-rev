// FUN_0c0a4558 @ 0xc0a4558  (thumb)

undefined4 FUN_0c0a4558(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  int unaff_r6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  piVar6 = *(int **)(*param_1 + 0x18);
  if (*piVar6 == 0x5f5f4654) {
    iStack_18 = piVar6[10];
    iStack_1c = param_1[4];
    uStack_14 = 0;
    iVar3 = FUN_0c0a6740(*(undefined4 *)(piVar6[0xd] + 0x14),&iStack_1c);
    param_1[5] = iVar3;
    iVar3 = FUN_0c0a692c();
    return *(undefined4 *)(iVar3 + 8);
  }
  iVar3 = 0x2cce5178;
  FUN_0c0a9fa0(3,0x2cb386c8,0x5b,0x2cce5178,0x2cb34b24,0x2cb38608,0x2cb385f0);
  uVar9 = FUN_0c0a8480();
  puVar5 = (uint *)((ulonglong)uVar9 >> 0x20);
  puVar4 = (uint *)uVar9;
  sVar1 = *(short *)(iVar3 + 0x2cb38608);
  uVar2 = (undefined2)uVar9;
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar2;
  *(undefined2 *)(puVar5 + 0xc) = uVar2;
  *(uint **)(sVar1 + 0x2cb38608) = puVar4;
  *(undefined2 *)((int)puVar5 + 0x36) = uVar2;
  bVar8 = *puVar5 <= *puVar4;
  bVar7 = *puVar4 == *puVar5;
  if (bVar7) {
    bVar8 = puVar5[1] <= puVar4[1];
    bVar7 = puVar4[1] == puVar5[1];
    if (bVar7) {
      return 0;
    }
  }
  if (!bVar8 || bVar7) {
    return 0xffffffff;
  }
  return 1;
}


