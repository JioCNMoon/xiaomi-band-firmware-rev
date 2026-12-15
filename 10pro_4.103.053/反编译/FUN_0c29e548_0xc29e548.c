// FUN_0c29e548 @ 0xc29e548  (thumb)

void FUN_0c29e548(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (param_1[1] != 0)) {
    uVar2 = 0;
    do {
      (*pcRam200d3014)(*(undefined4 *)(iVar1 + uVar2 * 4));
      uVar2 = uVar2 + 1;
      iVar1 = *param_1;
    } while (uVar2 < (uint)param_1[1]);
  }
  (*pcRam200d3014)();
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  return;
}


