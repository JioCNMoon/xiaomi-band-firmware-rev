/* WIDGET_2 @ 0xc3f3a48 */

undefined4 WIDGET_2(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 *unaff_r7;
  
  if (param_1 == *(int *)(param_4 + 0x24)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    if (param_1 != *(int *)(param_4 + 0x28)) {
      func_0x0c5ed1c4(1,uRam0c3f3a98,uRam0c3f3a94);
      return 0xffffffff;
    }
  }
  if (*(code **)(param_4 + 0x10) != (code *)0x0) {
    (**(code **)(param_4 + 0x10))(param_4,uVar1,uRam0c3f3df4,param_3,param_4,*unaff_r7);
  }
  return 0;
}

