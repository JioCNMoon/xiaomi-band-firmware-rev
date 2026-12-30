// FUN_0c0dd874 @ 0xc0dd874  (thumb)

int FUN_0c0dd874(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  
  param_1 = param_1 + 4;
  FUN_0c130d20(4,0x2cc1ad48,0x2ccbdcf8,0x1db);
  iVar2 = FUN_0c146944(param_1);
  if (-1 < iVar2) {
    func_0x0c4c8980(param_2,0,0x2c);
    iRam200ed7c8 = func_0x0c4c8940();
    iVar3 = func_0x0c4c8308();
    if (iVar3 != 0) {
      iVar2 = createElement(param_2);
      FUN_0c1470d0(param_1);
      return iVar2;
    }
    piVar8 = (int *)0x200ed79c;
    iVar3 = iRam200ed7c8 - iRam200ed7cc;
    piVar1 = param_2;
    do {
      piVar9 = piVar1;
      iVar4 = *piVar8;
      iVar5 = piVar8[1];
      iVar6 = piVar8[2];
      iVar7 = piVar8[3];
      bVar10 = piVar8 != (int *)0x200ed7ac;
      piVar8 = piVar8 + 4;
      *piVar9 = iVar4;
      piVar9[1] = iVar5;
      piVar9[2] = iVar6;
      piVar9[3] = iVar7;
      iVar5 = iRam200ed7c4;
      iVar4 = iRam200ed7c0;
      piVar1 = piVar9 + 4;
    } while (bVar10);
    piVar9[4] = *piVar8;
    piVar9[5] = iVar4;
    piVar9[6] = iVar5;
    *param_2 = *param_2 + (uint)(iVar3 * 1000) / 0xfa0000;
    FUN_0c1470d0(param_1);
  }
  return iVar2;
}


