// FUN_0c3664f0 @ 0xc3664f0  (thumb)

void FUN_0c3664f0(void)

{
  int *piVar1;
  int *unaff_r4;
  int *piVar2;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  code *unaff_r9;
  char in_ZR;
  undefined4 uStack00000000;
  
  do {
    piVar2 = unaff_r4;
    if ((in_ZR != '\0') || (piVar2 = (int *)unaff_r4[2], unaff_r4 == (int *)*piVar2)) {
      while( true ) {
        if (unaff_r8 == piVar2) {
          return;
        }
        piVar1 = (int *)piVar2[4];
        if (piVar1 == (int *)0x0) {
          uStack00000000 = **(undefined4 **)(unaff_r6 + 4);
          FUN_0c130d20(3);
          piVar1 = (int *)piVar2[1];
        }
        else {
          *(int **)(*(int *)(unaff_r6 + 0xbc) + 100) = piVar1;
          if (*(code **)(*piVar1 + 0x18) != unaff_r9) {
            uStack00000000 = *(undefined4 *)(unaff_r7 + 8);
            (**(code **)(*piVar1 + 0x18))
                      (piVar1,*(undefined4 *)(unaff_r6 + 4),*(undefined4 *)(unaff_r6 + 8));
          }
          *(undefined4 *)(*(int *)(unaff_r6 + 0xbc) + 100) = 0;
          piVar1 = (int *)piVar2[1];
        }
        if (piVar1 == (int *)0x0) break;
        do {
          piVar2 = piVar1;
          piVar1 = (int *)*piVar2;
        } while ((int *)*piVar2 != (int *)0x0);
      }
    }
    unaff_r4 = (int *)piVar2[2];
    in_ZR = piVar2 == (int *)*unaff_r4;
  } while( true );
}


