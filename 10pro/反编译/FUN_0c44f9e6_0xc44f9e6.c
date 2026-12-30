// FUN_0c44f9e6 @ 0xc44f9e6  (thumb)

void FUN_0c44f9e6(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*param_1 != 0x100001) {
    return;
  }
  iVar1 = FUN_0c9b2f3c();
  if (iVar1 != 1) {
    uRam201101c4 = 0;
    FUN_0c44b2c8();
    FUN_0c44afa4();
    return;
  }
  FUN_0c130d20(6,0x2cb98f8c,0x2cb98d18,0x2cd1f964,param_4);
  uRam201101c4 = 1;
  return;
}


