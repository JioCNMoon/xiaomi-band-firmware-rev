// FUN_0c109740 @ 0xc109740  (thumb)

byte FUN_0c109740(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  
  *param_3 = param_1;
  param_3[1] = param_2;
  *(undefined1 *)(param_3 + 2) = *(undefined1 *)(param_4 + unaff_r5 * 0x10 + 0x10);
  bVar1 = *(byte *)(*(int *)(unaff_r4 + 0xc) + 8);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 0x10;
  return bVar1 & 0xf;
}


