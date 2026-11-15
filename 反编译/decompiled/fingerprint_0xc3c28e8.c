/* fingerprint @ 0xc3c28e8 */

void fingerprint(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int in_r12;
  uint in_lr;
  
  uVar3 = *(uint *)(param_3 + 0x18);
  uVar4 = param_1 - uVar3;
  uVar5 = uVar4 + in_lr;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x28);
  *(uint *)(unaff_r7 + 0x10) = uVar5 + unaff_r8;
  *(uint *)(unaff_r7 + 0x14) =
       in_r12 + ((unaff_r9 - unaff_r6) - (uint)(param_1 < uVar3)) + (uint)CARRY4(uVar4,in_lr) +
       ((int)unaff_r8 >> 0x1f) + (uint)CARRY4(uVar5,unaff_r8);
  func_0x0c2297f4(uVar2);
  uVar1 = uRam0c3c2934;
  uVar2 = uRam0c3c2920;
  *(undefined1 *)(unaff_r4 + 0x46) = unaff_r5;
  func_0x0c130d74(6,uVar1,uVar2);
  func_0x0c67de50(*(undefined4 *)(unaff_r4 + 100));
  func_0x0c39e224();
  return;
}

