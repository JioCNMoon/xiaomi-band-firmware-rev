// FUN_0c5427dc @ 0xc5427dc  (thumb)

int * FUN_0c5427dc(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((param_1 != (int *)0x0) && (iVar3 = param_1[2], iVar3 != 0)) {
    iVar5 = *param_1;
    piVar1 = (int *)FUN_0ca57fd4(iVar5 + 0xc + iVar3 * 8);
    if (piVar1 != (int *)0x0) {
      piVar1[2] = iVar3;
      *piVar1 = iVar5;
      iVar2 = param_1[1];
      piVar1[1] = (int)(piVar1 + iVar3 * 2 + 3);
      func_0x0c595e30(piVar1 + iVar3 * 2 + 3,iVar2,iVar5);
      iVar3 = piVar1[1];
      if (piVar1[2] != 0) {
        uVar6 = 0;
        piVar4 = piVar1;
        do {
          piVar4[3] = iVar3;
          iVar5 = func_0x0c5975d8(iVar3);
          iVar3 = iVar3 + iVar5 + 1;
          piVar4[4] = iVar3;
          iVar5 = func_0x0c5975d8(iVar3);
          uVar6 = uVar6 + 1;
          iVar3 = iVar3 + iVar5 + 1;
          piVar4 = piVar4 + 2;
        } while (uVar6 < (uint)piVar1[2]);
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}


