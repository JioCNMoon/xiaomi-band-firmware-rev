// fromEntries @ 0xc27b114  (thumb)

void fromEntries(int param_1,int param_2)

{
  undefined2 *puVar1;
  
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


