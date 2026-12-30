// FUN_0c110ea8 @ 0xc110ea8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c110ea8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0c110ddc();
  iVar3 = *_FUN_0c110ee8;
  FUN_0c476708(*(undefined4 *)(iVar3 + 0xc));
  piVar1 = *(int **)(iVar3 + 8);
  if (piVar1 != (int *)0x0) {
    if (param_1 == *piVar1) {
      *(int *)(iVar3 + 8) = piVar1[1];
    }
    else {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)piVar2[1];
        if (piVar1 == (int *)0x0) goto LAB_0c110eda;
      } while (param_1 != *piVar1);
      piVar2[1] = piVar1[1];
    }
    FUN_0c07bbb2();
  }
LAB_0c110eda:
  FUN_0c480378(*(undefined4 *)(iVar3 + 0xc));
  return;
}


