/* JX9_URL_SCHEME @ 0xc4cce8c */

void JX9_URL_SCHEME(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r6;
  
  *(char *)(param_3 + 0x1c) = (char)*(undefined2 *)(*(ushort *)(param_2 + 4) + 4);
  uVar1 = *(uint *)(unaff_r6 + 8);
  uVar2 = *(undefined4 *)(uVar1 >> 0x11);
  func_0x0c4c8c4c(uVar2,1,*(undefined4 *)(unaff_r6 + 4),uVar1,uVar1,unaff_r4 + 8);
  func_0x0c9a672c(uVar2);
  return;
}

