// at_cmd @ 0xc7105e4  (FUN_0c3a2658)

void at_cmd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x10c) != '\0') {
    *(uint *)(param_1 + 0x4c) = *(ushort *)(param_1 + 0x10) & 0x100;
    return;
  }
  func_0x0c4c8980(param_1 + 0x3c,0,0xd4,param_4,param_4);
  func_0x0c4c8db0(param_1 + 0x44,param_1 + 8,6);
  func_0x0c710f24(param_1 + 0x3c,0xffffffff);
  *(undefined4 *)(param_1 + 0xac) = uRam20138fe0;
  *(uint *)(param_1 + 0x4c) = *(ushort *)(param_1 + 0x10) & 0x100;
  uVar1 = func_0x0c642800();
  *(int *)(param_1 + 0x108) = param_1;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined1 *)(param_1 + 0x10c) = 1;
  return;
}


