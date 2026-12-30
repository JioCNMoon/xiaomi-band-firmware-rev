// FUN_0c146618 @ 0xc146618  (thumb)

void FUN_0c146618(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uVar6;
  
  lVar8 = cVJ();
  lVar8 = lVar8 - *(longlong *)(param_1 + 0xa0);
  uVar4 = (uint)lVar8;
  uVar7 = (uint)((ulonglong)lVar8 >> 0x20);
  uVar2 = FyI();
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar9 = FUN_0c67e7f8(uVar4 * 10000,
                       (uVar7 + (((((uVar7 + (uVar7 * 4 | uVar4 >> 0x1e) +
                                             (uint)CARRY4(uVar4 * 4,uVar4)) * 8 | uVar4 * 5 >> 0x1d)
                                  - uVar7) - (uint)(uVar4 * 0x28 < uVar4)) * 0x10 |
                                uVar4 * 0x27 >> 0x1c) + (uint)CARRY4(uVar4 * 0x270,uVar4)) * 0x10 |
                       uVar4 * 0x271 >> 0x1c,uVar2,0);
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_0c146400(param_1,uVar2,(int)uVar9,uVar2);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  *(longlong *)(param_1 + 0xb0) = lVar8 + *(longlong *)(param_1 + 0xb0);
  if (*(uint *)(param_1 + 0xac) <= uVar7 &&
      (uint)(uVar4 <= *(uint *)(param_1 + 0xa8)) <= *(uint *)(param_1 + 0xac) - uVar7) {
    *(longlong *)(param_1 + 0xa8) = lVar8;
    if ((0 < *(int *)(param_1 + 0x2c)) && ((uint)(uVar4 < 0x23c34601) <= -uVar7)) {
      iVar3 = FUN_0c145910();
      if ((iVar3 != 0) && (99 < *(byte *)(iVar3 + 0x30))) {
        func_0x0c4c8980(&uStack_40,0,0x20);
        FUN_0c0e0bc8(iVar3,&uStack_40,8,0);
        FUN_0c0e5540(0x16,0x3947d957,0x2cb2c0e0,0,*(undefined4 *)(param_1 + 0x2c),iVar3 + 0xc4,lVar8
                     ,600000000,0,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24);
      }
      FUN_0c130d20(1,0x2cb2c12c,0x2ccc0e40,*(undefined4 *)(param_1 + 0x2c),lVar8);
    }
  }
  return;
}


