/* walk_outdoor @ 0xc344f30 */

void walk_outdoor(undefined4 param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uStack00000000;
  
  *(undefined4 *)(unaff_r4 + 0x10) = param_1;
  uVar7 = *unaff_r8;
  *unaff_r8 = uVar7 + param_2;
  puVar3 = puRam0c344f3c;
  unaff_r8[1] = unaff_r8[1] + (uint)CARRY4(uVar7,param_2);
  *puVar3 = 3;
  uStack00000000 = *puVar3;
  func_0x0c130d74(1,uRam0c344f48,param_1);
  uVar7 = *unaff_r8;
  uVar9 = *unaff_r9;
  *(uint *)(unaff_r7 + 4) = unaff_r8[1];
  func_0x0c31c20c();
  uStack00000000 = uVar9;
  func_0x0c130d74(1,uRam0c344d74,uVar7,*(undefined4 *)(unaff_r7 + 4));
  uVar11 = func_0x0c1316b8(0);
  uVar8 = uRam0c344d7c;
  puVar4 = puRam0c344d78;
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  *puRam0c344d78 = uVar11;
  func_0x0c31b0b8(uVar8,uVar6,(int)uVar11,uVar6);
  puVar3 = puRam0c344d48;
  uVar10 = *unaff_r8;
  uVar7 = unaff_r8[1];
  uVar8 = *(undefined4 *)((int)puVar4 + 4);
  *puRam0c344d48 = *(undefined4 *)puVar4;
  puVar3[1] = uVar8;
  pbVar5 = pbRam0c344da0;
  uVar9 = uVar10 * 1000 + 99;
  lVar1 = (ulonglong)uVar9 * (ulonglong)uRam0c344d80;
  uVar7 = ((uVar7 + ((((uVar7 << 5 | uVar10 >> 0x1b) - uVar7) - (uint)(uVar10 * 0x20 < uVar10)) * 4
                    | uVar10 * 0x1f >> 0x1e) + (uint)CARRY4(uVar10 * 0x7c,uVar10)) * 8 |
          uVar10 * 0x7d >> 0x1d) + (uint)(0xffffff9c < uVar10 * 1000);
  uVar10 = uRam0c344d84 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,uRam0c344d80);
  lVar1 = (ulonglong)uVar9 * (ulonglong)uRam0c344d84;
  lVar2 = (ulonglong)uVar7 * (ulonglong)uRam0c344d80 +
          (ulonglong)CONCAT14(uVar10 <= uRam0c344d88,uVar10);
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar10 = uVar9 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar7 * (ulonglong)uRam0c344d84 + (ulonglong)CONCAT14(uVar10 < uVar9,uVar10);
  uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar10 = (uint)lVar1 >> 6 | uVar9 * 0x4000000;
  uStack00000000 = uVar10;
  func_0x0c14a5f0(1,uRam0c344d60,uRam0c344d5c,uRam0c344d58);
  func_0x0c1269d0(uRam0c344d44);
  uVar7 = *unaff_r9;
  if (*pbVar5 != uVar7) {
    func_0x0c31c20c();
    uStack00000000 = uVar7;
    func_0x0c130d74(1,uRam0c344d64,uVar10,uVar9 >> 6);
    func_0x0c31afd4(uRam0c344d68,*unaff_r9);
    if (unaff_r4 != 0) {
      func_0x0c0e70dc(*puRam0c344d8c,0x20);
    }
    uVar7 = *unaff_r9;
  }
  *pbVar5 = (byte)uVar7;
  return;
}

