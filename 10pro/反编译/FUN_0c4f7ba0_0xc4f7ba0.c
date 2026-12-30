// FUN_0c4f7ba0 @ 0xc4f7ba0  (thumb)

undefined4 FUN_0c4f7ba0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbbe1ec,0x2cb7aa24,0x2cd2b8d0);
    return 0;
  }
  if ((param_2 != 0) && (param_2 != 0x32)) {
    if (param_2 == 1) {
      uVar1 = *param_1;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  return param_1[1];
}


