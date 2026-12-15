// FUN_0c6be028 @ 0xc6be028  (thumb)

void FUN_0c6be028(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x100);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5d4) != '\0') {
      (**(code **)(iVar1 + 0x34))();
      iVar1 = *(int *)(param_1 + 0x100);
    }
    (**(code **)(iVar1 + 0x30))();
    *(undefined1 *)(param_1 + 0x5d4) = 1;
  }
  return;
}


