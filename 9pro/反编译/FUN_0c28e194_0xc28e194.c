//  @ 0xc28e194  (thumb)

void FUN_0c28e194(int param_1,int param_2)

{
  if (param_2 == 0x12) {
    if (param_1 == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c59ac,0x2c6d85bb);
    }
    else {
      func_0x0c06b0e8(6,0x2c6425db,0x2c6c4ba2,0x2c6c59ac);
      if (cRam200ce8dc != '\0') {
        FUN_0c28aa9c();
        func_0x0c06b0e8(6,0x2c6c4d0d,0x2c6c4ba2,0x2c6c59ac);
        if (*(int *)(iRam200cea14 + 0x24) != 0) {
          func_0x0c1c2784();
        }
        func_0x0c3be6bc(iRam200cea14,1);
        func_0x0c4340b0(iRam200cea14,uRam200ce8e8,1,0);
      }
      if (iRam200cea14 != 0) {
        func_0x0c3bf400();
      }
    }
  }
  return;
}


