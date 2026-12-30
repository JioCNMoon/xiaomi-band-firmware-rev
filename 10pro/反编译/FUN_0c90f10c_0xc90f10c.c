// FUN_0c90f10c @ 0xc90f10c  (thumb)

undefined4 FUN_0c90f10c(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int *unaff_r5;
  uint in_r12;
  
  do {
    while( true ) {
      param_4 = (int *)*param_4;
      if (param_4 == (int *)0x0) goto LAB_0c90f06c;
      if (unaff_r4 != param_4[1]) break;
      if (param_4[2] == unaff_r4) {
        iVar2 = (**(code **)(*unaff_r5 + 0xec))();
        if (iVar2 != 0) {
          (*(code *)param_4[3])();
        }
        return 0;
      }
    }
  } while (in_r12 == (param_2 & param_4[1]));
LAB_0c90f06c:
  uVar1 = FUN_0c8c86e8();
  return uVar1;
}


