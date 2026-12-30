// FUN_0c839ff0 @ 0xc839ff0  (thumb)

void FUN_0c839ff0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iStack_20;
  int aiStack_1c [2];
  
  iVar3 = *(int *)(param_1 + 8);
  piVar4 = *(int **)(iVar3 + 0x28);
  if (piVar4 == (int *)0x1) {
    piVar1 = *(int **)(param_1 + 0x20);
    aiStack_1c[0] = iVar3;
    if (piVar1 == (int *)0x0) goto LAB_0c83a1a0;
    if (*(code **)(*piVar1 + 0x18) == (code *)&UNK_0c8fa1f5) {
      if (*(int **)(iVar3 + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x60) + 0x18))();
        iVar3 = *(int *)(param_1 + 8);
        iVar5 = *(int *)(iVar3 + 0x28);
        goto LAB_0c83a0be;
      }
    }
    else {
      (**(code **)(*piVar1 + 0x18))(piVar1,aiStack_1c);
      iVar3 = *(int *)(param_1 + 8);
      iVar5 = *(int *)(iVar3 + 0x28);
LAB_0c83a0be:
      if (iVar5 == 2) {
        return;
      }
    }
    puVar7 = *(undefined4 **)(iVar3 + 0x48);
    *(undefined4 *)(iVar3 + 0x28) = 2;
    if (puVar7 == (undefined4 *)0x0) {
      return;
    }
    param_3 = (undefined4 *)&UNK_0c8fc20d;
    pcVar6 = *(code **)*puVar7;
    if (pcVar6 != (code *)&UNK_0c8fc20d) goto LAB_0c83a130;
    piVar1 = (int *)puVar7[8];
    if (piVar1 == (int *)0x0) {
      return;
    }
    piVar8 = (int *)puVar7[1];
    piVar4 = (int *)puVar7[2];
    if (piVar4 == piVar8) goto LAB_0c83a16c;
    do {
      if (piVar8[1] != 0) {
        piVar4 = (int *)FUN_0c15ca90();
        if (piVar4 != (int *)0x0) {
          if (((*piVar8 != 0) && (iVar3 = *(int *)(*piVar8 + 0x28), iVar3 != 4)) && (iVar3 != 2)) {
            iVar3 = piVar4[1];
            piVar4[1] = iVar3 + -1;
            if (iVar3 != 0) {
              return;
            }
            (**(code **)(*piVar4 + 8))();
            FUN_0c15ca60(piVar4);
            return;
          }
          param_3 = (undefined4 *)piVar4[1];
          piVar4[1] = (int)((int)param_3 + -1);
          if (param_3 == (undefined4 *)0x0) {
            (**(code **)(*piVar4 + 8))(piVar4);
            FUN_0c15ca60(piVar4);
          }
        }
        piVar4 = (int *)puVar7[2];
      }
      piVar8 = piVar8 + 2;
    } while (piVar8 != piVar4);
  }
  else {
    if (piVar4 != (int *)0x3) {
      return;
    }
    piVar1 = *(int **)(param_1 + 0x20);
    iStack_20 = iVar3;
    if (piVar1 == (int *)0x0) goto LAB_0c83a1a0;
    if (*(code **)(*piVar1 + 0x18) == (code *)&UNK_0c8fa1f5) {
      if (*(int **)(iVar3 + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x60) + 0x18))();
        iVar3 = *(int *)(param_1 + 8);
        iVar5 = *(int *)(iVar3 + 0x28);
        goto LAB_0c83a02e;
      }
    }
    else {
      (**(code **)(*piVar1 + 0x18))(piVar1,&iStack_20);
      iVar3 = *(int *)(param_1 + 8);
      iVar5 = *(int *)(iVar3 + 0x28);
LAB_0c83a02e:
      if (iVar5 == 4) {
        return;
      }
    }
    puVar7 = *(undefined4 **)(iVar3 + 0x48);
    *(undefined4 *)(iVar3 + 0x28) = 4;
    if (puVar7 == (undefined4 *)0x0) {
      return;
    }
    param_3 = (undefined4 *)&UNK_0c8fc20d;
    pcVar6 = *(code **)*puVar7;
    if (pcVar6 != (code *)&UNK_0c8fc20d) {
LAB_0c83a130:
      (*pcVar6)(puVar7);
      return;
    }
    piVar1 = (int *)puVar7[8];
    if (piVar1 == (int *)0x0) {
      return;
    }
    piVar8 = (int *)puVar7[1];
    piVar4 = (int *)puVar7[2];
    if (piVar4 == piVar8) goto LAB_0c83a16c;
    do {
      if (piVar8[1] != 0) {
        piVar4 = (int *)FUN_0c15ca90();
        if (piVar4 != (int *)0x0) {
          if (((*piVar8 != 0) && (iVar3 = *(int *)(*piVar8 + 0x28), iVar3 != 4)) && (iVar3 != 2)) {
            iVar3 = piVar4[1];
            piVar4[1] = iVar3 + -1;
            if (iVar3 != 0) {
              return;
            }
            (**(code **)(*piVar4 + 8))();
            FUN_0c15ca60(piVar4);
            return;
          }
          param_3 = (undefined4 *)piVar4[1];
          piVar4[1] = (int)((int)param_3 + -1);
          if (param_3 == (undefined4 *)0x0) {
            (**(code **)(*piVar4 + 8))(piVar4);
            FUN_0c15ca60(piVar4);
          }
        }
        piVar4 = (int *)puVar7[2];
      }
      piVar8 = piVar8 + 2;
    } while (piVar8 != piVar4);
  }
  piVar1 = (int *)puVar7[8];
  if (piVar1 == (int *)0x0) {
LAB_0c83a1a0:
    uVar2 = heapcheck();
    *param_3 = uVar2;
    param_3[1] = param_3;
    param_3[2] = piVar4;
    puVar7 = (undefined4 *)FUN_0c689664(8);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0x2cda9118;
    }
    return;
  }
LAB_0c83a16c:
  (**(code **)(*piVar1 + 0x18))();
  return;
}


