// FUN_0c95ad04 @ 0xc95ad04  (thumb)

undefined4 FUN_0c95ad04(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  if ((in_ZR == '\0') && (param_4 = (int *)*param_4, param_4 != (int *)0x0)) {
    if (unaff_r4 == 0) {
      do {
        if (in_r12 == param_4[1]) {
          if (param_4[2] == in_r12) {
LAB_0c95acd2:
            (*(code *)param_4[4])();
            return 0;
          }
        }
        else if (in_lr != (param_3 & param_4[1])) break;
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
    }
    else {
      uVar2 = param_4[1];
      if (in_r12 == uVar2) goto LAB_0c95acc8;
      while( true ) {
        if (unaff_r5 <= uVar2) {
          uVar2 = uVar2 - unaff_r5 * (uVar2 / unaff_r5);
        }
        if (in_lr != uVar2) break;
        while( true ) {
          param_4 = (int *)*param_4;
          if (param_4 == (int *)0x0) goto LAB_0c95ad06;
          uVar2 = param_4[1];
          if (in_r12 != uVar2) break;
LAB_0c95acc8:
          if (param_4[2] == in_r12) goto LAB_0c95acd2;
        }
      }
    }
  }
LAB_0c95ad06:
  uVar1 = FUN_0c8c8480();
  return uVar1;
}


