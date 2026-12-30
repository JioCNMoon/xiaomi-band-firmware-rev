// FUN_0c899240 @ 0xc899240  (thumb)

undefined4 FUN_0c899240(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int aiStack_30 [4];
  int *piStack_20;
  
  piVar6 = *(int **)(param_1 + 8);
  uStack_38 = *(undefined4 *)(param_1 + 0xc);
  piStack_34 = *(int **)(param_1 + 0x10);
  pcVar5 = *(code **)(*piVar6 + 0x6c);
  if (piStack_34 != (int *)0x0) {
    piVar2 = piStack_34 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  uStack_40 = *(undefined4 *)(param_1 + 0x14);
  piStack_3c = *(int **)(param_1 + 0x18);
  if (piStack_3c != (int *)0x0) {
    piVar2 = piStack_3c + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  piVar2 = *(int **)(param_1 + 0x30);
  if (piVar2 == (int *)0x0) {
    piStack_20 = (int *)0x0;
  }
  else if (piVar2 == (int *)(param_1 + 0x20)) {
    piStack_20 = aiStack_30;
    (**(code **)(*piVar2 + 0xc))(piVar2,piStack_20);
  }
  else {
    piStack_20 = (int *)(**(code **)(*piVar2 + 8))();
  }
  uVar3 = (*pcVar5)(piVar6,&uStack_38,&uStack_40,aiStack_30);
  if (piStack_20 == aiStack_30) {
    (**(code **)(aiStack_30[0] + 0x10))(aiStack_30);
  }
  else if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0x14))(piStack_20);
  }
  piVar6 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)(*piStack_3c + 8))(piStack_3c);
    FUN_0c15ca60(piVar6);
  }
  piVar6 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)(*piStack_34 + 8))(piStack_34);
    FUN_0c15ca60(piVar6);
    return uVar3;
  }
  return uVar3;
}


