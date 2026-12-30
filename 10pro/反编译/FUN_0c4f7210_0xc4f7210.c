// FUN_0c4f7210 @ 0xc4f7210  (thumb)

void FUN_0c4f7210(char param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_r5;
  undefined1 unaff_r6;
  
  iVar1 = unaff_r5 + param_3 * 2;
  *(undefined1 *)(unaff_r5 + param_3 * 2) = 0x22;
  *(undefined1 *)(iVar1 + 1) = unaff_r6;
  *(undefined1 *)(iVar1 + 2) = unaff_r6;
  *(undefined1 *)(iVar1 + 3) = unaff_r6;
  iVar1 = unaff_r5 + (uint)(byte)(param_1 + 1) * 0x12;
  *(undefined1 *)(unaff_r5 + (uint)(byte)(param_1 + 1) * 0x12) = 0x35;
  *(undefined1 *)(iVar1 + 1) = unaff_r6;
  *(undefined1 *)(iVar1 + 2) = unaff_r6;
  *(undefined1 *)(iVar1 + 3) = unaff_r6;
  return;
}


