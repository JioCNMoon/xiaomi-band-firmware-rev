// FUN_0c85b344 @ 0xc85b344  (thumb)

undefined4 * FUN_0c85b344(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int aiStack_30 [4];
  int *piStack_20;
  
  piVar1 = (int *)FUN_0c7a1f1c(param_1,0x2cb99b74);
  if (*(code **)(*piVar1 + 0x8c) == (code *)&UNK_0c898899) {
    uVar2 = (uint)*(byte *)((int)piVar1 + 0x7e);
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x8c))();
  }
  if (uVar2 == 0) {
    if ((int *)param_2[4] != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*(int *)param_2[4] + 0x18))();
      return puVar3;
    }
    puVar3 = (undefined4 *)heapcheck();
    piVar1 = (int *)puVar3[2];
    *puVar3 = 0x2cda9ec0;
    if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar1 + 8))(piVar1);
      FUN_0c15ca60(piVar1);
      return puVar3;
    }
    return puVar3;
  }
  if (*(code **)(*piVar1 + 0x6c) == (code *)&UNK_0c898889) {
    piStack_20 = (int *)param_2[4];
    iVar4 = piVar1[0x1b];
  }
  else {
    iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
    piStack_20 = (int *)param_2[4];
  }
  if (piStack_20 == (int *)0x0) {
    FUN_0c8632a8(iVar4,aiStack_30);
    if (piStack_20 == aiStack_30) goto LAB_0c85b3d0;
  }
  else {
    if (piStack_20 == param_2) {
      piStack_20 = aiStack_30;
      (**(code **)(*param_2 + 0xc))(param_2,aiStack_30);
    }
    else {
      param_2[4] = 0;
    }
    FUN_0c8632a8(iVar4,aiStack_30);
    if (piStack_20 == aiStack_30) {
LAB_0c85b3d0:
      puVar3 = (undefined4 *)(**(code **)(aiStack_30[0] + 0x10))(aiStack_30);
      return puVar3;
    }
  }
  if (piStack_20 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*piStack_20 + 0x14))();
    return puVar3;
  }
  return (undefined4 *)0x0;
}


