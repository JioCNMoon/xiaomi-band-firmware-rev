//  @ 0xc110eb0  (thumb)

void FUN_0c110eb0(void)

{
  int *piVar1;
  int *piVar2;
  int *in_r3;
  int iVar3;
  int unaff_r5;
  
  iVar3 = *in_r3;
  func_0x0c476708(*(undefined4 *)(iVar3 + 0xc));
  piVar1 = *(int **)(iVar3 + 8);
  if (piVar1 != (int *)0x0) {
    if (unaff_r5 == *piVar1) {
      *(int *)(iVar3 + 8) = piVar1[1];
    }
    else {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)piVar2[1];
        if (piVar1 == (int *)0x0) goto LAB_0c110eda;
      } while (unaff_r5 != *piVar1);
      piVar2[1] = piVar1[1];
    }
    func_0x0c07bbb2();
  }
LAB_0c110eda:
  func_0x0c480378(*(undefined4 *)(iVar3 + 0xc));
  return;
}


