/* on_unsub_prop_v2 @ 0xc7a617c */

int * on_unsub_prop_v2(undefined4 param_1,undefined4 param_2,code *param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  
  if ((*(code **)(param_4 + 0x14) == param_3) ||
     (iVar1 = (**(code **)(param_4 + 0x14))(), iVar1 != 0)) {
    if (unaff_r4[2] != 0) {
      func_0x0c7a0f98(unaff_r4[2],*(undefined4 *)(unaff_r5 + 4));
    }
  }
  else {
    if (*(code **)(*unaff_r4 + 4) == pcRam0c7a61bc) {
      func_0x0c7a5f08();
      func_0x0c6888b8();
    }
    else {
      (**(code **)(*unaff_r4 + 4))();
    }
    unaff_r4 = (int *)0x0;
  }
  return unaff_r4;
}

