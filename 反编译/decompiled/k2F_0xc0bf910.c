/* k2F @ 0xc0bf910 */

void k2F(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar6;
  int unaff_r9;
  int iVar7;
  int iVar8;
  
  iVar2 = *(int *)(unaff_r4 + 0x28);
  iVar6 = (unaff_r9 + *(int *)(unaff_r4 + 0x20)) - (*(uint *)(unaff_r4 + 0x60) >> 1);
  uVar1 = *(uint *)(unaff_r4 + 100);
  iVar5 = param_4 + param_3 + -1;
  *(float *)(unaff_r7 + 0x4c) = (float)(longlong)iVar5;
  *(float *)(unaff_r7 + 0x44) = (float)(longlong)iVar5;
  *(float *)(unaff_r7 + 0x48) = (float)(longlong)iVar6;
  *(float *)(unaff_r7 + 0x50) = (float)(longlong)(int)((iVar2 - unaff_r5) + (uVar1 >> 1));
  func_0x0c08166c();
  iVar2 = func_0x0c0a9e7c(unaff_r4 + 0x34);
  if (iVar2 != 0) {
    do {
      func_0x0c081648(unaff_r7 + 0x68);
      *(undefined4 *)(unaff_r7 + 0x78) = unaff_r8;
      func_0x0c077028();
      if ((*(int *)(unaff_r4 + 0x44) == 2) || (*(int *)(unaff_r4 + 0x44) == 4)) {
        iVar4 = iVar5;
        iVar3 = iVar5;
        iVar7 = *(int *)(iVar2 + 0x38) - (*(uint *)(iVar2 + 0x28) >> 1);
        iVar8 = *(int *)(iVar2 + 0x30) + (*(uint *)(iVar2 + 0x24) >> 1);
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x2c) - (*(uint *)(iVar2 + 0x24) >> 1);
        iVar4 = *(int *)(iVar2 + 0x34) + (*(uint *)(iVar2 + 0x28) >> 1);
        iVar7 = iVar6;
        iVar8 = iVar6;
      }
      func_0x0c0bef40();
      *(float *)(unaff_r7 + 0x84) = (float)(longlong)iVar3;
      *(float *)(unaff_r7 + 0x88) = (float)(longlong)iVar8;
      *(float *)(unaff_r7 + 0x8c) = (float)(longlong)iVar4;
      *(float *)(unaff_r7 + 0x90) = (float)(longlong)iVar7;
      func_0x0c08166c();
      iVar2 = func_0x0c0a9ea0(unaff_r4 + 0x34,iVar2);
    } while (iVar2 != 0);
  }
  return;
}

