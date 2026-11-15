//  @ 0xc17c966  (thumb)

undefined8 FUN_0c17c966(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r10;
  bool bVar2;
  undefined8 uVar3;
  uint uStack00000000;
  int iStack00000004;
  
  while (uStack00000000 = unaff_r10, iStack00000004 = unaff_r6, iVar1 = func_0x0c155398(),
        -1 < iVar1) {
    bVar2 = 0xfffffffe < unaff_r10;
    unaff_r10 = unaff_r10 + 1;
    unaff_r6 = unaff_r6 + (uint)bVar2;
    bVar2 = unaff_r10 < *(uint *)(unaff_r7 + 0x20);
    iVar1 = *(int *)(unaff_r7 + 0xc);
    if ((int)((unaff_r6 - iVar1) - (uint)bVar2) < 0 ==
        (SBORROW4(unaff_r6,iVar1) != SBORROW4(unaff_r6 - iVar1,(uint)bVar2))) goto LAB_0c17c8a0;
    uStack00000000 = unaff_r10;
    iStack00000004 = unaff_r6;
    uVar3 = func_0x0c1550e8();
    *(int *)(unaff_r7 + 0x18) = (int)uVar3;
    if ((int)((ulonglong)uVar3 >> 0x20) == 6) break;
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      uStack00000000 = *(uint *)(unaff_r7 + 0x14);
      iStack00000004 = *(int *)(unaff_r7 + 0x10);
      *(undefined8 *)(unaff_r7 + 0x48) = uVar3;
      *(uint *)(unaff_r7 + 0x50) = unaff_r10;
      uVar3 = func_0x0c15e46c();
      *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar3 >> 0x20);
      *(int *)(unaff_r7 + 8) = (int)uVar3;
      func_0x0c14c0d0();
      if (*(int *)(unaff_r7 + 4) == 6) break;
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 8);
    }
  }
  func_0x0c14c0d0();
  unaff_r8 = 0;
  unaff_r4 = 6;
LAB_0c17c8a0:
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  return CONCAT44(unaff_r4,unaff_r8);
}


