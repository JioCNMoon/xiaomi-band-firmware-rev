// FUN_0ca61ef0 @ 0xca61ef0  (thumb)

void FUN_0ca61ef0(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  byte bVar7;
  undefined4 in_r12;
  undefined1 in_CY;
  undefined8 uVar9;
  undefined4 uVar8;
  
  if ((param_1 != 0) &&
     (unaff_r5 = *(undefined4 **)(param_1 + 8), unaff_r4 = param_1, unaff_r5 != (undefined4 *)0x0))
  {
    FUN_0ca54db0(unaff_r5 + 0x23,(uint)(*(int *)(param_1 + 0x4c) << 0x1e) >> 0x1f);
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar5 = param_1 + 0xc;
    if (unaff_r5[3] == 0) {
      unaff_r5[3] = iVar5;
    }
    else {
      *(int *)unaff_r5[4] = iVar5;
    }
    unaff_r5[4] = iVar5;
    uVar8 = uRam2013490c;
    if (unaff_r5 != (undefined4 *)0x2013490c) {
      uVar8 = *(undefined4 *)(param_1 + 0x34);
    }
    if (unaff_r5 != (undefined4 *)0x2013490c) {
      *unaff_r5 = uVar8;
    }
    *(undefined4 *)(unaff_r5[9] + 0x30) = uVar8;
    return;
  }
  FUN_0ca3dfe4(0x2ccfe748,0x116);
  lVar2 = (ulonglong)param_4 * (ulonglong)unaff_r6 + (ulonglong)CONCAT14(in_CY,in_r12);
  uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2 >> 0x1d | uVar3 * 8;
  uVar6 = uVar4 + unaff_r4;
  uVar9 = FUN_0c9fded8();
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iRam201301b8 = uVar6 - (uint)uVar9;
  iRam201301bc = (int)unaff_r5 +
                 ((((uVar3 >> 0x1d) + (uint)CARRY4(uVar4,unaff_r4)) -
                  (int)((ulonglong)uVar9 >> 0x20)) - (uint)(uVar6 < (uint)uVar9));
  iRam201301a8 = iRam201301a8 + 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  uRam20134900 = 0xca61c99;
  FUN_0ca61640();
  return;
}


