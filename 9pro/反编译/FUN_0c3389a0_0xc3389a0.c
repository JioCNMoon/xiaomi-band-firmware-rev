// FUN_0c3389a0 @ 0xc3389a0  (thumb)

void FUN_0c3389a0(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c338844(param_3 + 8);
  if (piVar1 != (int *)0x0) {
    if ((ushort)param_3[2] == 0) {
      iVar2 = *piVar1;
      *(undefined2 *)(piVar1 + 4) = *param_3;
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
        FUN_0c331798(piVar1,iVar2,1,0,param_4);
      }
    }
    else {
      FUN_0c334294(piVar1,(uint)(ushort)param_3[2] << 8 | 1);
    }
  }
  FUN_0c070790(param_3);
  return;
}


