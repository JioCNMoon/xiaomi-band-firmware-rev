// FUN_0c110eb4 @ 0xc110eb4  (thumb)

void FUN_0c110eb4(void)

{
  int *piVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r5;
  
  FUN_0c476708();
  piVar1 = *(int **)(unaff_r4 + 8);
  if (piVar1 != (int *)0x0) {
    if (unaff_r5 == *piVar1) {
      *(int *)(unaff_r4 + 8) = piVar1[1];
    }
    else {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)piVar2[1];
        if (piVar1 == (int *)0x0) goto LAB_0c110eda;
      } while (unaff_r5 != *piVar1);
      piVar2[1] = piVar1[1];
    }
    FUN_0c07bbb2();
  }
LAB_0c110eda:
  FUN_0c480378(*(undefined4 *)(unaff_r4 + 0xc));
  return;
}


