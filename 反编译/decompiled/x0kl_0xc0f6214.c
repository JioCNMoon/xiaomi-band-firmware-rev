/* x0kl @ 0xc0f6214 */

int x0kl(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
  iVar2 = *(int *)(unaff_r6 + 0x14);
  *(uint *)(iVar2 + 0x2c) =
       param_4 & 0xff | (param_3 & 0xff) << 8 | (param_4 >> 0x10 & 0xff) << 0x10 |
       param_4 & 0xff000000;
  *(undefined4 *)(iVar2 + 0x28) = uVar1;
  *(undefined4 *)(*(int *)(unaff_r6 + 0x14) + 0xc) = unaff_r8;
  *(char *)(*(int *)(unaff_r6 + 0x14) + 0x15) = (char)unaff_r5;
  *(undefined4 *)(*(int *)(unaff_r6 + 0x14) + 0x10) = unaff_r5;
  iVar2 = func_0x0c0f3000();
  if (iVar2 == 0) {
    iVar2 = func_0x0c0f1b68();
    *(byte *)(unaff_r4 + 0x30) = *(byte *)(unaff_r4 + 0x30) & 0xbf;
  }
  func_0x0c0f1a68();
  return iVar2;
}

