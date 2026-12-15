// FUN_0c1457ac @ 0xc1457ac  (thumb)

void FUN_0c1457ac(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = param_1;
  if ((param_1 == (int *)0x0) && (piVar3 = piRam20101320, piRam20101320 == (int *)0x0)) {
    return;
  }
  uVar1 = ((uint)*(byte *)(piVar3 + 0xbe) << 0x1d) >> 0x1e;
  if ((*(byte *)(piVar3 + 0xbe) & 6) == 0) {
    return;
  }
  iVar5 = *param_2;
  iVar4 = param_2[1];
  if (uVar1 != 2) {
    if (uVar1 == 3) {
      *param_2 = iVar4;
      param_2[1] = (*param_1 - iVar5) + -1;
      return;
    }
    iVar2 = param_1[1];
    param_2[1] = iVar5;
    *param_2 = (iVar2 - iVar4) + -1;
    return;
  }
  *param_2 = (*param_1 - iVar5) + -1;
  param_2[1] = (param_1[1] - iVar4) + -1;
  return;
}


