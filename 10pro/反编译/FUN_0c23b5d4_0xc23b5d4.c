// FUN_0c23b5d4 @ 0xc23b5d4  (thumb)

undefined4 FUN_0c23b5d4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_r4;
  int iVar1;
  int unaff_r5;
  byte unaff_r6;
  int unaff_r7;
  
  *(byte *)(param_3 + 0x14) = *(byte *)(param_3 + 0x14) | unaff_r6;
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10) = unaff_r4;
  FUN_0c23aef0(*(undefined4 *)(param_3 + 8));
  iVar1 = *(int *)(unaff_r7 + 0x18);
  FUN_0c239b68(*(undefined4 *)(iVar1 + 4));
  if ((*(uint *)(*(int *)(*(int *)(iVar1 + 0xc) + 0x1c4) + 0x44) & 0x30) != 0) {
    FUN_0c25ad20(unaff_r7 + 0x20);
  }
  FUN_0c265130();
  *(int *)(unaff_r5 + 0xd18) = *(int *)(unaff_r5 + 0xd18) + 1;
  return 0;
}


