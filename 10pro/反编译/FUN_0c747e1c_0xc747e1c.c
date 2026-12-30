// FUN_0c747e1c @ 0xc747e1c  (thumb)

void FUN_0c747e1c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*puRam2013c038;
  if (*piVar2 == 0) goto LAB_0c747e54;
  do {
    FUN_0c746bec();
  } while (*(int *)*puRam2013c038 != 0);
  iVar1 = FUN_0c72aee8((int *)*puRam2013c038 + 2);
  while (iVar1 != 0) {
    FUN_0c72af0c();
    status_init(iVar1 + -4);
    piVar2 = (int *)*puRam2013c038;
LAB_0c747e54:
    iVar1 = FUN_0c72aee8(piVar2 + 2);
  }
  status_init(*puRam2013c038);
  FUN_0c72b5c8(param_1);
  puRam2013c038 = (undefined4 *)iVar1;
  return;
}


