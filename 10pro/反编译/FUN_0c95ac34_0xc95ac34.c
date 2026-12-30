// FUN_0c95ac34 @ 0xc95ac34  (thumb)

undefined4 FUN_0c95ac34(undefined4 param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r5;
  uint in_r12;
  char in_ZR;
  
  while (in_ZR != '\0') {
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto LAB_0c95ac5e;
      if (param_2 != param_4[1]) break;
      if (param_4[2] == param_2) {
        iVar1 = (**(code **)(*unaff_r5 + 0xec))();
        if (iVar1 != 0) {
          (*(code *)param_4[3])();
        }
        return 0;
      }
    }
    in_ZR = in_r12 == (param_3 & param_4[1]);
  }
LAB_0c95ac5e:
  uVar2 = FUN_0c8c879c();
  return uVar2;
}


