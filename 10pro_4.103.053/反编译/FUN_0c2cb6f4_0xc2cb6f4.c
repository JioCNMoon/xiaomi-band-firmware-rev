// FUN_0c2cb6f4 @ 0xc2cb6f4  (thumb)

undefined4 FUN_0c2cb6f4(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(*(int *)(param_1 + 8) + 0x1ae) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x1ae) = 0;
    FUN_0c29eca8(*(undefined4 *)(param_1 + 0x10));
  }
  uVar1 = 0x10000001;
  if (*(char *)(param_1 + 0x54) != '\0') {
    uVar1 = 0;
  }
  return uVar1;
}


