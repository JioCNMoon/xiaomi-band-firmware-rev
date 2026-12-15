// FUN_0c2b3c62 @ 0xc2b3c62  (thumb)

undefined4 FUN_0c2b3c62(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (*param_1 == 0xbab1e) {
    if ((int)((uint)*(byte *)((int)param_1 + 0x10d) << 0x1d) < 0) {
      uVar1 = 8;
    }
    else if (param_4 < 0) {
      uVar1 = 10;
    }
    else {
      uVar1 = FUN_0c2b3484();
    }
    return uVar1;
  }
  return 1;
}


