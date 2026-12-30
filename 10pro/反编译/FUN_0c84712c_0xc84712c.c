// FUN_0c84712c @ 0xc84712c  (thumb)

void FUN_0c84712c(char *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 != '\0') {
    return;
  }
  *param_1 = '\x01';
  uVar1 = FUN_0c81d3fc();
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = FUN_0c81d410();
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = FUN_0c81d424();
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = FUN_0c81d3d4();
  FUN_0c15daf8(param_1 + 4,uVar1);
  uVar1 = FUN_0c81d3e8();
  FUN_0c15daf8(param_1 + 0x10,uVar1);
  return;
}


