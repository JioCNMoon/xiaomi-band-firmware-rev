// FUN_0c6b40ec @ 0xc6b40ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6b40ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else if (*(uint *)(param_1 + 0x278) < 0x78) {
    FUN_0c36f218(2,0x2ccd12f4,_FUN_0c6b4150,*(uint *)(param_1 + 0x278),param_1,param_2,param_3);
    uVar1 = 0x32;
  }
  else if (*(uint *)(param_1 + 0x280) < 0x78) {
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd1309,*(uint *)(param_1 + 0x280),param_1,param_2,param_3);
    uVar1 = 0x33;
  }
  else if (*(float *)(param_1 + 0x27c) == -1.0) {
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd1314,0xbff00000,0,0xbff00000,param_3);
    uVar1 = 0x34;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


