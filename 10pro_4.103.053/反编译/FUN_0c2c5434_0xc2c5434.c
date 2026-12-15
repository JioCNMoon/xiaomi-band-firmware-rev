// FUN_0c2c5434 @ 0xc2c5434  (thumb)

int * FUN_0c2c5434(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*pcRam200d3008)(0x2c,1);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*param_1 != 0) {
    iVar2 = (*pcRam200d300c)();
    *piVar1 = iVar2;
    if (iVar2 == 0) goto LAB_0c2c54e8;
  }
  if (param_1[1] != 0) {
    iVar2 = (*pcRam200d300c)();
    piVar1[1] = iVar2;
    if (iVar2 == 0) goto LAB_0c2c54e8;
  }
  if (param_1[2] != 0) {
    iVar2 = (*pcRam200d300c)();
    piVar1[2] = iVar2;
    if (iVar2 == 0) goto LAB_0c2c54e8;
  }
  if (param_1[3] != 0) {
    iVar2 = (*pcRam200d300c)();
    piVar1[3] = iVar2;
    if (iVar2 == 0) goto LAB_0c2c54e8;
  }
  if (param_1[4] != 0) {
    iVar2 = (*pcRam200d300c)();
    piVar1[4] = iVar2;
    if (iVar2 == 0) goto LAB_0c2c54e8;
  }
  if (param_1[6] != 0) {
    iVar2 = (*pcRam200d300c)();
    piVar1[6] = iVar2;
    if (iVar2 == 0) goto LAB_0c2c54e8;
  }
  if (param_1[7] != 0) {
    iVar2 = (*pcRam200d300c)();
    piVar1[7] = iVar2;
    if (iVar2 == 0) goto LAB_0c2c54e8;
  }
  if (param_1[8] != 0) {
    iVar2 = (*pcRam200d300c)();
    piVar1[8] = iVar2;
    if (iVar2 == 0) goto LAB_0c2c54e8;
  }
  if (param_1[9] != 0) {
    iVar2 = (*pcRam200d300c)();
    piVar1[9] = iVar2;
    if (iVar2 == 0) goto LAB_0c2c54e8;
  }
  if (param_1[5] != 0) {
    iVar2 = (*pcRam200d300c)();
    piVar1[5] = iVar2;
    if (iVar2 == 0) {
LAB_0c2c54e8:
      FUN_0c2c4520(piVar1);
      (*pcRam200d3014)(piVar1);
      return (int *)0x0;
    }
  }
  piVar1[10] = param_1[10];
  return piVar1;
}


