// FUN_0c89c370 @ 0xc89c370  (thumb)

void FUN_0c89c370(void)

{
  int *piVar1;
  int iVar2;
  
  if (iRam20116bd0 == 0) {
    iRam20116bd0 = func_0x0c595cf8(0x2cd864bc,0x10,0x100000,0xc89c30d,0,0xc89c33d);
  }
  piVar1 = piRam20101460;
  if (iRam20116bcc == 0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      iVar2 = func_0x0c597140(piVar1[3],0x2cbdb4b8);
      if (iVar2 == 0) {
        iRam20116bcc = (int)piVar1;
        return;
      }
    }
  }
  return;
}


