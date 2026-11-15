//  @ 0xc454864  (thumb)

int FUN_0c454864(void)

{
  int iVar1;
  int *piVar2;
  
  do {
    iVar1 = func_0x0c2fdbc0();
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)func_0x0c064120();
  } while (*piVar2 == 4);
  piVar2 = (int *)func_0x0c064120();
  return -*piVar2;
}


