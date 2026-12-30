// FUN_0c146770 @ 0xc146770  (thumb)

void FUN_0c146770(int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar9 = cVJ();
  if (*(char *)(param_1 + 0x3c) == '\x03') {
    lVar1 = lVar9 - *(longlong *)(param_1 + 0xa0);
    uVar7 = (uint)lVar1;
    uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar2 = FyI();
    uVar10 = FUN_0c67e7f8(uVar7 * 10000,
                          (uVar8 + (((((uVar8 + (uVar8 * 4 | uVar7 >> 0x1e) +
                                                (uint)CARRY4(uVar7 * 4,uVar7)) * 8 |
                                      uVar7 * 5 >> 0x1d) - uVar8) - (uint)(uVar7 * 0x28 < uVar7)) *
                                    0x10 | uVar7 * 0x27 >> 0x1c) + (uint)CARRY4(uVar7 * 0x270,uVar7)
                          ) * 0x10 | uVar7 * 0x271 >> 0x1c,uVar2,0);
    uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
    FUN_0c146400(param_1,uVar2,(int)uVar10,uVar2);
    uVar4 = *(uint *)(param_1 + 0xa8);
    uVar5 = *(uint *)(param_1 + 0xac);
    uVar6 = *(uint *)(param_1 + 0xb0);
    *(int *)(param_1 + 0xa0) = (int)lVar9;
    *(uint *)(param_1 + 0xb0) = uVar6 + uVar7;
    *(int *)(param_1 + 0xa4) = (int)((ulonglong)lVar9 >> 0x20);
    *(uint *)(param_1 + 0xb4) = uVar8 + *(int *)(param_1 + 0xb4) + (uint)CARRY4(uVar6,uVar7);
    if (uVar5 <= uVar8 && (uint)(uVar7 <= uVar4) <= uVar5 - uVar8) {
      *(longlong *)(param_1 + 0xa8) = lVar1;
      if ((0 < *(int *)(param_1 + 0x2c)) && ((uint)(uVar7 < 0x23c34601) <= -uVar8)) {
        iVar3 = FUN_0c145910(*(int *)(param_1 + 0x2c),uVar4,(uVar5 - uVar8) - (uint)(uVar7 > uVar4),
                             -(uint)(uVar7 >= 0x23c34601) - uVar8);
        if ((iVar3 != 0) && (99 < *(byte *)(iVar3 + 0x30))) {
          func_0x0c4c8980(&uStack_48,0,0x20);
          FUN_0c0e0bc8(iVar3,&uStack_48,8,0);
          FUN_0c0e5540(0x16,0x3947d957,0x2cb2c0e0,0,*(undefined4 *)(param_1 + 0x2c),iVar3 + 0xc4,
                       lVar1,600000000,0,uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34
                       ,uStack_30,uStack_2c);
        }
        FUN_0c130d20(1,0x2cb2c12c,0x2ccc0e28,*(undefined4 *)(param_1 + 0x2c),lVar1);
      }
    }
  }
  return;
}


