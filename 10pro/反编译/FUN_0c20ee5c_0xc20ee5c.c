// FUN_0c20ee5c @ 0xc20ee5c  (thumb)

int FUN_0c20ee5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0x7b) {
    iVar1 = FUN_0c20305c();
  }
  else {
    iVar1 = FUN_0c202220(param_1,0x2cb3bf24,0x7b,*(int *)(param_1 + 0x10),param_4);
  }
  if (iVar1 != 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x10) != 0x7d) {
    FUN_0c1d1f64(param_1);
    do {
      iVar1 = FUN_0c205a08(param_1,7);
      if (iVar1 != 0) {
        return -1;
      }
    } while (*(int *)(param_1 + 0x10) != 0x7d);
    FUN_0c1b62cc(param_1);
  }
  iVar1 = FUN_0c20305c(param_1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return -iVar1;
}


