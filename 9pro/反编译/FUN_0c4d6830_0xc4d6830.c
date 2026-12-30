// FUN_0c4d6830 @ 0xc4d6830  (thumb)

void FUN_0c4d6830(int param_1)

{
  uint uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x10) & 0xf;
  if (((*(ushort *)(param_1 + 0x10) & 0xf) == 0) && (*(char *)(param_1 + 0x6c8) != '\0')) {
    FUN_0c4d76a8();
    FUN_0c4d701c(param_1 + 0x660,uVar1);
    FUN_0c4d6e58(param_1 + 0x660);
    *(uint *)(param_1 + 0x6c4) = uVar1;
    *(char *)(param_1 + 0x6c8) = (char)uVar1;
    return;
  }
  return;
}


