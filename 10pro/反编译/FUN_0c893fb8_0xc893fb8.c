// FUN_0c893fb8 @ 0xc893fb8  (thumb)

undefined4 FUN_0c893fb8(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  
  while (in_lr == unaff_r5) {
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto LAB_0c893f52;
      unaff_r5 = param_3 & param_4[1];
      if (in_r12 != param_4[1]) break;
      if (param_4[2] == in_r12) {
        (*(code *)param_4[4])();
        return 0;
      }
    }
  }
LAB_0c893f52:
  uVar1 = FUN_0c8c8480();
  return uVar1;
}


