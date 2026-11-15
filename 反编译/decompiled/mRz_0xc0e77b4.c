/* mRz @ 0xc0e77b4 */

void mRz(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  byte unaff_r8;
  int unaff_r9;
  uint uVar8;
  int in_lr;
  undefined8 uVar9;
  
  if (param_3 != (undefined4 *)0x30) {
    *(undefined4 *)(unaff_r6 + 0x50) = param_2;
    *(undefined4 **)(unaff_r6 + 0x54) = param_3;
    iVar7 = iRam0c0e7800;
    if (*(int *)(in_lr + 0x2c) == 0) {
      *(undefined4 *)(iRam0c0e7800 + unaff_r9 + 0x28) = 0x30;
      *(undefined4 *)(unaff_r9 + 0x28 + iVar7 + 4) = 0x30;
    }
    else {
      *param_3 = 0x30;
      *(undefined4 *)(in_lr + 0x30) = 0x30;
    }
  }
  func_0x0c1421e8(param_4 + 0x58 + iRam0c0e77e4);
  uVar9 = func_0x0c14a450(*(undefined4 *)(unaff_r7 + 0xc));
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  uVar4 = (uint)uVar9;
  iVar7 = iVar5 * 3 + (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar4);
  uVar8 = iVar5 + iVar7 + (iVar7 * 0x20 | uVar4 * 3 >> 0x1b) + (uint)CARRY4(uVar4 * 3,uVar4 * 0x60)
                  + (uint)CARRY4(uVar4 * 99,uVar4);
  lVar2 = (ulonglong)(uVar4 * 100) * (ulonglong)uRam0c0e77e8;
  uVar6 = uRam0c0e77ec + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,uRam0c0e77e8);
  lVar3 = (ulonglong)uVar8 * (ulonglong)uRam0c0e77e8 +
          (ulonglong)CONCAT14(uVar6 <= uRam0c0e7804,uVar6);
  lVar2 = (ulonglong)(uVar4 * 100) * (ulonglong)uRam0c0e77ec;
  uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar6 = uVar4 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
  lVar2 = (ulonglong)uVar8 * (ulonglong)uRam0c0e77ec + (ulonglong)CONCAT14(uVar6 < uVar4,uVar6);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar6 = uVar4 >> 9;
  if ((uint)((int)unaff_r5 >> 0x1f) < uVar6 ||
      uVar6 - ((int)unaff_r5 >> 0x1f) < (uint)(unaff_r5 <= ((uint)lVar2 >> 9 | uVar4 * 0x800000))) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)unaff_r8);
    }
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)unaff_r8);
    }
    iVar7 = unaff_r5 * 1000 + 99;
    iVar7 = (int)((longlong)iRam0c0e77f4 * (longlong)iVar7 >> 0x25) - (iVar7 >> 0x1f);
    func_0x0c14a1e0(*(undefined4 *)(unaff_r7 + 0xc),uRam0c0e77f8,iVar7,iVar7 >> 0x1f);
  }
  func_0x0c0e81d4(*(undefined4 *)(unaff_r7 + 8));
  return;
}

