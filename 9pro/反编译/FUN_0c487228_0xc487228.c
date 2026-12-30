// FUN_0c487228 @ 0xc487228  (thumb)

undefined4 FUN_0c487228(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    return 1;
  }
  if (1 < param_2) {
    if (param_2 - 3 < 2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    return uVar1;
  }
  if ((param_4 == 0) && (param_3 < 0x10)) {
    *(undefined4 *)(param_1 + param_3 * 4 + 4) = *param_5;
    return 0;
  }
  return 2;
}


