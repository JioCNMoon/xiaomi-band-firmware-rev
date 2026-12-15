// FUN_0cb19f08 @ 0xcb19f08  (thumb)

void FUN_0cb19f08(int *param_1)

{
  int iVar1;
  
  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (((param_1[3] & 0x100U) == 0) && (param_1[2] != 0)) {
      FUN_0cb19f08();
    }
    if (((param_1[3] & 0x100U) == 0) && (param_1[4] != 0)) {
      (*pcRam200ef5f8)();
    }
    if (((param_1[3] & 0x200U) == 0) && (param_1[8] != 0)) {
      (*pcRam200ef5f8)();
    }
    (*pcRam200ef5f8)(param_1);
    param_1 = (int *)iVar1;
  }
  return;
}


