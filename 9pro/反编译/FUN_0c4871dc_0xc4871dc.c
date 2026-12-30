// FUN_0c4871dc @ 0xc4871dc  (thumb)

undefined4 FUN_0c4871dc(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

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
    *param_5 = *(undefined4 *)(param_1 + param_3 * 4 + 4);
    return 0;
  }
  return 2;
}


