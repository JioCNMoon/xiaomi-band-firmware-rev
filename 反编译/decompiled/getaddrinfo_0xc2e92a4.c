/* getaddrinfo @ 0xc2e92a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * getaddrinfo(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_1 != 0) {
    return *(int **)(param_1 + 8);
  }
  uVar5 = func_0x0c1241d4(_DAT_0c2e92b8,0x70,0);
  piVar2 = (int *)uVar5;
  if (piVar2 == (int *)0x0) {
    piVar1 = (int *)func_0x0c1241d4(uRam0c2e92f4,0x84,0);
  }
  else {
    piVar1 = (int *)func_0x0c139090(0xc);
    if (piVar1 != (int *)0x0) {
      iVar4 = *piVar2;
      *piVar1 = iVar4;
      *(undefined8 *)(piVar1 + 1) = uVar5;
      *(int **)(iVar4 + 4) = piVar1;
      *piVar2 = (int)piVar1;
      piVar2[2] = piVar2[2] + 1;
      return piVar1;
    }
  }
  uVar5 = func_0x0c1241d4(uRam0c2e92f4,0x86,piVar1);
  piVar2 = (int *)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  iVar3 = *piVar2;
  *(int *)piVar2[1] = iVar3;
  *(int *)(iVar3 + 4) = piVar2[1];
  *piVar2 = 0;
  piVar2[1] = 0;
  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
  if (*(code **)(iVar4 + 0xc) != (code *)0x0) {
    (**(code **)(iVar4 + 0xc))(piVar2[2]);
  }
  piVar2 = (int *)func_0x0c13904c(piVar2);
  return piVar2;
}

