// FUN_0c8693fc @ 0xc8693fc  (thumb)

void FUN_0c8693fc(code *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = iRam200eade0;
  if (iRam200eade0 != 0) {
    do {
      (*param_1)(iVar2,param_2);
      piVar1 = (int *)(iVar2 + 0x4c);
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
  }
  return;
}


