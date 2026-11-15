/* modifyAnim @ 0xc9b5d70 */

void modifyAnim(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  uint uVar2;
  
  *(char *)(param_4 + unaff_r4) = (char)param_2;
  iVar1 = *(int *)(param_2 + 0xa0);
  if ((iVar1 != 0) && (*(int *)(param_2 + 0xa4) != 0)) {
    uVar2 = 0;
    while( true ) {
      func_0x0c981570(*(undefined4 *)(iVar1 + uVar2 * 4));
      uVar2 = uVar2 + 1;
      if (*(uint *)(param_2 + 0xa4) <= uVar2) break;
      iVar1 = *(int *)(param_2 + 0xa0);
    }
    func_0x0ca00924(*(undefined4 *)(param_2 + 0xa0));
    *(undefined4 *)(param_2 + 0xa0) = 0;
    *(undefined4 *)(param_2 + 0xa4) = 0;
  }
  if (*(int *)(param_2 + 0xb0) != 0) {
    func_0x0ca00924();
  }
  if (*(int *)(param_2 + 0xbc) != 0) {
    func_0x0ca00e0c();
  }
  return;
}

