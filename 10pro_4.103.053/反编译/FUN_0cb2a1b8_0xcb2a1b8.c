// FUN_0cb2a1b8 @ 0xcb2a1b8  (thumb)

int FUN_0cb2a1b8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_28 = 0x12;
  iVar1 = FUN_0c61ac3c(&uStack_24,&uStack_28);
  if (iVar1 == 0) {
    iVar2 = func_0x0cbbb1f8(&uStack_24);
    if (iVar2 == 0x11) {
      *param_2 = 0x11;
      func_0x0cbbb0c0(param_1,&uStack_24);
    }
    else {
      FUN_0cb2a138(0x2cd17264,0x2cd11cc8,0x2cd171e8,0x2ce93710,0xb0,&uStack_24);
      iVar1 = 99;
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd171e8,0x2ce93710,0xae,0x2cd17220);
  }
  return iVar1;
}


