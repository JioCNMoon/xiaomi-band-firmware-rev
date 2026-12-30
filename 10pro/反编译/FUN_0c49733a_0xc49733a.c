// FUN_0c49733a @ 0xc49733a  (thumb)

undefined4 FUN_0c49733a(void)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = func_0x0c4c81c0(uRam201124bc,1);
  if ((iVar1 != 0) && (iVar1 = func_0x0c4c81c0(uRam201124b8,1), iVar1 != 0)) {
    return 0;
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_24 = 0;
  uStack_1c = 7;
  uStack_20 = 0;
  if (cRam201123c0 == '\0') {
    iVar1 = func_0x0c4c8210(&uStack_24);
    if (iVar1 == 7) {
      FUN_0c496a5c();
    }
  }
  else {
    iVar1 = func_0x0c4c8210(&uStack_24);
    if (iVar1 == 7) {
      FUN_0c49724c();
    }
  }
  uRam201123c4 = 0;
  return 1;
}


