// FUN_0c401888 @ 0xc401888  (thumb)

void FUN_0c401888(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  iVar3 = *(int *)(unaff_r4 + 0x38);
  iVar1 = *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r7 + 0x10) - iVar3) / 2;
  iVar4 = *(int *)(unaff_r7 + 0x2c) + (param_1 - param_2) / 2;
  unaff_r5[1] = iVar4;
  unaff_r5[2] = iVar3 + iVar1;
  *unaff_r5 = iVar1;
  uVar5 = *(undefined4 *)(unaff_r4 + 0x34);
  unaff_r5[3] = param_2 + iVar4;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
  func_0x0c4c82a0(uVar2);
  return;
}


