/* language_text @ 0xc370cec */

void language_text(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *unaff_r4;
  int *piVar5;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  code *unaff_r9;
  code *unaff_r10;
  char *unaff_r11;
  
  do {
    piVar5 = (int *)unaff_r4[2];
    piVar4 = piVar5;
    if (unaff_r4 != (int *)*piVar5) goto code_r0x0c370ce2;
code_r0x0c370cd6:
    do {
      if (unaff_r6 == piVar5) {
        return;
      }
      piVar4 = (int *)piVar5[4];
      if (piVar4 != (int *)0x0) {
        if (*unaff_r11 == '\x06') {
          if ((char)piVar4[3] == '\0') {
            *(int **)(unaff_r5 + 100) = piVar4;
            if (*(code **)(*piVar4 + 8) != unaff_r8) {
              (**(code **)(*piVar4 + 8))(piVar4);
            }
code_r0x0c370d08:
            *(undefined4 *)(unaff_r5 + 100) = 0;
          }
        }
        else {
          pcVar3 = *(code **)(*piVar4 + 0x28);
          if (pcVar3 != unaff_r9) {
            *(int **)(unaff_r7 + 4) = piVar4;
            iVar2 = (*pcVar3)(piVar4);
            if (iVar2 != 0) {
              piVar4 = *(int **)(unaff_r7 + 4);
              *(int **)(unaff_r5 + 100) = piVar4;
              if (*(code **)(*piVar4 + 0x24) != unaff_r10) {
                (**(code **)(*piVar4 + 0x24))(piVar4);
              }
              goto code_r0x0c370d08;
            }
          }
        }
      }
      piVar1 = (int *)piVar5[1];
      piVar4 = piVar5;
      if ((int *)piVar5[1] != (int *)0x0) {
        do {
          piVar5 = piVar1;
          piVar1 = (int *)*piVar5;
        } while ((int *)*piVar5 != (int *)0x0);
        goto code_r0x0c370cd6;
      }
code_r0x0c370ce2:
      piVar5 = (int *)piVar4[2];
      unaff_r4 = piVar5;
    } while (piVar4 == (int *)*piVar5);
  } while( true );
}

