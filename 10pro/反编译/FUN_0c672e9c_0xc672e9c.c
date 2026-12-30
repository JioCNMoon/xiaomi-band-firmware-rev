// FUN_0c672e9c @ 0xc672e9c  (thumb)

undefined4 FUN_0c672e9c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (*(char *)(param_4 + 0x54) != '\0') {
    return 4;
  }
  if (param_1 <= (uint)*(ushort *)(param_4 + 0x58) * 0x10) {
    if (*(char *)(param_4 + 0x5b) != '\0') {
      *(byte *)(param_4 + 0x9f) = *(byte *)(param_4 + 0x9f) & 0xfe;
      *(uint *)(param_4 + 0x60) = param_1;
      *(undefined4 *)(param_4 + 100) = 0;
      *(undefined4 *)(param_4 + 0x68) = param_2;
      uVar1 = FUN_0c672184(param_4);
      return uVar1;
    }
    return 0xe6;
  }
  return 0xe0;
}


