//  @ 0xc4e1c08  (thumb)

undefined4 FUN_0c4e1c08(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    func_0x0c4e4dc0(0x2c7bc4ac,0x2c7bc4a4,0x2c7bc495,0x2c7bc5a8,8);
    uVar2 = 0x13;
  }
  else {
    iVar1 = func_0x0c4e4e60();
    if (iVar1 == 0xa5) {
      iVar1 = func_0x0c4f8d22(param_1,param_2);
      if ((iVar1 == 0) && (*param_2 != 0)) {
        func_0x0c4e4560(param_1);
        func_0x0c4e4dc0(0x2c7bc550,0x2c7bc4d8,0x2c7bc495,0x2c7bc5a8,0x19,*param_2,param_1);
        uVar2 = 0;
      }
      else {
        func_0x0c4e4dc0(0x2c7bc518,0x2c7bc4a4,0x2c7bc495,0x2c7bc5a8,0x13,iVar1);
        uVar2 = 99;
      }
    }
    else {
      func_0x0c4e4dc0(0x2c7bc4e0,0x2c7bc4d8,0x2c7bc495,0x2c7bc5a8,0xc);
      uVar2 = 4;
    }
  }
  return uVar2;
}


