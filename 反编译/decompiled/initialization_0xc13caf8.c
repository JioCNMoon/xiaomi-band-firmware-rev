/* initialization @ 0xc13caf8 */

undefined4 initialization(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  iVar1 = func_0x0c141c40(param_1,param_3);
  *(int *)(unaff_r4 + 0x2c) = iVar1;
  if (iVar1 != 0) {
LAB_0c13cade:
    func_0x0c136594(iVar1,0);
    *(uint *)(unaff_r4 + 0x30) =
         *(int *)(unaff_r4 + 0x2c) +
         ((*(byte *)(*(int *)(unaff_r4 + 0x2c) + 5) + 0xc) - (uint)*(byte *)(unaff_r4 + 0x19));
    return 0;
  }
  if (unaff_r6 != 0) {
    iVar1 = func_0x0c141c40(1,param_3);
    *(int *)(unaff_r4 + 0x2c) = iVar1;
    if (iVar1 != 0) goto LAB_0c13cade;
  }
  return 0xfffffff4;
}

