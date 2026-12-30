// FUN_0c78a17c @ 0xc78a17c  (thumb)

void FUN_0c78a17c(void)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = FUN_0c1496e0();
  iVar6 = 0;
  if (iRam200e7e74 < 0) goto LAB_0c78a1fa;
  do {
    do {
      iVar4 = FUN_0c135460();
      if (iVar4 == 0) {
        iVar4 = async_complete_screen_state_change(1,0x800);
        if (iVar4 == 0) goto LAB_0c78a208;
        FUN_0c135478(iRam200e7e74,iVar4);
      }
      piVar5 = *(int **)(iVar4 + iVar6 * 8);
      if (piVar5 != (int *)0x0) {
        iVar4 = piVar5[2];
        piVar2 = (int *)*piVar5;
        while( true ) {
          if (iVar3 == iVar4) {
            FUN_0c0f9e48(piVar5[0x12]);
            FUN_0c21c868(piVar5 + 0x13);
            FUN_0c130d20(6,0x2cc866b0,0x2cda18bc,0x9f);
            FUN_0c0f9e48(piVar5[0x35]);
            FUN_0c21b874(piVar5 + 0x13,&UNK_0c849bd9);
            return;
          }
          if (piVar2 == (int *)0x0) break;
          iVar4 = piVar2[2];
          piVar5 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      iVar6 = iVar6 + 1;
      if (iVar6 == 0x100) {
        return;
      }
    } while (-1 < iRam200e7e74);
LAB_0c78a1fa:
    iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9);
  } while (-1 < iRam200e7e74);
LAB_0c78a208:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc78a20e);
  (*pcVar1)();
}


