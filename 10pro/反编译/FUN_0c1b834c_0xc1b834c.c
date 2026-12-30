// FUN_0c1b834c @ 0xc1b834c  (thumb)

void FUN_0c1b834c(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  do {
    piVar2 = (int *)param_1[1] + param_1[10] * 2;
    iVar3 = param_1[10];
    do {
      if (iVar3 < 1) {
        if (param_1 + 2 != (int *)param_1[1]) {
          (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10);
        }
        param_1[1] = (int)(param_1 + 2);
        param_1[0xb] = 4;
        return;
      }
      param_1[10] = iVar3 + -1;
      piVar4 = (int *)piVar2[-2];
      iVar5 = *param_1;
      puVar1 = (uint *)(piVar2 + -1);
      piVar2 = piVar2 + -2;
      iVar3 = iVar3 + -1;
    } while (*puVar1 < 0xfffffff5);
    iVar3 = *piVar4 + -1;
    *piVar4 = iVar3;
    if (iVar3 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10));
    }
  } while( true );
}


