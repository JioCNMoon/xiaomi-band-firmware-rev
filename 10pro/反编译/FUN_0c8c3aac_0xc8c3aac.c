// FUN_0c8c3aac @ 0xc8c3aac  (thumb)

undefined4 FUN_0c8c3aac(undefined4 param_1,uint param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int *unaff_r6;
  uint in_r12;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      if (in_r12 != (param_3 & unaff_r4)) {
LAB_0c8c3a20:
        uVar1 = FUN_0c8c86e8();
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
    if (param_4 == (int *)0x0) goto LAB_0c8c3a20;
    unaff_r4 = param_4[1];
    in_ZR = param_2 == unaff_r4;
  } while( true );
}


