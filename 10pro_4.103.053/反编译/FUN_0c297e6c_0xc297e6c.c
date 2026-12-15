// FUN_0c297e6c @ 0xc297e6c  (thumb)

void FUN_0c297e6c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)param_1[2];
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cc76404,*(int *)(*param_1 + 8),param_4);
  }
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  *puVar3 = 0;
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
    piVar1 = (int *)param_1[1];
    if (piVar1 != (int *)0x0) {
      param_1[1] = 0;
      do {
        piVar2 = (int *)piVar1[1];
        piVar1[1] = 0;
        (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
        (*pcRam200d3014)(piVar1);
        piVar1 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
    return;
  }
  return;
}


