/* NIO1 @ 0xc199c78 */

void NIO1(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *unaff_r5;
  int iVar3;
  int unaff_r7;
  int in_r12;
  undefined4 in_lr;
  
  uVar1 = *(uint *)(unaff_r7 + 8);
  iVar3 = *(int *)(unaff_r7 + 4);
  uVar2 = param_4 + uVar1;
  *unaff_r5 = in_lr;
  unaff_r5[2] = uVar2 + param_3;
  unaff_r5[3] = in_r12 + iVar3 +
                param_1 * 0x200 + (uint)CARRY4(param_4,uVar1) + (uint)CARRY4(uVar2,param_3);
  return;
}

