// FUN_0c78a33c @ 0xc78a33c  (thumb)

undefined4 FUN_0c78a33c(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  iVar3 = FUN_0c1496e0();
  iVar7 = 0;
  while ((-1 < iRam200e7e74 || (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), -1 < iRam200e7e74))) {
    iVar4 = FUN_0c135460();
    if (iVar4 == 0) {
      iVar4 = async_complete_screen_state_change(1,0x800);
      if (iVar4 == 0) break;
      FUN_0c135478(iRam200e7e74,iVar4);
    }
    piVar6 = *(int **)(iVar4 + iVar7 * 8);
    if (piVar6 != (int *)0x0) {
      iVar4 = piVar6[2];
      piVar2 = (int *)*piVar6;
      while( true ) {
        if (iVar3 == iVar4) {
          if (param_1 == 0) {
            return 0;
          }
          iVar3 = FUN_0c78a240(param_1);
          if (iVar3 < 0) {
            return 0;
          }
          uVar5 = FUN_0c78983c(piVar6[0x12]);
          return uVar5;
        }
        if (piVar2 == (int *)0x0) break;
        iVar4 = piVar2[2];
        piVar6 = piVar2;
        piVar2 = (int *)*piVar2;
      }
    }
    iVar7 = iVar7 + 1;
    if (iVar7 == 0x100) {
      return 0;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc78a3b6);
  (*pcVar1)();
}


