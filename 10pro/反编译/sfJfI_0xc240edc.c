// sfJfI @ 0xc240edc  (FUN_0c3a2658)

void sfJfI(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (param_1[1] != 0)) {
    uVar2 = 0;
    do {
      (*pcRam200c9aec)(*(undefined4 *)(iVar1 + uVar2 * 4));
      uVar2 = uVar2 + 1;
      iVar1 = *param_1;
    } while (uVar2 < (uint)param_1[1]);
  }
  (*pcRam200c9aec)();
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  return;
}


