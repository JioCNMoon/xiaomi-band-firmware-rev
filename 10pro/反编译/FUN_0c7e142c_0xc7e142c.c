// FUN_0c7e142c @ 0xc7e142c  (thumb)

int * FUN_0c7e142c(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  code *pcVar8;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  piVar7 = (int *)param_1[10];
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c8a138d) {
    piVar6 = (int *)param_1[0x4f];
  }
  else {
    piVar6 = (int *)(**(code **)(*param_1 + 0x48))();
  }
  if (((piVar7 == (int *)0x0) || (iVar2 = param_1[0x10], iVar2 == 0)) || (piVar6 == (int *)0x0)) {
    FUN_0c85475c(1,0x2cc97eb0,0x2cc97ea0,0x3c,0x2cc97ea0);
    return (int *)0x0;
  }
  if (*(char *)((int)piVar6 + 0x7f) == '\0') {
    pcVar8 = *(code **)(*piVar7 + 0x50);
    if (*(code **)(*piVar6 + 0x34) == (code *)&UNK_0c8a13b1) {
      iStack_34 = piVar6[0x3e];
      piStack_30 = (int *)piVar6[0x3f];
      if (piStack_30 != (int *)0x0) {
        piVar4 = piStack_30 + 1;
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
      }
    }
    else {
      (**(code **)(*piVar6 + 0x34))(&iStack_34,piVar6);
    }
    FUN_0c8159cc(&uStack_2c,iStack_34);
    iVar2 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar2 = (int)&uStack_2c + 1;
    }
    (*pcVar8)(piVar7,0xb,iVar2);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
    piVar4 = piStack_30;
    if ((piStack_30 != (int *)0x0) &&
       (iVar2 = piStack_30[1], piStack_30[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piStack_30 + 8))();
      FUN_0c15ca60(piVar4);
    }
    *(undefined1 *)((int)piVar6 + 0x7f) = 1;
    iVar2 = param_1[0x10];
  }
  iVar2 = Nov(iVar2);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x10] + 0xc))((int *)param_1[0x10],1,0);
    iVar2 = *(int *)(param_1[0x10] + 0x28);
    if (iVar2 == 0) {
      uVar5 = 0x4f;
      FUN_0c85475c(3,0x2cc960e0,0x2cc97ea0,0x4f,0x2cc97f50,0x2cc97f04,0x2cb343d8,0x2cc97ee8);
      FUN_0c124180(0x2cc97f90,0x4f,0);
      uVar3 = (uint)((int)param_3 >> 0xe) >> 0x12;
      *(uint *)(*(byte *)(~uVar5 + 0x1c) + 0xc) = (uint)*(byte *)(uVar3 + 0x1d);
      piVar7 = (int *)(uint)*(byte *)(uVar3 + 0x1e);
      pcVar8 = *(code **)(*piVar7 + 0x10);
      if (pcVar8 == (code *)&UNK_0c8a160d) {
        piVar7 = (int *)piVar7[0x10];
        if (piVar7 != (int *)0x0) {
          pcVar8 = *(code **)(*piVar7 + 0x10);
          if (pcVar8 != (code *)&UNK_0c8a160d) {
LAB_0c7e1602:
            piVar7 = (int *)(*pcVar8)();
            return piVar7;
          }
          piVar7 = (int *)piVar7[0x10];
          if (piVar7 != (int *)0x0) {
            pcVar8 = *(code **)(*piVar7 + 0x10);
            if (pcVar8 != (code *)&UNK_0c8a160d) goto LAB_0c7e15fe;
            piVar7 = (int *)piVar7[0x10];
            if (piVar7 != (int *)0x0) {
              pcVar8 = *(code **)(*piVar7 + 0x10);
              if (pcVar8 != (code *)&UNK_0c8a160d) goto LAB_0c7e1602;
              piVar7 = (int *)piVar7[0x10];
              if (piVar7 != (int *)0x0) {
                piVar7 = (int *)(**(code **)(*piVar7 + 0x10))();
              }
            }
          }
        }
        return piVar7;
      }
LAB_0c7e15fe:
      piVar7 = (int *)(*pcVar8)();
      return piVar7;
    }
    if (param_3 == (int *)0x0) {
      (**(code **)(*piVar7 + 0xc))(piVar7,iVar2);
    }
    else {
      pcVar8 = *(code **)(*piVar7 + 0x14);
      if (*param_3 == 0) {
        (*pcVar8)(piVar7,iVar2);
      }
      else {
        (*pcVar8)(piVar7,iVar2,*(undefined4 *)(*param_3 + 0x28));
      }
    }
  }
  else {
    *(int *)(param_1[0x10] + 0x28) = param_1[10];
    (**(code **)(*(int *)param_1[0x10] + 0xc))((int *)param_1[0x10],1,0);
  }
  return (int *)0x1;
}


