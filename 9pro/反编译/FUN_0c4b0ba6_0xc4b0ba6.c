// FUN_0c4b0ba6 @ 0xc4b0ba6  (thumb)

undefined4 FUN_0c4b0ba6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x11,0x2c7acffa,param_1,param_4,param_4);
    FUN_0c064b8a(0x2c7ad319,0x51b,0x2c7ad00e);
  }
  func_0x0c4349d0();
  cVar1 = *(char *)(param_1 + 0x200eaec8);
  *(undefined1 *)(param_1 + 0x200eaec8) = 0xff;
  func_0x0c4347c8();
  if (cVar1 == -1) {
    uVar2 = 0;
  }
  else {
    FUN_0c4acf10(cVar1);
    uVar2 = FUN_0c4ad320(cVar1);
    FUN_0c4ad11c(cVar1);
  }
  return uVar2;
}


