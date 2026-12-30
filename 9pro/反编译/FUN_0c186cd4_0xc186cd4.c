// FUN_0c186cd4 @ 0xc186cd4  (thumb)

void FUN_0c186cd4(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar3;
  int unaff_r6;
  char *unaff_r8;
  int *unaff_r9;
  undefined4 unaff_r10;
  bool bVar4;
  
  do {
    *(int **)(unaff_r6 + 100) = unaff_r4;
    (**(code **)(*unaff_r4 + 0x24))(unaff_r4);
    *(undefined4 *)(unaff_r6 + 100) = unaff_r10;
    do {
      while( true ) {
        do {
          piVar1 = (int *)unaff_r5[1];
          piVar3 = unaff_r5;
          if ((int *)unaff_r5[1] == (int *)0x0) {
            do {
              unaff_r5 = (int *)piVar3[2];
              bVar4 = piVar3 != (int *)*unaff_r5;
              piVar3 = unaff_r5;
            } while (bVar4);
          }
          else {
            do {
              unaff_r5 = piVar1;
              piVar1 = (int *)*unaff_r5;
            } while ((int *)*unaff_r5 != (int *)0x0);
          }
          if (unaff_r5 == unaff_r9) {
            return;
          }
          unaff_r4 = (int *)unaff_r5[4];
        } while (unaff_r4 == (int *)0x0);
        if (*unaff_r8 != '\x06') break;
        if ((char)unaff_r4[3] == '\0') {
          *(int **)(unaff_r6 + 100) = unaff_r4;
          (**(code **)(*unaff_r4 + 8))(unaff_r4);
          *(undefined4 *)(unaff_r6 + 100) = 0;
        }
      }
      iVar2 = (**(code **)(*unaff_r4 + 0x28))(unaff_r4);
    } while (iVar2 == 0);
  } while( true );
}


