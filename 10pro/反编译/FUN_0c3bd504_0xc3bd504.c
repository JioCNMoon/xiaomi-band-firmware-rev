// FUN_0c3bd504 @ 0xc3bd504  (thumb)

void FUN_0c3bd504(void)

{
  uint uVar1;
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar2;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  iVar2 = unaff_r6 +
          ((((unaff_r6 << 5 | unaff_r8 >> 0x1b) - unaff_r6) - (uint)(unaff_r8 * 0x20 < unaff_r8)) *
           0x200 | unaff_r8 * 0x1f >> 0x17) + (uint)CARRY4(unaff_r8 * 0x3e00,unaff_r8);
  uVar1 = *(int *)(unaff_r7 + 8) / 1000;
  iStack00000000 = unaff_r8 * 1000000 + uVar1;
  iStack00000004 =
       unaff_r6 +
       (((iVar2 * 0x40 | unaff_r8 * 0x3e01 >> 0x1a) - iVar2) -
       (uint)(unaff_r8 * 0xf8040 < unaff_r8 * 0x3e01)) + (uint)CARRY4(unaff_r8 * 999999,unaff_r8) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4(unaff_r8 * 1000000,uVar1);
  uStack00000008 = *unaff_r4;
  uStack0000000c = unaff_r4[1];
  FUN_0c130d20(6,0x2cb7ae68,0x2cb79628);
  FUN_0c3bd26c();
  return;
}


