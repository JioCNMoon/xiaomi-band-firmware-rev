// FUN_0c6efd54 @ 0xc6efd54  (thumb)

int * FUN_0c6efd54(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((*(int *)(param_2 + -0x10) != 0) &&
     (iVar2 = (**(code **)(*(int *)(param_2 + -0x10) + 0x78))(), iVar2 != 0)) {
    for (piVar3 = (int *)func_0x0c597308(); piVar3 != (int *)0x0;
        piVar3 = (int *)func_0x0c597628(iVar2,piVar3)) {
      if (piVar3[1] == param_4 && *piVar3 == param_3) {
        if (param_5 == iVar4) {
          iVar4 = FUN_0c8a2eb0();
          uVar1 = (**(code **)(*(int *)(param_2 + -0x10) + 0x40))(*(int *)(param_2 + -0x10),piVar3);
          *(undefined1 *)(param_1 + 1) = uVar1;
          *param_1 = (int)piVar3;
          param_1[2] = iVar4;
          return param_1;
        }
        iVar4 = iVar4 + 1;
      }
    }
  }
  return param_1;
}


