// FUN_0c6f7d28 @ 0xc6f7d28  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4227fe) */

undefined4 FUN_0c6f7d28(void)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 auStack_108 [256];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(uint *)(unaff_r5 + 4) < *(uint *)(*(int *)(unaff_r4 + 0x210) + 0xbc)) {
    *(uint *)(*(int *)(unaff_r4 + 0x210) + 0xbc) = *(uint *)(unaff_r5 + 4);
  }
  func_0x0c4c8db0(*(int *)(unaff_r4 + 0x210) + 0x9c,unaff_r5 + 8);
  uStack_4 = in_stack_0000000c;
  uStack_8 = in_stack_00000008;
  func_0x0c4c8980(auStack_108,0,0x100);
  FUN_0c12a8bc(auStack_108,0x100,0x2ccd2ebd);
  FUN_0c130d20(4,0x2cb92a18,0x2cb91c34,0x2cd1d740,auStack_108);
  return 1;
}


