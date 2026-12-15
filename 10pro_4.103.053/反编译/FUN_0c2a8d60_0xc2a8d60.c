// FUN_0c2a8d60 @ 0xc2a8d60  (thumb)

int FUN_0c2a8d60(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f;
  if ((*(byte *)(param_1 + 0xce1) & 1) != 0) {
    return 0;
  }
  if ((((*(char *)(param_1 + 0xcdd) != '\n') && (*(byte *)(param_2 + 0x311) != 10)) &&
      (*(char *)(param_1 + 0xcdc) != '\x01')) && (*(byte *)(param_2 + 0x311) < 0x14)) {
    iVar1 = FUN_0c2bea40(param_1,0x2cbea59c,6);
    if (iVar1 == 0) {
      iVar1 = FUN_0c29e350(param_3,0x2cbea5b4,0x16);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x80;
      return 0;
    }
    uVar2 = FUN_0c2a8cd8(iVar1,0x2cbe6424,7,0x2cbea5a4,0xc);
    *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0x7f | (byte)((uVar2 & 1) << 7);
  }
  return 0;
}


