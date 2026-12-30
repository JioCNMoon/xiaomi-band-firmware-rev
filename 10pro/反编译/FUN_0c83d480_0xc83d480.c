// FUN_0c83d480 @ 0xc83d480  (thumb)

void FUN_0c83d480(int param_1,undefined4 param_2,byte *param_3)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uStack_28;
  
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    pbVar2 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar2 = param_3 + 1;
  }
  FUN_0c85475c(1,0x2cca2ca0,0x2cca2c94,0xf7,pbVar2);
  iVar4 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) == iVar4) {
    uStack_28 = 0;
    FUN_0c83d12c(param_1,&uStack_28,param_2,param_3);
    if (uStack_28._4_4_ == (int *)0x0) {
      return;
    }
    piVar6 = (int *)0x0;
    piVar7 = uStack_28._4_4_;
  }
  else {
    piVar7 = *(int **)(iVar4 + -8);
    piVar6 = *(int **)(iVar4 + -4);
    if (piVar6 != (int *)0x0) {
      piVar5 = piVar6 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    if (piVar7 != (int *)0x0) {
      FUN_0c8358e8(piVar7);
      (**(code **)(*piVar7 + 0x2c))(piVar7);
      iVar4 = *(int *)(param_1 + 0x28);
      piVar7 = *(int **)(iVar4 + -4);
      if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar7 + 8))();
        FUN_0c15ca60(piVar7);
      }
      *(int *)(param_1 + 0x28) = iVar4 + -8;
    }
    uStack_28 = 0;
    FUN_0c83d12c(param_1,&uStack_28,param_2,param_3);
    piVar7 = uStack_28._4_4_;
    if (uStack_28._4_4_ == (int *)0x0) goto LAB_0c83d532;
  }
  iVar4 = piVar7[1];
  piVar7[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c15ca60(piVar7);
  }
LAB_0c83d532:
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c15ca60(piVar6);
    return;
  }
  return;
}


