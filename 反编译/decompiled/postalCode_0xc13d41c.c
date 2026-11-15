/* postalCode @ 0xc13d41c */

int postalCode(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int unaff_r7;
  
  if (param_4 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x14);
      if (pcVar3 == (code *)0x0) {
        func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
        iVar1 = 0x5f;
      }
      else {
        iVar1 = (*pcVar3)();
        func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
        if (-1 < iVar1) {
          return iVar1;
        }
        iVar1 = -iVar1;
      }
      goto code_r0x0c13d446;
    }
    func_0x0c1241d4(uRam0c13d46c,0x67);
  }
  func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
  iVar1 = 0x16;
code_r0x0c13d446:
  piVar2 = (int *)func_0x0c124610();
  *piVar2 = iVar1;
  return -1;
}

