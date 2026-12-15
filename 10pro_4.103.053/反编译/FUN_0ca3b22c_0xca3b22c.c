// FUN_0ca3b22c @ 0xca3b22c  (thumb)

void FUN_0ca3b22c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((piRam2012e1a4 != (int *)0x0) && (piVar2 = piRam2012e1a4, piRam2012e1a4 != (int *)0x2012e1a4))
  {
    while ((piVar2 == (int *)0x0 || ((piVar2[-1] != param_1 || (iVar1 = piVar2[-2], iVar1 == 0)))))
    {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x2012e1a4) {
        return;
      }
    }
    iVar3 = *(int *)(iVar1 + 0x78);
    do {
      if (iVar3 == 3) {
        if (((param_1 == 0) || (iVar1 + 0x80 == *(int *)(iVar1 + 0x80))) ||
           (iVar1 + 0x80 == *(int *)(param_1 + 0x20))) {
          piVar2[-1] = 0;
        }
        else {
          piVar2[-1] = *(int *)(param_1 + 0x20) + -0x20;
        }
      }
      do {
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x2012e1a4) {
          return;
        }
      } while (((piVar2 == (int *)0x0) || (piVar2[-1] != param_1)) ||
              (iVar1 = piVar2[-2], iVar1 == 0));
      iVar3 = *(int *)(iVar1 + 0x78);
    } while( true );
  }
  return;
}


