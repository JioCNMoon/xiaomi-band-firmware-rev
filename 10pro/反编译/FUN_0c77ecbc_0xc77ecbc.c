// FUN_0c77ecbc @ 0xc77ecbc  (thumb)

void FUN_0c77ecbc(int param_1)

{
  if (((*(uint *)(param_1 + 8) & 0x100) == 0) &&
     (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0)) {
    status_init(**(undefined4 **)(param_1 + 0x18));
    status_init(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


