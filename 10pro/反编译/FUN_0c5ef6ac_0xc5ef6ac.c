// FUN_0c5ef6ac @ 0xc5ef6ac  (FUN_0c3a2658)

int FUN_0c5ef6ac(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcStack_14;
  
  if (param_1 == (char *)0x0) {
    func_0x0c5ed29c(0x2cbfb898);
  }
  else {
    pcStack_14 = (char *)0x0;
    iVar1 = func_0x0c12c1a0(param_1,&pcStack_14,10);
    if ((((pcStack_14 != (char *)0x0) && (pcStack_14 != param_1)) && (*pcStack_14 == '\0')) &&
       (piVar2 = (int *)func_0x0c1245bc(), *piVar2 != 0x22)) {
      if (iVar1 - 0x65U < 99) {
        iVar1 = FUN_unresolved(1);
        if (iVar1 != 0) {
          return iVar1;
        }
        func_0x0c5ed29c(0x2cbfb8f8);
      }
      else {
        func_0x0c5ed29c(0x2cbfb8bc,iVar1);
      }
    }
  }
  return 0;
}


