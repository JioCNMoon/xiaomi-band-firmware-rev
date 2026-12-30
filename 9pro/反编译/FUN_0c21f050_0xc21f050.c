// FUN_0c21f050 @ 0xc21f050  (thumb)

void FUN_0c21f050(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((iRam200cb6a8 != 0) && (cRam200a3ca6 == '\x03')) {
    FUN_0c1bbaba(iRam200cb6a8,1,param_1 + -4,3,param_4,param_1,param_1 << 4);
  }
  if ((iRam200cb6a4 != 0) && (cRam200a3ca6 == '\x03')) {
    FUN_0c1bbaba(iRam200cb6a4,1);
  }
  if ((iRam200cb42c != 0) && (cRam200a3ca6 == '\x03')) {
    FUN_0c1bbaba(iRam200cb42c,1);
  }
  cRam200a3ca6 = uRam200a3944;
  uRam200a3944 = 2;
  return;
}


