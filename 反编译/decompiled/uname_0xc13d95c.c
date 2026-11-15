/* uname @ 0xc13d95c */

int uname(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int unaff_r7;
  
  if ((param_4 != (int *)0x0) && (*param_4 != 0)) {
    if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
      func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
      iVar1 = 9;
      goto code_r0x0c13d992;
    }
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x28), pcVar3 != (code *)0x0)) {
      iVar1 = (*pcVar3)();
      func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
      if (-1 < iVar1) {
        return iVar1;
      }
      iVar1 = -iVar1;
      goto code_r0x0c13d992;
    }
    func_0x0c1241d4(uRam0c13d9ac,0x5d,0);
  }
  func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
  iVar1 = 0x16;
code_r0x0c13d992:
  piVar2 = (int *)func_0x0c124610();
  *piVar2 = iVar1;
  return -1;
}

