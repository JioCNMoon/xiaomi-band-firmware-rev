// FUN_0c0a4254 @ 0xc0a4254  (thumb)

undefined4 FUN_0c0a4254(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_3 < 0x20) {
    *(undefined2 *)(param_2 + 2) = 0;
    param_2[1] = 0;
    *(undefined4 *)((int)param_2 + 10) = 0;
    *(undefined1 *)((int)param_2 + 0xe) = 0;
  }
  else {
    piVar9 = *(int **)(param_1 + 0x18);
    if (*piVar9 != 0x5f5f4654) {
      iVar2 = 0x62;
      iVar3 = 0x2cce5118;
      FUN_0c0a9fa0(3,0x2cb38630,0x62,0x2cce5118,0x2cb34b24,0x2cb38608,0x2cb385f0);
      uVar13 = FUN_0c0a8480();
      puVar6 = (uint *)((ulonglong)uVar13 >> 0x20);
      puVar4 = (uint *)uVar13;
      uVar1 = (undefined2)uVar13;
      *(undefined2 *)(iVar2 + 0x34) = uVar1;
      *(uint **)(iVar3 + param_3) = puVar4;
      *(undefined2 *)(piVar9 + 0xc) = uVar1;
      *(undefined2 *)((int)piVar9 + 0x2e) = uVar1;
      *(undefined2 *)(puVar6 + 0xc) = uVar1;
      bVar12 = *puVar6 <= *puVar4;
      bVar11 = *puVar4 == *puVar6;
      if (bVar11) {
        bVar12 = puVar6[1] <= puVar4[1];
        bVar11 = puVar4[1] == puVar6[1];
        if (bVar11) {
          return 0;
        }
      }
      if (!bVar12 || bVar11) {
        return 0xffffffff;
      }
      return 1;
    }
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_24 = 0;
    uStack_30 = 0;
    uVar10 = *(undefined4 *)(piVar9[0xd] + 0x10);
    iStack_3c = piVar9[10];
    uStack_40 = param_3;
    iVar2 = FUN_0c0a6740(uVar10,&uStack_40,piVar9);
    if (iVar2 == 0) {
      FUN_0c0a9fa0(3,0x2cb38630,0x6d,0x2cce5118,0x2cb38690,param_3);
      return 0;
    }
    iVar3 = FUN_0c0a692c();
    uVar5 = *(undefined4 *)(iVar3 + 0xc);
    uVar7 = *(undefined4 *)(iVar3 + 0x10);
    uVar8 = *(undefined4 *)(iVar3 + 0x14);
    *param_2 = *(undefined4 *)(iVar3 + 8);
    param_2[1] = uVar5;
    param_2[2] = uVar7;
    param_2[3] = uVar8;
    uVar5 = *(undefined4 *)(iVar3 + 0x1c);
    param_2[4] = *(undefined4 *)(iVar3 + 0x18);
    param_2[5] = uVar5;
    if (((int)((uint)*(ushort *)(piVar9 + 0xb) << 0x1f) < 0) && (param_4 == 0)) {
      *(short *)(param_2 + 1) = *(short *)((int)param_2 + 6) + *(short *)((int)param_2 + 10);
    }
    param_2[5] = 0;
    FUN_0c0a66ec(uVar10,iVar2);
  }
  return 1;
}


