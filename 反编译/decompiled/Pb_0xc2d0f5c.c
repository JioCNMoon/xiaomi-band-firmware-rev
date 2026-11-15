/* Pb @ 0xc2d0f5c */

undefined4 Pb(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    uVar1 = 0xffffffee;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_4 + 0xc);
  }
  return uVar1;
}

