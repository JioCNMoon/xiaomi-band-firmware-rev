// FUN_0c722a0c @ 0xc722a0c  (thumb)

void FUN_0c722a0c(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(iRam2010bf0c + 0x5c);
  if ((int *)(iRam2010bf0c + 0x5c) != piVar2) {
    if (*(int *)(iRam2010bf0c + 0x68) != 0) {
      iVar1 = 0;
      do {
        piVar2 = (int *)*piVar2;
        iVar1 = iVar1 + 1;
        if ((int *)(iRam2010bf0c + 0x5c) == piVar2) {
          return;
        }
      } while (*(int *)(iRam2010bf0c + 0x68) != iVar1);
    }
    if (((piVar2 != (int *)0x0) && ((char)piVar2[2] == '\x01')) &&
       (*(int *)(iRam2010bf0c + 0x74) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c722a4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam2010bf0c + 0x74) + 4))();
      return;
    }
  }
  return;
}


