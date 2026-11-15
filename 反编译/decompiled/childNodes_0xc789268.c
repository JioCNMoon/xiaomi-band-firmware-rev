/* childNodes @ 0xc789268 */

undefined4 childNodes(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  
  iVar2 = unaff_r6 >> 0x1d;
  *(undefined4 *)(unaff_r6 + 0x30) = param_1;
  *(int *)(iVar2 + 0x34) = param_3 >> 0x1d;
  *(int *)(param_4 + 0x38) = iVar2;
  piVar1 = piRam0c7892b8;
  iVar3 = *piRam0c7892b8;
  if (iVar3 == 0) {
    iVar3 = func_0x0c139020(1,0x1858,param_3,param_4,iVar2);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    func_0x0c21ce34(iVar3 + 0x1810);
    iVar3 = func_0x0c788a84();
    if (iVar3 == 0) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar3 + 0x1808);
}

