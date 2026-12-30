// FUN_0c5ef6ac @ 0xc5ef6ac  (thumb)

int FUN_0c5ef6ac(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcStack_14;
  
  if (param_1 == (char *)0x0) {
    FUN_0c5ed29c(0x2cbfb898);
  }
  else {
    pcStack_14 = (char *)0x0;
    iVar1 = sgateway(param_1,&pcStack_14,10);
    if ((((pcStack_14 != (char *)0x0) && (pcStack_14 != param_1)) && (*pcStack_14 == '\0')) &&
       (piVar2 = (int *)FUN_0c1245bc(), *piVar2 != 0x22)) {
      if (iVar1 - 0x65U < 99) {
        iVar1 = FUN_0c5ef578(1);
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_0c5ed29c(0x2cbfb8f8);
      }
      else {
        FUN_0c5ed29c(0x2cbfb8bc,iVar1);
      }
    }
  }
  return 0;
}


