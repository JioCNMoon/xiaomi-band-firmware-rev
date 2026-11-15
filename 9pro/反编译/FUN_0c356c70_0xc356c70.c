//  @ 0xc356c70  (thumb)

void FUN_0c356c70(void)

{
  int *piVar1;
  int iVar2;
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  int *piVar3;
  char in_ZR;
  bool bVar4;
  
  do {
    if (in_ZR == '\0') {
      *(int *)(unaff_r7 + 4) = in_r3;
      unaff_r8 = unaff_r8 + 8;
      func_0x0c3768a8();
      in_r3 = *(int *)(unaff_r7 + 4);
    }
    else {
      do {
        piVar1 = (int *)unaff_r10[1];
        piVar3 = unaff_r10;
        if ((int *)unaff_r10[1] == (int *)0x0) {
          do {
            unaff_r10 = (int *)piVar3[2];
            bVar4 = piVar3 != (int *)*unaff_r10;
            piVar3 = unaff_r10;
          } while (bVar4);
        }
        else {
          do {
            unaff_r10 = piVar1;
            piVar1 = (int *)*unaff_r10;
          } while ((int *)*unaff_r10 != (int *)0x0);
        }
        if (unaff_r10 == *(int **)(unaff_r7 + 0xc)) {
          if (*(char *)(unaff_r5 + 0x4c) == '\0') {
            iVar2 = func_0x0c14dac4();
            if (iVar2 == 0) {
              *(undefined1 *)(unaff_r5 + 0x4c) = 1;
            }
            else {
              func_0x0c35e5e0(3,0x2c70aab6,0x2c70aa97,0xe5);
            }
          }
          return;
        }
      } while ((unaff_r10[4] != *(int *)(unaff_r7 + 0x38)) &&
              ((iVar2 = func_0x0c35c486(), iVar2 != 0 || (unaff_r10[4] != *(int *)(unaff_r7 + 8)))))
      ;
      unaff_r8 = unaff_r10[5];
      in_r3 = unaff_r10[6];
    }
    in_ZR = unaff_r8 == in_r3;
  } while( true );
}


