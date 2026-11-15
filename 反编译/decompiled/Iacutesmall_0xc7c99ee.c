/* Iacutesmall @ 0xc7c99ee */

undefined4 Iacutesmall(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  *(uint *)(param_3 + 0xc) = unaff_r5;
  uVar1 = func_0x0c67e7ac(unaff_r5 + unaff_r6 + unaff_r8,
                          unaff_r9 +
                          param_2 + param_1 + (uint)CARRY4(unaff_r5,unaff_r6) +
                          (uint)CARRY4(unaff_r5 + unaff_r6,unaff_r8));
  *(undefined4 *)(unaff_r10 + 4) = uVar1;
  if (*(int *)(unaff_r4 + 0x34) != unaff_r9 || *(uint *)(unaff_r4 + 0x30) != unaff_r8) {
    *(uint *)(unaff_r4 + 0x30) = unaff_r8;
    *(int *)(unaff_r4 + 0x34) = unaff_r9;
    func_0x0c7a20f4(*(undefined4 *)(unaff_r4 + 0x24),*(undefined4 *)(unaff_r4 + 0x20));
  }
  func_0x0c7a1d18();
  return 0;
}

