// FUN_0c778c34 @ 0xc778c34  (thumb)

void FUN_0c778c34(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c72ad28(*piRam2013c484,param_1);
  iVar1 = *(int *)(*piRam2013c484 + 8);
  while (iVar2 = iVar1, iVar1 != 0) {
    while( true ) {
      iVar1 = *(int *)(iVar2 + -8);
      if (*(int **)(iVar2 + 8) != param_1) break;
      FUN_0c778280(iVar2,0xf0);
      iVar2 = iVar1;
      if (iVar1 == 0) goto LAB_0c778c64;
    }
  }
LAB_0c778c64:
  FUN_0c736354(param_1[3]);
  if (*param_1 != 0) {
    if (param_1[8] << 0x1e < 0) {
      param_1[8] = param_1[8] & 0xfffffffd;
      EndKernData();
    }
  }
  if (param_1[2] != 0) {
    FUN_0c72b33c(param_1 + 2);
  }
  status_init(param_1 + -2);
  return;
}


