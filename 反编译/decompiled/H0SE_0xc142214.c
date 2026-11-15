/* H0SE @ 0xc142214 */

void H0SE(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r8;
  int in_r12;
  uint in_lr;
  
  lVar1 = (ulonglong)param_2 * (ulonglong)unaff_r5 + CONCAT44(unaff_r8,param_3);
  uVar3 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,in_lr);
  uVar4 = in_r12 + (uint)CARRY4(param_4,uVar3);
  uVar3 = param_4 + uVar3 >> 0xb | uVar4 * 0x200000;
  *(uint *)(unaff_r4 + -1) = uVar4 >> 0xb;
  iVar2 = iRam0c142264 * (param_2 + uVar3 * -10000);
  *(uint *)(unaff_r4 + -5) = uVar3;
  *(int *)(unaff_r4 + 3) = iVar2;
  return;
}

