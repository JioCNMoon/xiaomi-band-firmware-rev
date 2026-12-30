// FUN_0c2808a8 @ 0xc2808a8  (thumb)

undefined4 FUN_0c2808a8(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1[2];
  if (uVar2 < (uint)param_1[1]) {
    if ((code *)param_1[5] == (code *)0x0) {
      uVar1 = param_1[1] - uVar2;
      if (param_3 <= uVar1) {
        uVar1 = param_3;
      }
      func_0x0c4c8db0(param_2,*param_1 + uVar2,uVar1,*param_1,param_4);
    }
    else {
      uVar1 = (*(code *)param_1[5])(param_1,uVar2,param_2,param_3);
    }
    param_1[2] = uVar2 + uVar1;
    if (param_3 <= uVar1) {
      return 0;
    }
  }
  return 0x55;
}


