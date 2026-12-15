// FUN_0c2b33dc @ 0xc2b33dc  (thumb)

undefined4 FUN_0c2b33dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x81c) == *(int *)(param_2 + 0x3c) &&
      *(int *)(param_1 + 0x818) == *(int *)(param_2 + 0x38)) {
    if (*(char *)(param_2 + 0x312) != '\0') {
      FUN_0c2991a8(param_2,1,*(char *)(param_2 + 0x312),param_2,param_4);
    }
    return 1;
  }
  return 0;
}


