// FUN_0c13eaac @ 0xc13eaac  (FUN_0c3a2658)

int * FUN_0c13eaac(int param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x2c) + *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc;
  piVar3 = piRam200f4dd4;
  if (piRam200f4dd4 != (int *)0x0) {
    do {
      if ((((char)piVar3[0x10] != '\0') && (param_2[1] == (short)piVar3[0x1d])) &&
         (*param_2 == *(short *)((int)piVar3 + 0x76))) {
        if (piVar3[10] == 0) {
          iVar2 = piVar3[0xb];
        }
        else {
          if (*(int *)(iVar1 + 0x10) != piVar3[10]) goto LAB_0c13eac8;
          iVar2 = piVar3[0xb];
        }
        if (*(int *)(iVar1 + 0xc) == iVar2) {
          return piVar3;
        }
      }
LAB_0c13eac8:
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return piVar3;
}


