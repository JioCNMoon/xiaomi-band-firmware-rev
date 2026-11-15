/* account @ 0xc11119c */

int account(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  int iVar3;
  longlong lVar4;
  
  iVar1 = func_0x0c112628();
  lVar4 = func_0x0c1104f4();
  iVar3 = iVar1;
  if ((lVar4 < 0) && (iVar3 = (int)lVar4, iVar1 < 0)) {
    func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
  }
  else {
    func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
    iVar1 = iVar3;
    if (-1 < iVar3) {
      return iVar3;
    }
  }
  piVar2 = (int *)func_0x0c124610();
  *piVar2 = -iVar1;
  return -1;
}

