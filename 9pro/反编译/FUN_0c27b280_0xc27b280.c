//  @ 0xc27b280  (thumb)

void FUN_0c27b280(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  func_0x0c06b0e8(6,0x2c6bd5e1,0x2c6bf31a,0x2c6bfd88,param_4);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6ac8c7,0x2c6bf31a,0x2c6bfd88,param_4);
  }
  else {
    puVar1 = (undefined1 *)func_0x0c071170(0xc);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 2;
      puVar1[1] = param_3;
      *(undefined4 *)(puVar1 + 4) = 0;
      *(undefined1 **)(param_1 + 0x38) = puVar1;
      func_0x0c481e18(param_2,puVar1,1);
    }
  }
  return;
}


