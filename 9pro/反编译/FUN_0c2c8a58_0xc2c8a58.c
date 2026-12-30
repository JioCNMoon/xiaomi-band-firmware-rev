// FUN_0c2c8a58 @ 0xc2c8a58  (thumb)

undefined4 FUN_0c2c8a58(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c77c20c;
  }
  else {
    if (param_2 != 0) {
      iVar1 = weatherCurrentWindSpeed(0x2c652694,param_1,param_2,1000);
      if (iVar1 != 1000) {
        FUN_0c06b0e8(3,0x2c6dad8f,0x2c6526b4,0x2c6dcc75);
        return 0xffffffff;
      }
      return 0;
    }
    uVar2 = 0x2c6549c4;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcc75,uVar2);
  return 0xffffffff;
}


