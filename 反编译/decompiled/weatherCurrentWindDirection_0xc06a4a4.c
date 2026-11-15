/* weatherCurrentWindDirection @ 0xc06a4a4 */

void weatherCurrentWindDirection(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int in_stack_0000003c;
  
  *(short *)(unaff_r4 + 0x58) = (short)((int)param_3 * (int)param_4 >> 10);
  func_0x0c0c7a04(unaff_r6 + 0xe,in_stack_0000003c + 0x40,*(int *)(unaff_r8 + 0x924) << 1);
  *(short *)(unaff_r4 + 0x90) = (short)*(undefined4 *)(in_stack_0000003c + 0x88);
  iVar3 = *(int *)(unaff_r8 + 0x914);
  iVar1 = iVar3 + 2;
  uVar2 = *(undefined4 *)(in_stack_0000003c + iVar1 * 4 + 4);
  *(undefined4 *)(unaff_r6 + 0x48) = *(undefined4 *)(in_stack_0000003c + iVar1 * 4);
  *(undefined4 *)(unaff_r6 + 0x4c) = uVar2;
  uVar2 = *(undefined4 *)(unaff_r8 + 0x91c);
  *(int *)(unaff_r4 + 0xa0) = iVar3;
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar2;
  return;
}

