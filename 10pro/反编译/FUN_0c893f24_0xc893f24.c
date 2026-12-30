// FUN_0c893f24 @ 0xc893f24  (thumb)

undefined4 FUN_0c893f24(uint param_1,uint param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r6;
  uint in_r12;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      if (in_r12 != param_1) {
LAB_0c893e94:
        uVar1 = FUN_0c8c879c();
        return uVar1;
      }
    }
    else if (param_4[2] == param_2) {
      iVar2 = (**(code **)(*unaff_r6 + 0xec))();
      if (iVar2 != 0) {
        (*(code *)param_4[3])();
      }
      return 0;
    }
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) goto LAB_0c893e94;
    in_ZR = param_2 == param_4[1];
    param_1 = param_3 & param_4[1];
  } while( true );
}


