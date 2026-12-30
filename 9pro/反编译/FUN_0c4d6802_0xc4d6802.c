// FUN_0c4d6802 @ 0xc4d6802  (thumb)

undefined4 FUN_0c4d6802(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x6c8) == '\0') {
    FUN_0c4d6de8(param_1 + 0x660);
    uVar1 = FUN_0c4d7b3c();
    *(int *)(param_1 + 0x6c4) = param_1;
    *(undefined1 *)(param_1 + 0x6c8) = 1;
    return uVar1;
  }
  return 0x12;
}


