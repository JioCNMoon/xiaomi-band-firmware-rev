/* updateProps @ 0xc9c5b94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updateProps(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int unaff_r7;
  undefined1 in_r12;
  uint in_s15;
  
  iVar1 = _DAT_0c9c5bd4;
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  *(undefined1 *)(iVar1 + 1) = param_4;
  *(float *)(unaff_r7 + 8) = (float)in_s15;
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  *(undefined1 *)(unaff_r7 + 0xe) = in_r12;
  func_0x0c9c5ae8(param_1,unaff_r7 + 4);
  return;
}

