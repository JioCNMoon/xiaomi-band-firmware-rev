// FUN_0c45c938 @ 0xc45c938  (thumb)

void FUN_0c45c938(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(iRam200b9684 + 10) != 0) {
    if (cRam200a0424 == '\0') {
      FUN_0c068350(param_1,0x80,0x2c77ebea);
      cRam200a0424 = '\x01';
    }
    else {
      uVar1 = FUN_0c29bdb0(*(undefined4 *)(iRam200b9684 + 4));
      FUN_0c068350(param_1,0x80,0x2c77ebdd,uVar1,iRam200b9684 + 0x20c,iRam200b9684 + 0x22c);
    }
  }
  return;
}


