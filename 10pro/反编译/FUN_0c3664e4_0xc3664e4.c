// FUN_0c3664e4 @ 0xc3664e4  (thumb)

void FUN_0c3664e4(void)

{
  int *in_r3;
  int *unaff_r4;
  int *piVar1;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  code *unaff_r9;
  bool bVar2;
  undefined4 uStack00000000;
  
code_r0x0c3664e4:
  if (in_r3 != (int *)0x0) goto LAB_0c3664ba;
LAB_0c3664e8:
  piVar1 = (int *)unaff_r4[2];
  bVar2 = unaff_r4 != (int *)*piVar1;
  unaff_r4 = piVar1;
  if (bVar2) goto code_r0x0c3664f2;
  goto LAB_0c3664c2;
code_r0x0c3664f2:
  unaff_r4 = (int *)piVar1[2];
  if (piVar1 == (int *)*unaff_r4) {
LAB_0c3664c2:
    while( true ) {
      if (unaff_r8 == unaff_r4) {
        return;
      }
      piVar1 = (int *)unaff_r4[4];
      if (piVar1 == (int *)0x0) {
        uStack00000000 = **(undefined4 **)(unaff_r6 + 4);
        FUN_0c130d20(3);
        in_r3 = (int *)unaff_r4[1];
        goto code_r0x0c3664e4;
      }
      *(int **)(*(int *)(unaff_r6 + 0xbc) + 100) = piVar1;
      if (*(code **)(*piVar1 + 0x18) != unaff_r9) {
        uStack00000000 = *(undefined4 *)(unaff_r7 + 8);
        (**(code **)(*piVar1 + 0x18))
                  (piVar1,*(undefined4 *)(unaff_r6 + 4),*(undefined4 *)(unaff_r6 + 8));
      }
      *(undefined4 *)(*(int *)(unaff_r6 + 0xbc) + 100) = 0;
      in_r3 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] == (int *)0x0) break;
LAB_0c3664ba:
      do {
        unaff_r4 = in_r3;
        in_r3 = (int *)*unaff_r4;
      } while ((int *)*unaff_r4 != (int *)0x0);
    }
  }
  goto LAB_0c3664e8;
}


