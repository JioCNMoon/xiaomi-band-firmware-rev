/* Do @ 0xc1269da */

int Do(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined4 in_stack_00000060;
  
  iVar1 = func_0x0c149734();
  if (unaff_r5 != iVar1) {
    iVar1 = func_0x0c1241d4(uRam0c126a14,0x1ac,0);
    *(undefined4 *)(iVar1 + 0xc) = 0xfffffffe;
    iVar1 = func_0x0c147250(iVar1,1,in_stack_00000060);
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  iVar1 = func_0x0c147124(param_1);
  if (-1 < iVar1) {
    return iVar1;
  }
  uVar2 = func_0x0c149734();
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return iVar1;
}

