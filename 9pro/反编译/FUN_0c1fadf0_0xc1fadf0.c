//  @ 0xc1fadf0  (thumb)

void FUN_0c1fadf0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != param_2) {
    if (param_2 == 2) {
      func_0x0c06b0e8(4,0x2c68f085,0x2c68a8b2,0x2c691004,param_4);
      iVar1 = func_0x0c4e1ccc();
      if (iVar1 != 0) {
        if (iRam200c9d44 != 0) {
          func_0x0c1d8698();
          iRam200c9d44 = 0;
        }
        iRam200c9d44 = FUN_0c1da288(&UNK_0c27e989,200,0);
        if (iRam200c9d44 == 0) {
          func_0x0c06b0e8(4,0x2c68f0a2,0x2c68a8b2,0x2c691004,param_4);
        }
      }
    }
    else {
      func_0x0c06b0e8(4,0x2c68f0d2,0x2c68a8b2,0x2c691004,param_4);
      if (iRam200c9d48 != 0) {
        func_0x0c1d8698();
        iRam200c9d48 = 0;
      }
      if (iRam200c9a4c != 0) {
        func_0x0c1d8698();
        iRam200c9a4c = 0;
      }
      if (iRam200c9e8c != 0) {
        func_0x0c1d8698();
        iRam200c9e8c = 0;
      }
    }
  }
  return;
}


