// FUN_0c34c8b2 @ 0xc34c8b2  (thumb)

undefined4 *
FUN_0c34c8b2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = param_4;
  param_1[0xd] = 0;
  if ((*(char *)(param_1 + 4) == '\0') && ((int *)param_1[8] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  uVar3 = 0;
  while( true ) {
    iVar2 = param_1[0xe];
    if ((uint)(param_1[0xf] - iVar2 >> 2) <= uVar3) break;
    piVar1 = *(int **)(iVar2 + uVar3 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    uVar3 = uVar3 + 1;
  }
  param_1[0xf] = iVar2;
  if (param_1[0x11] != 0) {
    FUN_0c4908d4(param_1[0x11],0x10);
  }
  FUN_0c0761d8(param_1 + 0x15);
  FUN_0c187518(param_1 + 0xe);
  return param_1;
}


