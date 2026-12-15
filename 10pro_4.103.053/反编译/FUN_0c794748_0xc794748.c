// FUN_0c794748 @ 0xc794748  (thumb)

undefined4 FUN_0c794748(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8c0c8,0x2cca1904,0x2cde1608);
    uVar1 = 0;
  }
  else {
    if (param_2 == 0) {
      param_2 = 0x2ccef414;
    }
    uVar1 = FUN_0c8753e0();
    func_0x0c596248(uVar1,0x148,0x58);
    FUN_0c8755f8(uVar1,0x2cbe8de4,param_2);
    uVar2 = FUN_0c909348(0x20119f74);
    FUN_0c87559c(uVar1,uVar2);
    FUN_0c875540(uVar1,0xffffff);
    func_0x0c5964b8(uVar1,0x400);
    func_0x0c5964b8(uVar1,0x10);
  }
  return uVar1;
}


