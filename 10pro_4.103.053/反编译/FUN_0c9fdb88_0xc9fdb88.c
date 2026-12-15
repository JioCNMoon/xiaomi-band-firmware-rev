// FUN_0c9fdb88 @ 0xc9fdb88  (thumb)

void FUN_0c9fdb88(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  param_1[1] = 0xc9fdb79;
  param_1[2] = (int)param_1;
  piRam2012e0c8 = param_1;
  uVar6 = (**(code **)(*param_1 + 0x10))();
  uVar5 = param_1[3];
  iVar4 = 0;
  uVar3 = uVar5;
  uVar6 = FUN_0ca9dd58((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar5,0,param_4);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  uVar1 = (uint)uVar6;
  lVar7 = FUN_0ca9dd58(uVar3 * 10000,
                       (iVar4 + (((((iVar4 + (iVar4 << 2 | uVar3 >> 0x1e) +
                                             (uint)CARRY4(uVar3 * 4,uVar3)) * 8 | uVar3 * 5 >> 0x1d)
                                  - iVar4) - (uint)(uVar3 * 0x28 < uVar3)) * 0x10 |
                                uVar3 * 0x27 >> 0x1c) + (uint)CARRY4(uVar3 * 0x270,uVar3)) * 0x10 |
                       uVar3 * 0x271 >> 0x1c,uVar5,0);
  lVar7 = lVar7 + CONCAT44((iVar2 + (((((iVar2 + (iVar2 << 2 | uVar1 >> 0x1e) +
                                                 (uint)CARRY4(uVar1 * 4,uVar1)) * 8 |
                                       uVar1 * 5 >> 0x1d) - iVar2) - (uint)(uVar1 * 0x28 < uVar1)) *
                                     0x10 | uVar1 * 0x27 >> 0x1c) +
                                    (uint)CARRY4(uVar1 * 0x270,uVar1)) * 0x10 |
                           uVar1 * 0x271 >> 0x1c,uVar1 * 10000);
  uRam200ee980 = (undefined4)lVar7;
  if ((int)((ulonglong)lVar7 >> 0x20) != 0) {
    uRam200ee980 = 0xffffffff;
  }
  return;
}


