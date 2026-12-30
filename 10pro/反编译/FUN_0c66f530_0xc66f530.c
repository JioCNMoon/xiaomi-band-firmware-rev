// FUN_0c66f530 @ 0xc66f530  (thumb)

undefined4 FUN_0c66f530(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined1 unaff_r8;
  
  iVar1 = *(ushort *)(param_3 + 4) + 8;
  *(undefined1 *)(param_3 + iVar1) = unaff_r8;
  param_3 = param_3 + iVar1;
  *(undefined4 *)(param_3 + 1) = param_1;
  *(undefined1 *)(param_3 + 5) = *(undefined1 *)(unaff_r7 + 0xc);
  *(undefined2 *)(*(int *)(unaff_r5 + 0x34) + 2) = 6;
  *(undefined2 *)(unaff_r5 + 0x28) = unaff_r4;
  *(undefined1 *)(unaff_r5 + 2) = *(undefined1 *)(unaff_r5 + 1);
  *(undefined1 *)(unaff_r5 + 1) = 1;
  return param_4;
}


