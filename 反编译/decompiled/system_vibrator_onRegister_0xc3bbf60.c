/* system_vibrator_onRegister @ 0xc3bbf60 */

undefined4 system_vibrator_onRegister(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 in_r3;
  uint uVar5;
  int unaff_r4;
  int unaff_r7;
  uint uVar6;
  int iVar7;
  
  *(int *)(unaff_r7 + 0x40) = unaff_r4;
  *(int *)(unaff_r7 + 0x48) = unaff_r4;
  if (unaff_r4 == 0) {
    *puRam0c3bbf98 = 0;
    return 0;
  }
  uRam0c3bc060 = 0xc3bc36c;
  uRam0c3bc064 = 0xc3bc36c;
  uRam0c3bc05c = CONCAT31(0xc3bc3,in_r3);
  iRam0c3bc044 = 0xc3bc36c;
  iRam0c3bc048 = 0xc3bc36c;
  uRam0c3bc054 = 0xc3bc36c;
  uRam0c3bc040 = 0xc3bc36c;
  uRam0c3bc058 = 0xc3bc36c;
  uRam0c3bc04c = 0xc3bc36c;
  func_0x0c142034(0xc3bc36c);
  iVar7 = iRam0c3bc044 +
          ((((iRam0c3bc044 << 5 | uRam0c3bc040 >> 0x1b) - iRam0c3bc044) -
           (uint)(uRam0c3bc040 * 0x20 < uRam0c3bc040)) * 0x200 | uRam0c3bc040 * 0x1f >> 0x17) +
          (uint)CARRY4(uRam0c3bc040 * 0x3e00,uRam0c3bc040);
  uVar6 = (int)((longlong)iRam0c3bc13c * (longlong)iRam0c3bc048 >> 0x26) - (iRam0c3bc048 >> 0x1f);
  uRam0c3bc054 = func_0x0c67e84c(uRam0c3bc040 * 1000000 + uVar6,
                                 iRam0c3bc044 +
                                 (((iVar7 * 0x40 | uRam0c3bc040 * 0x3e01 >> 0x1a) - iVar7) -
                                 (uint)(uRam0c3bc040 * 0xf8040 < uRam0c3bc040 * 0x3e01)) +
                                 (uint)CARRY4(uRam0c3bc040 * 999999,uRam0c3bc040) +
                                 ((int)uVar6 >> 0x1f) + (uint)CARRY4(uRam0c3bc040 * 1000000,uVar6),
                                 uRam0c3bc124,0);
  bVar1 = *(byte *)(unaff_r4 + 300);
  uVar6 = (uint)bVar1;
  if (uVar6 != 0) {
    uVar5 = *(int *)(unaff_r4 + 0x98) + uVar6;
    uVar4 = *(int *)(unaff_r4 + 0x9c) + 1;
    uRam0c3bc05c._0_2_ = CONCAT11(0x6c,(undefined1)uRam0c3bc05c);
    *(uint *)(unaff_r4 + 0x98) = uVar5;
    *(uint *)(unaff_r4 + 0x9c) = uVar4;
    *(byte *)(unaff_r4 + 0x2a) = bVar1;
    uVar3 = uRam0c3bc12c;
    uVar2 = uRam0c3bc11c;
    uRam0c3bc058 = uVar6;
    *(char *)(unaff_r4 + 0x4f) = (char)(uVar5 / uVar4);
    func_0x0c130d74(7,uVar3,uVar2,uVar6);
    uVar3 = uRam0c3bc138;
    uVar2 = uRam0c3bc11c;
    if (*(byte *)(unaff_r4 + 0x50) < uVar6) {
      *(byte *)(unaff_r4 + 0x50) = bVar1;
      func_0x0c130d74(6,uVar3,uVar2,uVar6);
    }
    uVar3 = uRam0c3bc134;
    uVar2 = uRam0c3bc11c;
    if (uVar6 < *(byte *)(unaff_r4 + 0x51)) {
      *(byte *)(unaff_r4 + 0x51) = bVar1;
      func_0x0c130d74(6,uVar3,uVar2,uVar6);
    }
    func_0x0c2297f4(*(undefined4 *)(unaff_r4 + 0xb0),0xc3bc054,*(undefined2 *)(iRam0c3bc130 + 4));
  }
  if (*(int *)(unaff_r4 + 0x128) != 0) {
    func_0x0c3b2410(*(undefined4 *)(unaff_r4 + 4));
    uVar3 = uRam0c3bc128;
    uVar2 = uRam0c3bc11c;
    *(undefined4 *)(unaff_r4 + 0x128) = 0;
    func_0x0c130d74(6,uVar3,uVar2);
  }
  return 0;
}

