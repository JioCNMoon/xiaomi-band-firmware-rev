// FUN_0c36103c @ 0xc36103c  (thumb)

undefined4 FUN_0c36103c(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)0x20102c80;
  do {
    while (iVar3 = *piVar2, iVar3 == 0) {
LAB_0c361058:
      piVar2 = piVar2 + 2;
      if (piVar2 == (int *)0x20102d48) goto LAB_0c3610aa;
    }
    if (*(code **)(iVar3 + 0x30) == (code *)0x0) {
      if ((*(byte *)(iVar3 + 9) == param_1) && ((char)piVar2[1] != '\0')) {
LAB_0c361076:
        iVar3 = 0;
        do {
          iVar1 = *(int *)(iVar3 * 8 + 0x20102c80);
          if (((iVar1 != 0) && (*(code **)(iVar1 + 0x28) != (code *)0x0)) &&
             (*(byte *)(iVar1 + 9) == param_1)) {
            (**(code **)(iVar1 + 0x28))(0xc360d8d);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 0x19);
        return 0;
      }
      goto LAB_0c361058;
    }
    iVar1 = (**(code **)(iVar3 + 0x30))();
    if ((*(byte *)(iVar3 + 9) != param_1) || ((char)piVar2[1] == '\0')) goto LAB_0c361058;
    if (iVar1 != 0) goto LAB_0c361076;
    piVar2 = piVar2 + 2;
  } while (piVar2 != (int *)0x20102d48);
LAB_0c3610aa:
  iVar3 = FUN_0c367338(7);
  if (iVar3 != 0) {
    FUN_0ca4ef40(7,0,0x2cbff338,0x2cda11dc);
  }
  FUN_0c3565f0(param_1,1);
  return 0;
}


