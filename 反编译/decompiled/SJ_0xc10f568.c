/* SJ @ 0xc10f568 */

int SJ(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_r4;
  undefined4 in_r12;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  while (puVar3 = param_4 + 0xe, puVar3 != param_1) {
    param_4[0xf] = in_r12;
    *puVar3 = param_3;
    *(undefined4 **)(*(int *)(unaff_r4 + 0x3c) + 4) = puVar3;
    *(undefined4 **)(unaff_r4 + 0x3c) = puVar3;
    param_3 = puVar3;
    param_4 = puVar3;
  }
  *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
  uStack00000004 = 0;
  uStack00000008 = 1;
  iVar1 = func_0x0c0f9354(uRam0c10f5b8,0,0,0);
  if (iVar1 < 0) {
    func_0x0c126950();
    func_0x0c13904c();
    piVar2 = (int *)func_0x0c124610();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}

