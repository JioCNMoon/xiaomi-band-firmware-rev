// FUN_0ca8674c @ 0xca8674c  (thumb)

int FUN_0ca8674c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int aiStack_1c [2];
  
  iVar1 = FUN_0ca705c0(param_1,param_2,aiStack_1c,0x30);
  if (iVar1 == 0) {
    if (param_2 != *param_1 + aiStack_1c[0]) {
      return -0x3b66;
    }
    iVar1 = FUN_0ca705c0(param_1,param_2,aiStack_1c,2);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca8a270(param_3,*param_1,aiStack_1c[0],0,0,0,0,0,0,0,0);
      if (iVar1 == 0) {
        *param_1 = aiStack_1c[0] + *param_1;
        iVar1 = FUN_0ca705c0(param_1,param_2,aiStack_1c,2);
        if (iVar1 != 0) goto LAB_0ca8677a;
        iVar1 = FUN_0ca8a270(param_3,0,0,0,0,0,0,0,0,*param_1,aiStack_1c[0]);
        if (iVar1 == 0) {
          *param_1 = *param_1 + aiStack_1c[0];
          iVar1 = FUN_0ca8a2e4(param_3);
          if ((iVar1 == 0) && (iVar1 = FUN_0ca8a574(param_3), iVar1 == 0)) {
            if (*param_1 != param_2) {
              return -0x3b66;
            }
            return 0;
          }
        }
      }
      return -0x3b00;
    }
  }
LAB_0ca8677a:
  return iVar1 + -0x3b00;
}


