/* SU @ 0xc10f674 */

int SU(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(int *)(unaff_r6 + unaff_r5) = unaff_r4;
  *(int *)(unaff_r4 + 0x1e0) = unaff_r5;
  *(int *)(unaff_r4 + 0x1ac) = unaff_r4 + 0x1e0;
  *(int *)(unaff_r4 + 0x3c) = unaff_r4 + 0x1e0;
  iVar1 = func_0x0c0f9354(uRam0c10f6c4,param_2,0,0);
  if (iVar1 < 0) {
    func_0x0c126950();
    func_0x0c13904c();
    piVar2 = (int *)func_0x0c124610();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}

