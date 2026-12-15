// FUN_0c86ba46 @ 0xc86ba46  (thumb)

void FUN_0c86ba46(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0c86ba04();
  if (iVar2 == 0) {
    iVar2 = 0x200eaec8;
    do {
      if (param_1 == *(int *)(iVar2 + 0x14)) {
        cVar1 = *(char *)(iVar2 + 0x2f);
        goto joined_r0x0c86ba72;
      }
      iVar2 = *(int *)(iVar2 + 0x4c);
    } while (iVar2 != 0);
  }
  else {
    cVar1 = *(char *)(iVar2 + 0x2f);
joined_r0x0c86ba72:
    if ((cVar1 == '\x04') && (*(code **)(iVar2 + 0x68) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c86ba86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x68))(0);
      return;
    }
  }
  return;
}


