/* hc @ 0xc13ba60 */

undefined4 hc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  
  if ((param_4 == 1) && ((*(short *)(param_1 + 2) == 0 || (*(short *)(param_1 + 2) == 6)))) {
    func_0x0c141b94();
    iVar2 = func_0x0c13a2a8();
    func_0x0c141ba4();
    uVar1 = 0xfffffff4;
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x29) = *(undefined1 *)(unaff_r4 + 1);
      *(int *)(unaff_r4 + 4) = iVar2;
      return 0;
    }
  }
  else {
    uVar1 = 0xffffffa3;
  }
  return uVar1;
}

