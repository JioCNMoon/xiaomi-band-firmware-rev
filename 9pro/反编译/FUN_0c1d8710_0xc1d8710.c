// FUN_0c1d8710 @ 0xc1d8710  (thumb)

int FUN_0c1d8710(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iRam200bfbec = iRam200bfbec + 1;
  for (piVar3 = piRam200bf2b4; piVar3 != (int *)0x0;
      piVar3 = *(int **)((int)piVar3 + iRam200bf2b0 + 4)) {
    if (((-1 < (int)((uint)*(byte *)(piVar3 + 0x12) << 0x1c)) &&
        ((*piVar3 == param_1 || (param_1 == 0)))) && ((piVar3[1] == param_2 || (param_2 == 0)))) {
      *(byte *)(piVar3 + 0x12) = *(byte *)(piVar3 + 0x12) | 8;
      if ((code *)piVar3[4] != (code *)0x0) {
        (*(code *)piVar3[4])(piVar3);
      }
      iVar2 = 1;
    }
  }
  iRam200bfbec = iRam200bfbec + -1;
  if ((iVar2 != 0) && (piVar3 = piRam200bf2b4, iRam200bfbec == 0)) {
    while (piVar1 = piVar3, piVar1 != (int *)0x0) {
      piVar3 = *(int **)((int)piVar1 + iRam200bf2b0 + 4);
      if ((int)((uint)*(byte *)(piVar1 + 0x12) << 0x1c) < 0) {
        FUN_0c1d7ece(0x200bf2b0,piVar1);
        FUN_0c1d8498(piVar1);
      }
    }
    FUN_0c1d86d8();
  }
  return iVar2;
}


