// FUN_0c0bf04e @ 0xc0bf04e  (thumb)

void FUN_0c0bf04e(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *piVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int in_r12;
  int iVar4;
  int iStack00000000;
  undefined4 uStack00000004;
  
  if (unaff_r6 != 0) {
    unaff_r5 = unaff_r9;
  }
  iVar1 = *(int *)(unaff_r4 + 0x58);
  iVar4 = *(int *)(unaff_r4 + 0x44);
  iVar2 = param_4 - *(int *)(unaff_r7 + 0x70);
  *(int *)(unaff_r7 + 0x28) = param_3 + param_4;
  *(int *)(unaff_r7 + 0x2c) = param_2 + param_4;
  if (iVar4 == 8) {
    unaff_r5 = -unaff_r5;
  }
  *unaff_r8 = param_3 + param_4 + iVar2;
  iStack00000000 = unaff_r7 + 0x28;
  unaff_r8[1] = param_2 + param_4;
  uStack00000004 = 0;
  FUN_0c0a7ec4();
  uStack00000004 = 0;
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  piVar3 = *(int **)(unaff_r7 + 0xa8);
  *piVar3 = *(int *)(unaff_r7 + 0x28) + iVar2 + unaff_r5;
  piVar3[1] = iVar4;
  iStack00000000 = unaff_r7 + 0x28;
  FUN_0c0a7ec4(piVar3,param_1 / (in_r12 - 1U) + iVar1 * 10,0x100);
  return;
}


