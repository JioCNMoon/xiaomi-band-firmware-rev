// FUN_0c789dcc @ 0xc789dcc  (thumb)

int * FUN_0c789dcc(void)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = FUN_0c1496e0();
  iVar6 = 0;
  while ((-1 < iRam200e7e74 || (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), -1 < iRam200e7e74))) {
    iVar4 = FUN_0c135460();
    if (iVar4 == 0) {
      iVar4 = async_complete_screen_state_change(1,0x800);
      if (iVar4 == 0) break;
      FUN_0c135478(iRam200e7e74,iVar4);
    }
    piVar5 = *(int **)(iVar4 + iVar6 * 8);
    if (piVar5 != (int *)0x0) {
      iVar4 = piVar5[2];
      piVar2 = (int *)*piVar5;
      while( true ) {
        if (iVar4 == iVar3) {
          return piVar5;
        }
        if (piVar2 == (int *)0x0) break;
        iVar4 = piVar2[2];
        piVar5 = piVar2;
        piVar2 = (int *)*piVar2;
      }
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 0x100) {
      return (int *)0x0;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc789e26);
  (*pcVar1)();
}


