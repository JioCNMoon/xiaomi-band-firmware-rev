// FUN_0c75f330 @ 0xc75f330  (thumb)

void FUN_0c75f330(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 10) == '\x01') {
    uVar1 = (uint)*(ushort *)(param_1 + 0xe) << 0x10 | 4;
  }
  else {
    uVar1 = (uint)*(ushort *)(param_1 + 0xc);
  }
  CHARSET_REGISTRY(param_2,uVar1,param_3,*(char *)(param_1 + 10),param_4);
  *(char *)(param_1 + 7) = *(char *)(param_1 + 7) + '\x01';
  return;
}


