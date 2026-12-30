// FUN_0c94af54 @ 0xc94af54  (thumb)

undefined4 FUN_0c94af54(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int unaff_r6;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      (**(code **)(unaff_r6 + 8))();
      return 0;
    }
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto LAB_0c94af66;
      if (in_r12 == param_4[1]) break;
      if (in_lr != (param_3 & param_4[1])) {
LAB_0c94af66:
        uVar1 = FUN_0c8c8480();
        return uVar1;
      }
    }
    unaff_r6 = (int)(param_4 + 2);
    in_ZR = param_4[2] == in_r12;
  } while( true );
}


