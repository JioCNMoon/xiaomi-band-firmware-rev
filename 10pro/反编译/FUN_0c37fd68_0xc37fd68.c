// FUN_0c37fd68 @ 0xc37fd68  (FUN_0c3a2658)

void FUN_0c37fd68(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))();
  if (iVar1 != 0) {
    store_demo(param_1,0x2cd11394,0,0,0);
    store_demo(param_1,0x2cd11394,0,0,1);
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x20) + 0x118) + 8) != '\0') {
      if ((sRam2010a790 == 0xd0) && (*(char *)(param_1 + 0x5a) == '\0')) {
        store_demo(param_1,0x2cd464cc,0,0,2);
        *(undefined1 *)(param_1 + 0x5a) = 1;
      }
      else {
        store_demo(param_1,0x2cd464cc,0,0,0);
      }
      store_demo(param_1,0x2cd113ac,0,0,0);
    }
    return;
  }
  FUN_0c360e4c(param_1,0x2cd1138c,0,0);
  return;
}


