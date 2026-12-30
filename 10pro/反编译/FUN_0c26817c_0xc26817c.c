// FUN_0c26817c @ 0xc26817c  (thumb)

int * FUN_0c26817c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*pcRam200c9ae0)(0x2c,1);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*param_1 != 0) {
    iVar2 = (*pcRam200c9ae4)();
    *piVar1 = iVar2;
    if (iVar2 == 0) goto LAB_0c268230;
  }
  if (param_1[1] != 0) {
    iVar2 = (*pcRam200c9ae4)();
    piVar1[1] = iVar2;
    if (iVar2 == 0) goto LAB_0c268230;
  }
  if (param_1[2] != 0) {
    iVar2 = (*pcRam200c9ae4)();
    piVar1[2] = iVar2;
    if (iVar2 == 0) goto LAB_0c268230;
  }
  if (param_1[3] != 0) {
    iVar2 = (*pcRam200c9ae4)();
    piVar1[3] = iVar2;
    if (iVar2 == 0) goto LAB_0c268230;
  }
  if (param_1[4] != 0) {
    iVar2 = (*pcRam200c9ae4)();
    piVar1[4] = iVar2;
    if (iVar2 == 0) goto LAB_0c268230;
  }
  if (param_1[6] != 0) {
    iVar2 = (*pcRam200c9ae4)();
    piVar1[6] = iVar2;
    if (iVar2 == 0) goto LAB_0c268230;
  }
  if (param_1[7] != 0) {
    iVar2 = (*pcRam200c9ae4)();
    piVar1[7] = iVar2;
    if (iVar2 == 0) goto LAB_0c268230;
  }
  if (param_1[8] != 0) {
    iVar2 = (*pcRam200c9ae4)();
    piVar1[8] = iVar2;
    if (iVar2 == 0) goto LAB_0c268230;
  }
  if (param_1[9] != 0) {
    iVar2 = (*pcRam200c9ae4)();
    piVar1[9] = iVar2;
    if (iVar2 == 0) goto LAB_0c268230;
  }
  if (param_1[5] != 0) {
    iVar2 = (*pcRam200c9ae4)();
    piVar1[5] = iVar2;
    if (iVar2 == 0) {
LAB_0c268230:
      camera_anim_(piVar1);
      (*pcRam200c9aec)(piVar1);
      return (int *)0x0;
    }
  }
  piVar1[10] = param_1[10];
  return piVar1;
}


