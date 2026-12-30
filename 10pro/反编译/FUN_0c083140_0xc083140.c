// FUN_0c083140 @ 0xc083140  (thumb)

void FUN_0c083140(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x114) = 0;
  uVar1 = FUN_0c0a9560(param_2,0xff);
  *(char *)(param_1 + 0x115) = (char)uVar1;
  *(char *)(param_1 + 0x116) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0x117) = (char)((uint)uVar1 >> 0x10);
  *(char *)(param_1 + 0x118) = (char)((uint)uVar1 >> 0x18);
  return;
}


