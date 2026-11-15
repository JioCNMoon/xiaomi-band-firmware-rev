/* create_layout_preview @ 0xc077dac */

void create_layout_preview(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  iVar3 = *(int *)(unaff_r5 + 4);
  if (param_1 << 0x1e < 0) {
    unaff_r8 = unaff_r8 + unaff_r6;
  }
  *(int *)(unaff_r7 + 4) = param_1;
  *(int *)(unaff_r5 + 4) = iVar3 + unaff_r8;
  iVar3 = func_0x0c0c7f6c();
  *(int *)(unaff_r7 + 4) = iVar3;
  iVar1 = func_0x0c0c7f6c();
  *(int *)(unaff_r7 + 4) = iVar1;
  iVar2 = func_0x0c0c7f6c();
  if (iVar2 << 0x1f < 0) {
    iVar3 = iVar3 + iVar1;
  }
  *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) - iVar3;
  return;
}

