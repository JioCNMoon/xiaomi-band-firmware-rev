// FUN_0c242e7c @ 0xc242e7c  (FUN_0c3a2658)

void FUN_0c242e7c(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar2 = (int *)*param_1;
    FUN_0c242e7c(param_1[9]);
    uVar1 = param_1[10];
    if (-1 < (int)(uVar1 << 0x1d)) {
      (*pcRam200c9aec)(param_1[1]);
      uVar1 = param_1[10];
    }
    if ((uVar1 & 0x58) == 0) {
      (*pcRam200c9aec)(param_1[3]);
    }
    (*pcRam200c9aec)(param_1[7]);
    (*pcRam200c9aec)(param_1[0xb]);
    (*pcRam200c9aec)(param_1);
    param_1 = piVar2;
  } while (piVar2 != (int *)0x0);
  return;
}


