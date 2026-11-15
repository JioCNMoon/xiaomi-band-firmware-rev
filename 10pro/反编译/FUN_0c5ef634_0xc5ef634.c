// FUN_0c5ef634 @ 0xc5ef634  (FUN_0c3a2658)

int FUN_0c5ef634(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *apcStack_1c [2];
  
  if (param_1 == (char *)0x0) {
    func_0x0c5ed29c(0x2cbfb7f8);
  }
  else {
    apcStack_1c[0] = (char *)0x0;
    iVar1 = func_0x0c12c1a0(param_1,apcStack_1c,10);
    if ((((apcStack_1c[0] == (char *)0x0) || (apcStack_1c[0] == param_1)) ||
        (*apcStack_1c[0] != '\0')) || (piVar2 = (int *)func_0x0c1245bc(), *piVar2 == 0x22)) {
      func_0x0c5ed29c(0x2cbfb818,param_1);
    }
    else if (iVar1 - 1U < 0x31) {
      iVar1 = FUN_unresolved(0);
      if (iVar1 != 0) {
        return iVar1;
      }
      func_0x0c5ed29c(0x2cbfb874);
    }
    else {
      func_0x0c5ed29c(0x2cbfb83c,iVar1);
    }
  }
  return 0;
}


