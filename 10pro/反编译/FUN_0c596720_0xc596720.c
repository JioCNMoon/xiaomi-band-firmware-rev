// FUN_0c596720 @ 0xc596720  (thumb)

void FUN_0c596720(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char acStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined4 auStack_40 [4];
  undefined *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_24;
  
  readjust_scroll(acStack_58,7);
  if (iRam2011eb58 != 0) {
    func_0x0c4c8de8();
    iRam2011eb58 = 0;
  }
  if (acStack_58[0] == '\x01') {
    func_0x0c4c8980(&puStack_44,0,0x2c);
    auStack_40[0] = 0x510007;
    puStack_30 = &UNK_0ca461f1;
    puStack_24 = &UNK_0ca4621d;
    (*pcRam200eb6e4)(&puStack_44);
  }
  else {
    FUN_0c130d20(3,0x2cbe368c,0x2cbe3a14,0x2cd3c6ec);
    if (iRam2011eb58 != 0) {
      func_0x0c4c8de8();
      iRam2011eb58 = 0;
    }
    if ((iRam2011eb64 != 0) && (iRam2011eb60 != 0)) {
      iRam2011eb58 = defineProperties();
      func_0x0c4c8980(auStack_40,0,0x24);
      puStack_44 = &UNK_0c656721;
      auStack_40[0] = FUN_0c125c38(0x2cbe36b0);
      puStack_30 = &UNK_0c656709;
      uStack_2c = FUN_0c125c38(uRam2cd1a6fc);
      uVar1 = iRam2011eb58;
      uVar2 = FUN_0c125c38(0x2cbe36c0);
      FUN_0c40a130(uVar1,4,0x2cbe36d8,uVar2,0,&puStack_44,2);
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_50 = 4;
      FUN_0c9e0aac(&uStack_50);
      return;
    }
  }
  return;
}


