// FUN_0c26e418 @ 0xc26e418  (thumb)

undefined4 FUN_0c26e418(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(*(int *)(param_1 + 8) + 0x1ae) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x1ae) = 0;
    FUN_0c24167c(*(undefined4 *)(param_1 + 0x10));
  }
  uVar1 = 0x10000001;
  if (*(char *)(param_1 + 0x54) != '\0') {
    uVar1 = 0;
  }
  return uVar1;
}


