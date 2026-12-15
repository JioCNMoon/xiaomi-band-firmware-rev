// FUN_0c73e2b0 @ 0xc73e2b0  (thumb)

void FUN_0c73e2b0(void)

{
  int iVar1;
  char cVar2;
  
  if ((pcRam2010cc1c != (char *)0x0) && (*(int *)(pcRam2010cc1c + 0x18) != 0)) {
    if ((*(int *)(pcRam2010cc1c + 0x1c) == 0) || (*(int *)(pcRam2010cc1c + 0x20) == 0)) {
      cVar2 = *pcRam2010cc1c;
      if (cVar2 == '\x01') goto LAB_0c73e2e8;
    }
    else {
      (**(code **)(*(int *)(pcRam2010cc1c + 0x1c) + 0xc))();
      iVar1 = func_0x0c596428(**(undefined4 **)(pcRam2010cc1c + 0x20));
      cVar2 = *pcRam2010cc1c;
      if ((cVar2 == '\x01') || (iVar1 != 0)) {
LAB_0c73e2e8:
        FUN_0c72cf18(pcRam2010cc1c + 0x18);
        *pcRam2010cc1c = '\x03';
        iVar1 = FUN_0c20010c();
        if (iVar1 != 0) {
          FUN_0c1ffbe0(iVar1,0x2ccd01b8,0x2cbe5bd0);
          (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,iVar1);
          FUN_0c1feff0(iVar1);
          iVar1 = FUN_0c20010c();
          if (iVar1 != 0) {
            FUN_0c1ffbe0(iVar1,0x2ccd01b8,0x2cc1bd54);
            (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,iVar1);
            FUN_0c1feff0(iVar1);
                    /* WARNING: Could not recover jumptable at 0x0c73e34c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam200eaea0)(0);
            return;
          }
        }
                    /* WARNING: Could not recover jumptable at 0x0c73e364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam200eaea0)();
        return;
      }
    }
    *pcRam2010cc1c = cVar2 + -1;
  }
  return;
}


