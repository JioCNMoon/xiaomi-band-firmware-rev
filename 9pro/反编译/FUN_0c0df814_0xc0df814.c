// FUN_0c0df814 @ 0xc0df814  (thumb)

void FUN_0c0df814(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  
  iVar1 = *(int *)(unaff_r7 + 0x34);
  iVar3 = iVar1 + (unaff_r4 >> 0x10);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(unaff_r5 + iVar1 + in_r12);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(iVar3 + in_r12);
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)(unaff_r6 + iVar1 + in_r12);
  *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + param_4 * 8) = 0xff;
  uVar2 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + param_4 * 2);
  *(undefined1 *)(param_3 + 1) = *(undefined1 *)(unaff_r5 + iVar1 + uVar2);
  *(undefined1 *)(param_3 + 2) = *(undefined1 *)(iVar3 + uVar2);
  *(undefined1 *)(param_3 + 3) = *(undefined1 *)(unaff_r6 + iVar1 + uVar2);
  *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + param_4 * 8) = 0xff;
  return;
}


