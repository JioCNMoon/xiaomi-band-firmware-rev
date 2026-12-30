// FUN_0c893e54 @ 0xc893e54  (thumb)

undefined4 FUN_0c893e54(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  uint in_r12;
  uint in_lr;
  
  do {
    if (param_4[2] == in_r12) {
      (*(code *)param_4[4])();
      return 0;
    }
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto LAB_0c893e6e;
      if (in_r12 == param_4[1]) break;
      if (in_lr != (param_3 & param_4[1])) {
LAB_0c893e6e:
        uVar1 = FUN_0c8c83e8();
        return uVar1;
      }
    }
  } while( true );
}


