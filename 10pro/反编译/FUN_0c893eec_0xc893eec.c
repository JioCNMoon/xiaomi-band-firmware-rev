// FUN_0c893eec @ 0xc893eec  (thumb)

undefined4 FUN_0c893eec(undefined4 param_1,uint param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r5;
  int *unaff_r6;
  uint in_r12;
  
  do {
    if (param_3 == param_2) {
      iVar2 = (**(code **)(*unaff_r6 + 0xec))();
      if (iVar2 != 0) {
        (*(code *)param_4[3])();
      }
      return 0;
    }
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto LAB_0c893e94;
      uVar3 = param_4[1];
      if (param_2 == uVar3) break;
      if (unaff_r5 <= uVar3) {
        uVar3 = uVar3 - unaff_r5 * (uVar3 / unaff_r5);
      }
      if (in_r12 != uVar3) {
LAB_0c893e94:
        uVar1 = FUN_0c8c879c();
        return uVar1;
      }
    }
    param_3 = param_4[2];
  } while( true );
}


