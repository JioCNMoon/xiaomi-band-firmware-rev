// FUN_0c6b44c0 @ 0xc6b44c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6b44c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else if (param_2 - 0xfU < 0x4c) {
    *(undefined4 *)(param_1 + 0x2a8) = param_3;
    *(undefined4 *)(param_1 + 0x2ac) = param_4;
    *(char *)(param_1 + 0x2a0) = (char)param_2;
    *(undefined1 *)(param_1 + 0x2b0) = 1;
    FUN_0c36f218(2,_FUN_0c6b44fc,0x2ccd13ac,param_2,param_3,param_4);
    uVar1 = 0;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


