/* a3j @ 0xc256abc */

void a3j(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r10;
  undefined4 uStack00000000;
  
  uStack00000000 = param_3;
  iVar1 = (*unaff_r10)(param_1,param_2,4);
  *(byte *)(unaff_r6 + 0x10d) = *(byte *)(unaff_r6 + 0x10d) & 0xfb;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  func_0x0c24861c();
  func_0x0c248570();
  if (iVar1 == -1) {
    *(byte *)(unaff_r6 + 0x10d) = *(byte *)(unaff_r6 + 0x10d) | 8;
  }
  return;
}

