// FUN_0c71ef10 @ 0xc71ef10  (thumb)

void FUN_0c71ef10(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x270) != '\0') {
    return;
  }
  *(int *)(param_1 + 0x26c) = param_1;
  uVar1 = FUN_0c642800();
  *(undefined4 *)(param_1 + 0x264) = uVar1;
  uVar1 = FUN_0c642800();
  *(undefined4 *)(param_1 + 0x268) = uVar1;
  FUN_0c71f84c(param_1 + 0x174,0);
  FUN_0c71f84c(param_1 + 0x174,1);
  *(undefined1 *)(param_1 + 0x270) = 1;
  return;
}


