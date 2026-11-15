/* COUNT_RECURSIVE @ 0xc8a92b8 */

void COUNT_RECURSIVE(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c4c89d4(unaff_r7 + 0x28,0,0x40);
  func_0x0c31ae04(uRam0c5d30d4,unaff_r7 + 0x28,uRam0c5d30d0);
  iVar1 = func_0x0c4c8604(param_1);
  iVar2 = func_0x0c4c8604(unaff_r7 + 0x28);
  iVar3 = func_0x0c4c8604(unaff_r8 + 0x18);
  uVar4 = iVar1 + iVar2 + 1 + iVar3 & 0xff;
  iVar1 = -(uVar4 + 7 & 0x1f8);
  *(int *)(&stack0x00000000 + iVar1) = unaff_r8 + 0x18;
  func_0x0c12a910(&stack0x00000010 + iVar1,uVar4,param_1,unaff_r7 + 0x28);
  *(int *)(&stack0x00000004 + iVar1) = unaff_r7;
  *(undefined4 *)(&stack0x00000008 + iVar1) = 2;
  *(undefined4 *)(&stack0x00000000 + iVar1) = 0;
  func_0x0c40a184();
  return;
}

