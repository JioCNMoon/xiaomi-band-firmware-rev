/* SL @ 0xc10f160 */

int SL(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  iVar3 = func_0x0c1104f4();
  func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
  if (iVar3 < 0) {
    iVar1 = -iVar3;
    piVar2 = (int *)func_0x0c124610();
    iVar3 = -1;
    *piVar2 = iVar1;
  }
  return iVar3;
}

