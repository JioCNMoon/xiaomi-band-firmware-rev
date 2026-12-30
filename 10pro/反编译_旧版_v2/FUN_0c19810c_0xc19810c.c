// FUN_0c19810c @ 0xc19810c  (FUN_0c3a2658)

int FUN_0c19810c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int aiStack_1c [2];
  
  iVar1 = FUN_0c18343c(param_1,param_2,aiStack_1c,0x30);
  if (iVar1 == 0) {
    if (param_2 != *param_1 + aiStack_1c[0]) {
      return -0x3b66;
    }
    iVar1 = FUN_0c18343c(param_1,param_2,aiStack_1c,2);
    if (iVar1 == 0) {
      iVar1 = func_0x0c19bbdc(param_3,*param_1,aiStack_1c[0],0,0,0,0,0,0,0,0);
      if (iVar1 == 0) {
        *param_1 = aiStack_1c[0] + *param_1;
        iVar1 = FUN_0c18343c(param_1,param_2,aiStack_1c,2);
        if (iVar1 != 0) goto LAB_0c19813a;
        iVar1 = func_0x0c19bbdc(param_3,0,0,0,0,0,0,0,0,*param_1,aiStack_1c[0]);
        if (iVar1 == 0) {
          *param_1 = *param_1 + aiStack_1c[0];
          iVar1 = func_0x0c19bc50(param_3);
          if ((iVar1 == 0) && (iVar1 = func_0x0c19bed8(param_3), iVar1 == 0)) {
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
LAB_0c19813a:
  return iVar1 + -0x3b00;
}


