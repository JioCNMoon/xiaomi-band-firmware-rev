//  @ 0xc110ea4  (thumb)

void FUN_0c110ea4(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_0c110ddc();
  iVar1 = iRam200bcc08;
  func_0x0c476708(*(undefined4 *)(iRam200bcc08 + 0xc));
  piVar2 = *(int **)(iVar1 + 8);
  if (piVar2 != (int *)0x0) {
    if (param_1 == *piVar2) {
      *(int *)(iVar1 + 8) = piVar2[1];
    }
    else {
      do {
        piVar3 = piVar2;
        piVar2 = (int *)piVar3[1];
        if (piVar2 == (int *)0x0) goto LAB_0c110eda;
      } while (param_1 != *piVar2);
      piVar3[1] = piVar2[1];
    }
    func_0x0c07bbb2();
  }
LAB_0c110eda:
  func_0x0c480378(*(undefined4 *)(iVar1 + 0xc));
  return;
}


