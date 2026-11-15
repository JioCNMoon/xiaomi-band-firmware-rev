/* autocomplete @ 0xc3da7d0 */

int autocomplete(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  iVar1 = *(int *)(param_4 + 0x78);
  *(uint *)(unaff_r7 + 0x74) =
       unaff_r6 & 0xff | (*(uint *)(param_4 + 0x50) & 0xff) << 8 |
       (*(uint *)(param_4 + 0x54) & 0xff) << 0x10 | *(int *)(param_4 + 0x58) << 0x18;
  *(uint *)(unaff_r7 + 0x7c) =
       unaff_r5 & 0xff | (param_2 & 0xff) << 8 | (param_1 & 0xff) << 0x10 | iVar1 << 0x18;
  func_0x0c3da28c(unaff_r7 + 0xc,0x14);
  iVar1 = func_0x0c6de7a8(unaff_r7 + 0x20,0x60,unaff_r7 + 0xc);
  iVar1 = iVar1 - unaff_r4;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return -iVar1;
}

