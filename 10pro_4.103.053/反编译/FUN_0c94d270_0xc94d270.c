// FUN_0c94d270 @ 0xc94d270  (thumb)

int FUN_0c94d270(int param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int aiStack_54 [16];
  
  if (param_2 < (int)(uint)**(ushort **)(param_1 + 0x40)) {
    iVar7 = 0;
    iVar4 = 0;
    puVar5 = *(ushort **)(*(int *)(*(ushort **)(param_1 + 0x40) + 2) + param_2 * 4);
    uVar1 = *puVar5;
    do {
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + *(int *)(puVar5 + 4);
      puVar5 = puVar5 + 0x1e;
    } while (iVar7 < (int)(uint)uVar1);
  }
  else {
    uVar9 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar9 = getBasePriority();
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    for (piVar6 = *(int **)(param_1 + 0xa8); (int *)(param_1 + 0xa8) != piVar6;
        piVar6 = (int *)*piVar6) {
      if (*(short *)(piVar6 + -0x10) == param_2) {
        piVar3 = aiStack_54;
        piVar12 = piVar6 + -0xf;
        do {
          piVar11 = piVar12;
          piVar10 = piVar3;
          iVar4 = piVar11[1];
          iVar7 = piVar11[2];
          iVar8 = piVar11[3];
          piVar12 = piVar11 + 4;
          *piVar10 = *piVar11;
          piVar10[1] = iVar4;
          piVar10[2] = iVar7;
          piVar10[3] = iVar8;
          piVar3 = piVar10 + 4;
        } while (piVar12 != piVar6 + -3);
        iVar4 = piVar11[5];
        iVar7 = piVar11[6];
        piVar10[4] = *piVar12;
        piVar10[5] = iVar4;
        piVar10[6] = iVar7;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(uVar9 & 0xff);
        }
        return aiStack_54[1];
      }
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9 & 0xff);
    }
    FUN_0ca4ef40(3,0,0x2cce7d50,0x2ce0d0e4,0x2cbd6e68,0xffffffef);
    iVar4 = 0;
  }
  return iVar4;
}


