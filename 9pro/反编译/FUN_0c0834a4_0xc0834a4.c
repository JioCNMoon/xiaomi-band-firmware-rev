// FUN_0c0834a4 @ 0xc0834a4  (thumb)

void FUN_0c0834a4(int *param_1)

{
  int iVar1;
  
  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if ((-1 < param_1[3] << 0x17) &&
       (((param_1[2] == 0 || (FUN_0c0834a4(), -1 < param_1[3] << 0x17)) && (param_1[4] != 0)))) {
      (*pcRam200980d8)();
    }
    if ((-1 < param_1[3] << 0x16) && (param_1[10] != 0)) {
      (*pcRam200980d8)();
    }
    (*pcRam200980d8)(param_1);
    param_1 = (int *)iVar1;
  }
  return;
}


