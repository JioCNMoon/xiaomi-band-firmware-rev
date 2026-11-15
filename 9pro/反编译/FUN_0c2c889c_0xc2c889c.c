//  @ 0xc2c889c  (thumb)

undefined4 FUN_0c2c889c(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x2c6da958;
  }
  else if (*param_1 == 0) {
    uVar1 = 0x2c6da961;
  }
  else if (param_1[1] == 0) {
    uVar1 = 0x2c6da974;
  }
  else {
    if (param_1[2] != 0) {
      func_0x0c06b0e8(6,0x2c6dace0,0x2c6526b4,0x2c6dcc96,*param_1);
      func_0x0c06b0e8(6,0x2c6dacf3,0x2c6526b4,0x2c6dcc96,param_1[1]);
      func_0x0c06b0e8(6,0x2c6dad0a,0x2c6526b4,0x2c6dcc96,param_1[2]);
      func_0x0c06b0e8(6,0x2c6dad1e,0x2c6526b4,0x2c6dcc96,param_1[4],param_1[5]);
      func_0x0c06b0e8(6,0x2c6dad36,0x2c6526b4,0x2c6dcc96,param_1[9]);
      func_0x0c06b0e8(6,0x2c6dad4b,0x2c6526b4,0x2c6dcc96,(char)param_1[8]);
      return 0;
    }
    uVar1 = 0x2c6da986;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcc96,uVar1);
  return 0xffffffff;
}


