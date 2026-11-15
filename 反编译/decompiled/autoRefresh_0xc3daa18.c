/* autoRefresh @ 0xc3daa18 */

undefined4 autoRefresh(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined1 uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r7;
  
  *(int *)(param_4 + 8) = unaff_r7 >> 3;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0xc) = *(undefined4 *)(unaff_r7 + 0xfc);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x10) = param_2;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x14) = *(undefined4 *)(unaff_r7 + 0x104);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x18) = *(undefined4 *)(unaff_r7 + 0x10c);
  *(undefined2 *)(*(int *)(unaff_r4 + 0x3c) + 2) = param_3;
  iVar2 = *(int *)(unaff_r4 + 0x3c);
  uVar1 = func_0x0c3da544(*(undefined2 *)(iVar2 + 2));
  *(undefined1 *)(iVar2 + 1) = uVar1;
  func_0x0c3da67c(*(undefined4 *)(unaff_r4 + 0x3c),**(undefined4 **)(unaff_r4 + 0x38));
  return 0;
}

