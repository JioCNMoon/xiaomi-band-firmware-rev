// FUN_0c94add8 @ 0xc94add8  (thumb)

undefined4 FUN_0c94add8(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  uint unaff_r4;
  uint in_r12;
  uint in_lr;
  
  do {
    if (in_r12 == unaff_r4) {
      if (param_4[2] == in_r12) {
        (*(code *)param_4[4])();
        return 0;
      }
    }
    else if (in_lr != (param_3 & unaff_r4)) {
LAB_0c94adfa:
      uVar1 = FUN_0c8c83e8();
      return uVar1;
    }
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) goto LAB_0c94adfa;
    unaff_r4 = param_4[1];
  } while( true );
}


