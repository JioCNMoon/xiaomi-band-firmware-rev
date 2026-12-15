// FUN_0c9ab43e @ 0xc9ab43e  (thumb)

void FUN_0c9ab43e(undefined4 *param_1)

{
  int iVar1;
  
  while (iVar1 = FUN_0c99ce64(param_1 + 4), iVar1 != 0) {
    FUN_0c99cc54();
  }
  while (iVar1 = FUN_0c99ce64(param_1 + 1), iVar1 != 0) {
    FUN_0c99cc54();
  }
  *(undefined1 *)(*(byte *)((int)param_1 + 0x1f) + 0x2011f220) = 0;
  *param_1 = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0xff;
  return;
}


