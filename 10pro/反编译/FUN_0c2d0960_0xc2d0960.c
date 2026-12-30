// FUN_0c2d0960 @ 0xc2d0960  (thumb)

int * FUN_0c2d0960(void)

{
  int *piVar1;
  int iVar2;
  code *in_r3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  while (((in_r3 != (code *)0x0 && (unaff_r6 = unaff_r6 + -1, unaff_r6 != 0)) &&
         (iVar2 = (*in_r3)(*(undefined4 *)(unaff_r5 + 0x14)), iVar2 == -0x21))) {
    piVar1 = (int *)(*(code *)**(undefined4 **)(unaff_r5 + 4))();
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[1] = 0;
      iVar2 = *(int *)(unaff_r5 + 8);
      if (iVar2 != 0) {
        *piVar1 = iVar2;
        *(int **)(iVar2 + 4) = piVar1;
      }
      *(int **)(unaff_r5 + 8) = piVar1;
      *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + 1;
      return piVar1 + 2;
    }
    in_r3 = *(code **)(unaff_r5 + 0x10);
    unaff_r4 = (int *)0x0;
  }
  return unaff_r4;
}


