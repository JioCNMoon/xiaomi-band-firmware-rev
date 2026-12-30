// FUN_0c23b5c0 @ 0xc23b5c0  (thumb)

undefined4 FUN_0c23b5c0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  
  *(undefined4 *)(param_3 + unaff_r10 * 4) = param_4;
  iVar1 = *(int *)(unaff_r7 + 4);
  **(undefined1 **)(unaff_r7 + 0x1c) = 1;
  iVar2 = *(int *)(unaff_r7 + 0x18);
  *(undefined1 *)(iVar1 + 0xc) = 2;
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(*(int *)(iVar1 + 0x18) + 0x10);
  *(undefined4 *)(*(int *)(iVar1 + 0x18) + 0x10) = 0;
  FUN_0c23aef0(*(undefined4 *)(iVar2 + 8));
  iVar1 = *(int *)(unaff_r7 + 0x18);
  FUN_0c239b68(*(undefined4 *)(iVar1 + 4));
  if ((*(uint *)(*(int *)(*(int *)(iVar1 + 0xc) + 0x1c4) + 0x44) & 0x30) != 0) {
    FUN_0c25ad20(unaff_r7 + 0x20);
  }
  FUN_0c265130();
  *(int *)(unaff_r5 + 0xd18) = *(int *)(unaff_r5 + 0xd18) + 1;
  return 0;
}


