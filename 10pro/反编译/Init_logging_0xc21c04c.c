// Init_logging @ 0xc21c04c  (FUN_0c3a2658)

int Init_logging(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    param_2 = 1;
  }
  do {
    iVar1 = func_0x0c10efdc(param_1,8,param_2);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)func_0x0c1245bc();
  } while (*piVar2 == 4);
  piVar2 = (int *)func_0x0c1245bc();
  return -*piVar2;
}


