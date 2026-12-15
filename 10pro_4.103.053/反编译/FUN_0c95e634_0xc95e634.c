// FUN_0c95e634 @ 0xc95e634  (thumb)

int FUN_0c95e634(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int aiStack_1c [2];
  
  iVar10 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  switch(param_2) {
  case 0xe80:
    if ((param_3 != (int *)0x0) && (param_3[1] != 0)) {
      iVar9 = *(int *)(iVar10 + 8);
      iVar2 = iVar9;
      if (*(byte *)(iVar10 + 5) != 0) {
        iVar8 = 0;
        iVar4 = iVar9;
        do {
          iVar1 = iVar8 * 4;
          iVar8 = iVar8 + 3;
          iVar2 = iVar4;
          if (*(uint *)(iVar9 + iVar1) == (uint)*(byte *)(iVar10 + 4)) break;
          iVar4 = iVar4 + 0xc;
          iVar2 = iVar9;
        } while ((uint)*(byte *)(iVar10 + 5) * 3 != iVar8);
      }
      uVar11 = (uint)*(byte *)((int)param_3 + 1);
      if ((uint)*(byte *)(iVar2 + 4) <= (uint)*(byte *)((int)param_3 + 1)) {
        uVar11 = (uint)*(byte *)(iVar2 + 4);
      }
      func_0x0c595e30(param_3[1],*(undefined4 *)(iVar2 + 8),uVar11 * 0x14);
      *(char *)param_3 = (char)uVar11;
      return 0;
    }
    break;
  case 0xe81:
    aiStack_1c[0] = 0;
    if (param_3 != (int *)0x0) {
      FUN_0c92a4c4(0x2cbd79c8,aiStack_1c);
      if (aiStack_1c[0] < 0) {
        return aiStack_1c[0];
      }
      *param_3 = aiStack_1c[0];
      return 0;
    }
    break;
  case 0xe82:
    if (param_3 != (int *)0x0) {
      iVar2 = (*(int **)(iVar10 + 0xc))[1];
      *param_3 = **(int **)(iVar10 + 0xc);
      param_3[1] = iVar2;
      return 0;
    }
    break;
  case 0xe83:
    if (param_3 != (int *)0x0) {
      piVar5 = *(int **)(iVar10 + 0x10);
      piVar7 = piVar5;
      do {
        piVar6 = piVar7;
        piVar3 = param_3;
        iVar9 = piVar6[1];
        iVar10 = piVar6[2];
        iVar2 = piVar6[3];
        piVar7 = piVar6 + 4;
        *piVar3 = *piVar6;
        piVar3[1] = iVar9;
        piVar3[2] = iVar10;
        piVar3[3] = iVar2;
        param_3 = piVar3 + 4;
      } while (piVar7 != piVar5 + 8);
      iVar10 = piVar6[5];
      piVar3[4] = *piVar7;
      piVar3[5] = iVar10;
      return 0;
    }
    break;
  default:
    return -0x19;
  }
  return -0x16;
}


