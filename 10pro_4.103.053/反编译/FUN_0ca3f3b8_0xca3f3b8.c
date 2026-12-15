// FUN_0ca3f3b8 @ 0xca3f3b8  (thumb)

undefined4 FUN_0ca3f3b8(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = FUN_0ca4ed90(param_1,0x2ce276f4,4), iVar1 == 0)) {
    if (2 < (ushort)(*(short *)(param_1 + 0x10) - 1U)) {
      return 0xffffffea;
    }
    iVar1 = FUN_0ca41bcc(param_1);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 0xfffffff8;
}


