// FUN_0c5cee8a @ 0xc5cee8a  (thumb)

void FUN_0c5cee8a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  uStack_18 = param_1;
  FUN_0ca4ef40(6,0,0x2cc3c430,0x2cc30850);
  iVar1 = iRam20104d6c;
  if (iRam20104d6c != 0) {
    *(undefined4 *)(iRam20104d6c + 0x80) = param_1;
    *(undefined4 *)(iVar1 + 0x84) = param_2;
    return;
  }
  uStack_4 = 0x2cc30850;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3c448,apuStack_24);
  }
  return;
}


