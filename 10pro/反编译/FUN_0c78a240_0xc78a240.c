// FUN_0c78a240 @ 0xc78a240  (thumb)

undefined4 FUN_0c78a240(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  iVar2 = FUN_0c1496e0();
  iVar6 = 0;
  while ((-1 < iRam200e7e74 || (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), -1 < iRam200e7e74))) {
    iVar3 = FUN_0c135460();
    if (iVar3 == 0) {
      iVar3 = async_complete_screen_state_change(1,0x800);
      if (iVar3 == 0) break;
      FUN_0c135478(iRam200e7e74,iVar3);
    }
    piVar5 = *(int **)(iVar3 + iVar6 * 8);
    if (piVar5 != (int *)0x0) {
      iVar3 = piVar5[2];
      piVar4 = (int *)*piVar5;
      while( true ) {
        if (iVar2 == iVar3) {
          if (param_1 == 0) {
            return 0x2714;
          }
          iVar2 = FUN_0c12895c(*(undefined4 *)(param_1 + 8));
          iVar2 = iVar2 + 0xc;
          do {
            if (iVar2 == 0) {
              return 0;
            }
            while (iVar6 = FUN_0c13d64c(piVar5[0x12],param_1), iVar6 < 0) {
              piVar4 = (int *)FUN_0c1245bc();
              if ((*piVar4 != 4) && (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 0xb)) {
                FUN_0c130d20(4,0x2cc866d0,0x2cda1888,0xc9);
                return 0x2713;
              }
              FUN_0c135d0c(1000);
            }
            iVar2 = iVar2 - iVar6;
            param_1 = param_1 + iVar6;
          } while( true );
        }
        if (piVar4 == (int *)0x0) break;
        iVar3 = piVar4[2];
        piVar5 = piVar4;
        piVar4 = (int *)*piVar4;
      }
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 0x100) {
      return 0x2714;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc78a2fa);
  (*pcVar1)();
}


