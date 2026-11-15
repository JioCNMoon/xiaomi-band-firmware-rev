/* pr @ 0xc355fb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pr(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar3;
  undefined1 unaff_r10;
  int iVar4;
  uint uVar5;
  
  func_0x0c355a94();
  *(undefined1 *)(unaff_r4 + 0x38) = unaff_r10;
  *(undefined1 *)(unaff_r4 + 0x35) = unaff_r10;
  func_0x0c14a5f0();
  if (*(int *)(unaff_r4 + 0x2c) != 0) {
    func_0x0c1421e8(unaff_r7 + 8);
    uVar3 = *(uint *)(unaff_r7 + 8);
    iVar4 = *(int *)(unaff_r7 + 0xc);
    iVar1 = iVar4 + ((((iVar4 << 5 | uVar3 >> 0x1b) - iVar4) - (uint)(uVar3 * 0x20 < uVar3)) * 0x200
                    | uVar3 * 0x1f >> 0x17) + (uint)CARRY4(uVar3 * 0x3e00,uVar3);
    uVar5 = (int)((longlong)iRam0c355f84 * (longlong)*(int *)(unaff_r7 + 0x10) >> 0x26) -
            (*(int *)(unaff_r7 + 0x10) >> 0x1f);
    iVar2 = uVar3 * 1000000 + uVar5;
    iVar1 = iVar4 + (((iVar1 * 0x40 | uVar3 * 0x3e01 >> 0x1a) - iVar1) -
                    (uint)(uVar3 * 0xf8040 < uVar3 * 0x3e01)) + (uint)CARRY4(uVar3 * 999999,uVar3) +
            ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar3 * 1000000,uVar5);
    *(int *)(unaff_r8 + 0xfc) = iVar1;
    *(int *)(unaff_r8 + 0x100) = iVar2;
    *(int *)(unaff_r8 + 0xf8) = iVar2;
    *(int *)(unaff_r8 + 0x104) = iVar1;
    func_0x0c130d74(6,uRam0c355f78,*(undefined2 *)(unaff_r6 + 0x80));
    func_0x0c355a0c();
  }
  func_0x0c130d74(6,uRam0c355f6c,*(undefined1 *)(unaff_r4 + 0x34));
  return 0;
}

