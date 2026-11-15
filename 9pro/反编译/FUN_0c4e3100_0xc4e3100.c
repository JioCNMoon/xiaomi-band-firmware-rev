//  @ 0xc4e3100  (thumb)

uint FUN_0c4e3100(byte param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c4e4e60();
  if (iVar1 == 0xa5) {
    func_0x0c4e4dc0(0x2c7bd1f8,0x2c7bc754,0x2c7bc738,0x2c7bdb2c,0x1a6);
    uVar2 = (uint)param_1;
    if (uVar2 == 0) {
      FUN_0c4e2e54(param_2,param_3);
      func_0x0c4349c0(param_4,0,4);
    }
    else {
      func_0x0c4e31cc(param_2,param_3,param_4);
      uVar2 = 0x200ee9b2;
      uRam200ee9b2 = 1;
    }
  }
  else {
    func_0x0c4e4dc0(0x2c7bd1ac,0x2c7bc754,0x2c7bc738,0x2c7bdb2c,0x1a3);
    func_0x0c4e4dc0(0x2c7bd1d0,0x2c7bc778,0x2c7bc738,0x2c7bdb2c,0x1a4,1);
    uRam200ee970 = 2;
    uRam200ee971 = 1;
    (*pcRam200ee96c)(0x200ee970);
    uVar2 = 99;
  }
  return uVar2;
}


