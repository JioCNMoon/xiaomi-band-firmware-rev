//  @ 0xc27b110  (thumb)

void FUN_0c27b110(int param_1,int param_2)

{
  undefined2 *puVar1;
  int unaff_r4;
  int unaff_r5;
  char in_NG;
  
  if (in_NG != '\0') {
    func_0x0c06b0e8(6,0x2c6bd570,0x2c6bf31a,0x2c6bfd74);
    if (param_2 == 0) {
      func_0x0c06b0e8(3,0x2c6ac8c7,0x2c6bf31a,0x2c6bfd74);
    }
    else {
      puVar1 = (undefined2 *)func_0x0c071170(0xc);
      if (puVar1 != (undefined2 *)0x0) {
        *puVar1 = 0xa01;
        *(undefined4 *)(puVar1 + 2) = 0;
        *(undefined2 **)(param_1 + 0x38) = puVar1;
        func_0x0c481e18(param_2,puVar1,1);
      }
    }
    return;
  }
  func_0x0c06b0e8();
  if (unaff_r4 == 0) {
    func_0x0c06b0e8(3,0x2c6ac8c7,0x2c6bf31a,0x2c6bfd7e);
  }
  else {
    iRam200cde00 = unaff_r4;
    puVar1 = (undefined2 *)func_0x0c071170(0xc);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0xa00;
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined2 **)(unaff_r5 + 0x38) = puVar1;
      func_0x0c481e18();
    }
  }
  return;
}


