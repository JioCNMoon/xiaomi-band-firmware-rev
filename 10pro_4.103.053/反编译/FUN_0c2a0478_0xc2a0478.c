// FUN_0c2a0478 @ 0xc2a0478  (thumb)

void FUN_0c2a0478(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar2 = (int *)*param_1;
    FUN_0c2a0478(param_1[9]);
    uVar1 = param_1[10];
    if (-1 < (int)(uVar1 << 0x1d)) {
      (*pcRam200d3014)(param_1[1]);
      uVar1 = param_1[10];
    }
    if ((uVar1 & 0x58) == 0) {
      (*pcRam200d3014)(param_1[3]);
    }
    (*pcRam200d3014)(param_1[7]);
    (*pcRam200d3014)(param_1[0xb]);
    (*pcRam200d3014)(param_1);
    param_1 = piVar2;
  } while (piVar2 != (int *)0x0);
  return;
}


