// FUN_0c188844 @ 0xc188844  (thumb)

int FUN_0c188844(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int aiStack_1e8 [32];
  int aiStack_168 [12];
  undefined1 auStack_138 [12];
  int iStack_12c;
  int aiStack_128 [48];
  int aiStack_68 [21];
  
  func_0x0c4c8980(&iStack_12c,0,0x114);
  iVar1 = FUN_0c188124(&iStack_12c,param_2,param_3);
  if (iVar1 == 0) {
    piVar8 = param_1 + 5;
    *param_1 = iStack_12c;
    uVar9 = (uint)(iStack_12c == 4);
    iVar7 = uVar9 * 8 + 0x18;
    iVar4 = uVar9 * 8 + 0x16;
    param_1[1] = aiStack_128[iVar7 * 2];
    param_1[2] = aiStack_128[iVar7 * 2 + 1];
    param_1[3] = aiStack_128[iVar7 * 2 + 2];
    param_1[4] = aiStack_128[iVar7 * 2 + 3];
    puVar5 = auStack_138 + iVar7 * 8;
    piVar3 = piVar8;
    do {
      iVar2 = *(int *)(puVar5 + 0xc);
      iVar4 = iVar4 + -1;
      *piVar3 = *(int *)(puVar5 + 8);
      piVar3[1] = iVar2;
      puVar5 = puVar5 + -8;
      piVar3 = piVar3 + 2;
    } while (iVar4 != 0);
    iVar6 = aiStack_1e8[iVar7 * 2 + uVar9 * -0x10 + 1];
    iVar4 = aiStack_1e8[iVar7 * 2 + uVar9 * -0x10 + 2];
    iVar2 = aiStack_1e8[iVar7 * 2 + uVar9 * -0x10 + 3];
    piVar8[uVar9 * 0x10 + 0x2c] = aiStack_1e8[iVar7 * 2 + uVar9 * -0x10];
    piVar8[uVar9 * 0x10 + 0x2d] = iVar6;
    piVar8[uVar9 * 0x10 + 0x2e] = iVar4;
    piVar8[uVar9 * 0x10 + 0x2f] = iVar2;
  }
  FUN_0c1996f0(&iStack_12c,0x114);
  return iVar1;
}


