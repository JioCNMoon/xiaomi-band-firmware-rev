// FUN_0c2fdce8 @ 0xc2fdce8  (thumb)

undefined4 FUN_0c2fdce8(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)0x2010463c;
  do {
    while (iVar3 = *piVar2, iVar3 == 0) {
LAB_0c2fdd04:
      piVar2 = piVar2 + 2;
      if (piVar2 == (int *)0x201046dc) goto LAB_0c2fdd56;
    }
    if (*(code **)(iVar3 + 0x30) == (code *)0x0) {
      if ((*(byte *)(iVar3 + 9) == param_1) && ((char)piVar2[1] != '\0')) {
LAB_0c2fdd22:
        iVar3 = 0;
        do {
          iVar1 = *(int *)(iVar3 * 8 + 0x2010463c);
          if (((iVar1 != 0) && (*(code **)(iVar1 + 0x28) != (code *)0x0)) &&
             (*(byte *)(iVar1 + 9) == param_1)) {
            (**(code **)(iVar1 + 0x28))(&UNK_0c3bdad5);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 0x14);
        return 0;
      }
      goto LAB_0c2fdd04;
    }
    iVar1 = (**(code **)(iVar3 + 0x30))();
    if ((*(byte *)(iVar3 + 9) != param_1) || ((char)piVar2[1] == '\0')) goto LAB_0c2fdd04;
    if (iVar1 != 0) goto LAB_0c2fdd22;
    piVar2 = piVar2 + 2;
  } while (piVar2 != (int *)0x201046dc);
LAB_0c2fdd56:
  iVar3 = FUN_0c3042a4(7);
  if (iVar3 != 0) {
    FUN_0c130d20(7,0x2cb55fa4,0x2ccffc90);
  }
  FUN_0c2f52ec(param_1,1);
  return 0;
}


