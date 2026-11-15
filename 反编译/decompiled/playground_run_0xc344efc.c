/* playground_run @ 0xc344efc */

void playground_run(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  uint uVar8;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  
  func_0x0c130d74(1,uRam0c344d94);
  uVar8 = *unaff_r8;
  *(uint *)(unaff_r7 + 4) = unaff_r8[1];
  func_0x0c31c20c();
  func_0x0c130d74(1,uRam0c344d74,uVar8,*(undefined4 *)(unaff_r7 + 4));
  uVar11 = func_0x0c1316b8(0);
  uVar9 = uRam0c344d7c;
  puVar4 = puRam0c344d78;
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  *puRam0c344d78 = uVar11;
  func_0x0c31b0b8(uVar9,uVar6,(int)uVar11,uVar6);
  puVar3 = puRam0c344d48;
  uVar10 = *unaff_r8;
  uVar8 = unaff_r8[1];
  uVar9 = *(undefined4 *)((int)puVar4 + 4);
  *puRam0c344d48 = *(undefined4 *)puVar4;
  puVar3[1] = uVar9;
  pbVar5 = pbRam0c344da0;
  uVar7 = uVar10 * 1000 + 99;
  lVar1 = (ulonglong)uVar7 * (ulonglong)uRam0c344d80;
  uVar8 = ((uVar8 + ((((uVar8 << 5 | uVar10 >> 0x1b) - uVar8) - (uint)(uVar10 * 0x20 < uVar10)) * 4
                    | uVar10 * 0x1f >> 0x1e) + (uint)CARRY4(uVar10 * 0x7c,uVar10)) * 8 |
          uVar10 * 0x7d >> 0x1d) + (uint)(0xffffff9c < uVar10 * 1000);
  uVar10 = uRam0c344d84 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,uRam0c344d80);
  lVar1 = (ulonglong)uVar7 * (ulonglong)uRam0c344d84;
  lVar2 = (ulonglong)uVar8 * (ulonglong)uRam0c344d80 +
          (ulonglong)CONCAT14(uVar10 <= uRam0c344d88,uVar10);
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar10 = uVar7 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar8 * (ulonglong)uRam0c344d84 + (ulonglong)CONCAT14(uVar10 < uVar7,uVar10);
  uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
  func_0x0c14a5f0(1,uRam0c344d60,uRam0c344d5c,uRam0c344d58);
  func_0x0c1269d0(uRam0c344d44);
  uVar8 = *unaff_r9;
  if (*pbVar5 != uVar8) {
    func_0x0c31c20c();
    func_0x0c130d74(1,uRam0c344d64,(uint)lVar1 >> 6 | uVar7 * 0x4000000,uVar7 >> 6);
    func_0x0c31afd4(uRam0c344d68,*unaff_r9);
    if (unaff_r4 != 0) {
      func_0x0c0e70dc(*puRam0c344d8c,0x20);
    }
    uVar8 = *unaff_r9;
  }
  *pbVar5 = (byte)uVar8;
  return;
}

