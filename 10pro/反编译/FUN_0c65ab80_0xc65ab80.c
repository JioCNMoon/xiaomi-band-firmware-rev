// FUN_0c65ab80 @ 0xc65ab80  (thumb)

void FUN_0c65ab80(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_0c6562c4();
  iVar1 = iRam2012771c;
  FUN_0c65634c(*(undefined4 *)(iRam2012771c + 0xc));
  piVar2 = *(int **)(iVar1 + 8);
  if (piVar2 != (int *)0x0) {
    if (param_1 == *piVar2) {
      *(int *)(iVar1 + 8) = piVar2[1];
    }
    else {
      do {
        piVar3 = piVar2;
        piVar2 = (int *)piVar3[1];
        if (piVar2 == (int *)0x0) goto LAB_0c65abb0;
      } while (param_1 != *piVar2);
      piVar3[1] = piVar2[1];
    }
    FUN_0c6560e0();
    FUN_0c6563a4(*(undefined4 *)(iVar1 + 0xc));
    return;
  }
LAB_0c65abb0:
  FUN_0c6563a4(*(undefined4 *)(iVar1 + 0xc));
  return;
}


