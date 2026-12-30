// FUN_0c34aa0e @ 0xc34aa0e  (thumb)

void FUN_0c34aa0e(void)

{
  undefined4 *puVar1;
  uint in_r3;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  uint in_r12;
  int iVar6;
  int iStack00000000;
  int iStack00000004;
  
  uVar4 = (unaff_r4 - in_r12) * 0x200;
  uVar5 = uVar4 + in_r12;
  iVar6 = unaff_r5 +
          ((((in_r3 | in_r12 >> 0x1b) - unaff_r5) - (uint)(unaff_r4 < in_r12)) * 0x200 |
          unaff_r4 - in_r12 >> 0x17) + (uint)CARRY4(uVar4,in_r12);
  uVar4 = *(int *)(unaff_r7 + 0x38) / 1000;
  uVar2 = uVar5 * 0x3f + in_r12;
  uVar3 = uVar2 + uVar4;
  iStack00000000 = uVar3 - *(uint *)(unaff_r10 + 0x160);
  iStack00000004 =
       ((unaff_r5 +
         (((iVar6 * 0x40 | uVar5 >> 0x1a) - iVar6) - (uint)(uVar5 * 0x40 < uVar5)) +
         (uint)CARRY4(uVar5 * 0x3f,in_r12) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar2,uVar4)) -
       *(int *)(unaff_r10 + 0x164)) - (uint)(uVar3 < *(uint *)(unaff_r10 + 0x160));
  FUN_0c130d20(3,0x2cb6d688,*(undefined4 *)(unaff_r7 + 0x10));
  puVar1 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  upper_limb_training();
  if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
    FUN_0c349a7c();
    *(byte *)(unaff_r7 + 0x30) = *(byte *)(unaff_r7 + 0x30) & 0xef;
    bobby_jump();
  }
  else {
    FUN_0c349a7c();
  }
  *(undefined4 *)(unaff_r10 + 0x158) = *(undefined4 *)(unaff_r10 + 0x160);
  *(undefined4 *)(unaff_r10 + 0x15c) = *(undefined4 *)(unaff_r10 + 0x164);
  *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
  return;
}


