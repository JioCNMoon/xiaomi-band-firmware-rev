// FUN_0c2e7c94 @ 0xc2e7c94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e7c94(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  char cStack_14f;
  uint uStack_10;
  
  uStack_10 = (uint)*(ushort *)(param_2 + 0x2c);
  FUN_0c06b0e8(6,0x2c6e9231,0x2c6e919f,0x2c6ebd66,cRam200d1148);
  iVar1 = iRam200bd310;
  if (cRam200bd30c == '\0') {
    if (cRam200d1148 == '\0') {
      return;
    }
    cRam200d1148 = cRam200bd30c;
    uRam200d1250 = num_connects();
    if (iVar1 < 0x62) {
      uRam200d124c = 2;
    }
    else {
      uRam200d124c = 3;
      FUN_0c06b0e8(6,0x2c6e9248,0x2c6e919f,0x2c6ebd66,iVar1);
    }
  }
  else {
    cRam200d1148 = '\x01';
    uRam200d124c = 2;
    uRam200d1250 = num_connects(0);
  }
  FUN_0c06b0e8(6,_FUN_0c2e7d6c,0x2c6e919f,0x2c6ebd66,uRam200d124c);
  weatherCurrentWindSpeed(0x2c6e927d,0x2c6e9274,0x200d124c,8);
  func_0x0c4349c0(auStack_160,0,0x150);
  auStack_160[0] = 0x44f02;
  uStack_158 = 0x31;
  uStack_150 = 1;
  cStack_14f = '\x02' - cRam200d1148;
  FUN_0c44f53e(auStack_160);
  return;
}


