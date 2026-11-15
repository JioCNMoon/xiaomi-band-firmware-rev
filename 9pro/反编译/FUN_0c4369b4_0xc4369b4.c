//  @ 0xc4369b4  (thumb)

void FUN_0c4369b4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 in_r3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  *(undefined2 *)(unaff_r5 + 0x44) = in_r3;
  *(undefined4 *)(unaff_r5 + 0x48) = *(undefined4 *)(unaff_r4 + 0xc);
  uVar8 = func_0x0c06b470();
  *(undefined8 *)(unaff_r7 + 0x68) = uVar8;
  func_0x0c0712d4(unaff_r7 + 0x68,unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0x9c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xa0) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x98) = unaff_r6;
  uVar8 = func_0x0c06e73c(unaff_r7 + 0x98);
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  uVar1 = (uint)uVar8;
  *(uint *)(unaff_r5 + 0x108) = uVar1;
  *(uint *)(unaff_r5 + 0x4c) = uVar1 - 0x3b5380;
  iVar7 = iRam200c91e0;
  *(int *)(unaff_r7 + 0x18) = iVar3;
  iVar5 = iVar7 * 0x14 + 0x200c91e0;
  while (iVar7 = iVar7 + -1, -1 < iVar7) {
    uVar6 = *(uint *)(iVar5 + -0xc);
    *(uint *)(unaff_r7 + 0x1c) = (*(int *)(iVar5 + -8) - uVar6) / 0x15180 + 1;
    iVar2 = func_0x0c486984(uVar1 - uVar6,*(int *)(unaff_r7 + 0x18) - (uint)(uVar1 < uVar6),0x15180,
                            0);
    *(int *)(unaff_r7 + 0x14) = iVar2;
    func_0x0c06b0e8(6,0x2c76e4a2,0x2c6d1b07,0x2c76fddb);
    iVar4 = *(int *)(unaff_r7 + 0x14);
    iVar2 = 0x2d - iVar2;
    do {
      if (iVar2 < 0x2e) {
        func_0x0c29b880(iVar2,1,0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar4 + -0x2d + iVar2 < *(int *)(unaff_r7 + 0x1c));
    iVar5 = iVar5 + -0x14;
  }
  func_0x0c29fb44(0x2d,0);
  func_0x0c29b8a0(uVar1 - 0x3b5380,iVar3 - (uint)(uVar1 < 0x3b5380));
  FUN_0c4360dc();
  func_0x0c06b0e8(6,0x2c76e4ec,0x2c6d1b07,0x2c770013);
  return;
}


