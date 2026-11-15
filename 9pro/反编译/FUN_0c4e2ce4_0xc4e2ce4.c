//  @ 0xc4e2ce4  (thumb)

undefined4 FUN_0c4e2ce4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_188;
  undefined1 auStack_184 [124];
  undefined4 uStack_108;
  undefined1 auStack_104 [260];
  
  iVar1 = func_0x0c06683a(param_1,0x2c7bcb00);
  if (iVar1 == 0) {
    func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdaf8,0x144,0x2c7bcb30);
    uVar2 = 99;
  }
  else {
    uStack_108 = 0;
    func_0x0c4349c0(auStack_104,0,0xfc);
    iVar1 = func_0x0c4e5b0c(param_1,0x2c7bcb58,&uStack_108);
    if ((iVar1 == 0) && ((char)uStack_108 != '\0')) {
      func_0x0c4e4dc0(0x2c7bcbb4,0x2c7bc754,0x2c7bc738,0x2c7bdaf8,0x147,&uStack_108);
      iVar1 = func_0x0c06683a(&uStack_108,0x2c7bd0cc);
      if (iVar1 == 0) {
        func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdaf8,0x148,0x2c7bd0dc);
        uVar2 = 99;
      }
      else {
        uStack_188 = 0;
        func_0x0c4349c0(auStack_184,0,0x7c);
        iVar1 = func_0x0c4e5b0c(&uStack_108,0x2c7bd10c,&uStack_188);
        if ((iVar1 == 0) && ((char)uStack_188 != '\0')) {
          func_0x0c4e4dc0(0x2c7bd180,0x2c7bc754,0x2c7bc738,0x2c7bdaf8,0x14b,&uStack_188);
          uVar2 = 0;
        }
        else {
          func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdaf8,0x14a,0x2c7bd118);
          uVar2 = 99;
        }
      }
    }
    else {
      func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdaf8,0x146,0x2c7bcb60);
      uVar2 = 99;
    }
  }
  return uVar2;
}


