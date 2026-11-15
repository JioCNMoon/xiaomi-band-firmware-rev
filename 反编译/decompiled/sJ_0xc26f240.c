/* sJ @ 0xc26f240 */

void sJ(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  do {
    bhCF();
    unaff_r10 = (undefined4 *)unaff_r10[1];
    puVar1 = puRam0c26f28c;
    piVar5 = piRam0c26f290;
    while( true ) {
      puRam0c26f28c = puVar1;
      piRam0c26f290 = piVar5;
      if (unaff_r10 == (undefined4 *)0x0) {
        if ((int *)*puVar1 != (int *)0x0) {
          for (iVar4 = *(int *)*puVar1; piRam0c26f290 = piVar5, iVar4 != 0;
              iVar4 = *(int *)(iVar4 + 4)) {
            bhCF();
            piVar5 = piRam0c26f290;
          }
        }
        do {
          bhCF();
          piVar5 = piVar5 + 1;
        } while (*piVar5 != 0);
        if (*(int *)(unaff_r7 + 4) != 0) {
          func_0x0c12aef4();
        }
        func_0x0c26d398(*unaff_r11);
        puVar2 = puRam0c26f278;
        uVar3 = *unaff_r6;
        *unaff_r11 = 0;
        func_0x0c26d398(uVar3);
        uVar3 = *unaff_r9;
        *unaff_r6 = 0;
        func_0x0c26d398(uVar3);
        uVar3 = *puVar2;
        *unaff_r9 = 0;
        func_0x0c26d398(uVar3);
        uVar3 = *puVar1;
        *puVar2 = 0;
        func_0x0c26d398(uVar3);
        *puVar1 = 0;
        return;
      }
      if (*(char *)*unaff_r10 == '\0') break;
      bhCF();
      unaff_r10 = (undefined4 *)unaff_r10[1];
      puVar1 = puRam0c26f28c;
      piVar5 = piRam0c26f290;
    }
  } while( true );
}

