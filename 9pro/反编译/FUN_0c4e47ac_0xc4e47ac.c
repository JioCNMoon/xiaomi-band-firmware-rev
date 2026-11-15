//  @ 0xc4e47ac  (thumb)

int FUN_0c4e47ac(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  int iStack_c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_24 = 0x12;
  iStack_c = 0;
  iStack_c = func_0x0c201cf4(&uStack_20,&uStack_24);
  if (iStack_c == 0) {
    iVar1 = func_0x0c434888(&uStack_20);
    if (iVar1 == 0x11) {
      *param_2 = 0x11;
      func_0x0c0669b4(param_1,&uStack_20);
      iStack_c = 0;
    }
    else {
      func_0x0c4e4dc0(0x2c7bdda8,0x2c7bdd34,0x2c7bdcf3,0x2c7be0ec,0xb0,&uStack_20);
      iStack_c = 99;
    }
  }
  else {
    func_0x0c4e4dc0(0x2c7bdd3c,0x2c7bdd34,0x2c7bdcf3,0x2c7be0ec,0xae,0x2c7bdd64);
  }
  return iStack_c;
}


