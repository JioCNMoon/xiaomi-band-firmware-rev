// FUN_0cb1c120 @ 0xcb1c120  (thumb)

undefined4 FUN_0cb1c120(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0cb1cb54();
  *param_1 = iVar1;
  FUN_0cb2a138(0x2cd12028,0x2cbbff2c,0x2cd11fd0,0x2ce92890,0x15,iVar1);
  iVar1 = *param_1;
  if (iVar1 < 8) {
    if (2 < iVar1) {
      *param_1 = 2;
      return 0;
    }
    if (iVar1 == 2) {
      *param_1 = 0xff;
      return 0;
    }
  }
  else if (iVar1 == 0xa5) {
    *param_1 = 0xa5;
    FUN_0cb1d024();
    return 0;
  }
  *param_1 = 0;
  FUN_0cb1d024();
  return 0;
}


