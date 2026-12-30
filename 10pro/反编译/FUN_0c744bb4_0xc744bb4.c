// FUN_0c744bb4 @ 0xc744bb4  (thumb)

void FUN_0c744bb4(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0c72b33c(param_1 + 0x10);
  FUN_0c72b33c(param_1 + 0xc);
  FUN_0c72b33c(param_1 + 8);
  reset_setting(param_1 + 0x24);
  while (puVar1 = (undefined4 *)FUN_0c72acd0(param_1 + 0x2c), puVar1 != (undefined4 *)0x0) {
    status_init(*puVar1);
    status_init(puVar1 + -2);
  }
  if (param_2 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      status_init();
    }
    while (*(int *)(param_1 + 0x1c) != 0) {
      while (puVar1 = (undefined4 *)FUN_0c72aee8(param_1 + 0x1c), puVar1 != (undefined4 *)0x0) {
        if (-1 < (int)((uint)*(byte *)((int)puVar1 + 10) << 0x1f)) {
          status_init(*puVar1);
        }
        status_init(puVar1 + -1);
        if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0c744c34;
      }
    }
LAB_0c744c34:
    status_init(param_1);
  }
  return;
}


