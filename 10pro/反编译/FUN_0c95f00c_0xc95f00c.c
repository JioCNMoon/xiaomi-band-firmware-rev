// FUN_0c95f00c @ 0xc95f00c  (thumb)

undefined4 FUN_0c95f00c(uint param_1,uint param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r6;
  uint in_r12;
  
  do {
    if (param_1 == param_2) {
      iVar2 = (**(code **)(*unaff_r6 + 0xec))();
      if (iVar2 != 0) {
        (**(code **)(unaff_r4 + 4))();
      }
      return 0;
    }
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto LAB_0c95ef74;
      if (param_2 == param_4[1]) break;
      if (in_r12 != (param_3 & param_4[1])) {
LAB_0c95ef74:
        uVar1 = FUN_0c8c879c();
        return uVar1;
      }
    }
    param_1 = param_4[2];
    unaff_r4 = (int)(param_4 + 2);
  } while( true );
}


