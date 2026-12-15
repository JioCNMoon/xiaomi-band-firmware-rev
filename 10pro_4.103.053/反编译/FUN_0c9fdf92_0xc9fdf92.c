// FUN_0c9fdf92 @ 0xc9fdf92  (thumb)

void FUN_0c9fdf92(uint param_1)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  
  FUN_0ca61c8c(&uStack_30);
  uVar3 = (ulonglong)uStack_30;
  uVar6 = (uint)(uVar3 * 1000000000);
  lVar4 = (ulonglong)param_1 * 1000;
  uVar8 = (uint)((ulonglong)lVar4 >> 0x20);
  iVar2 = iStack_2c * 1000000000;
  bVar9 = CARRY4(uVar6,uStack_28);
  iVar7 = uVar6 + uStack_28;
  iVar1 = (int)uStack_28 >> 0x1f;
  do {
    FUN_0ca61c8c(&uStack_30);
    uVar6 = (uint)((ulonglong)uStack_30 * 1000000000);
    lVar5 = (lVar4 + CONCAT44(iVar2 + (int)(uVar3 * 1000000000 >> 0x20) + iVar1 + (uint)bVar9,iVar7)
            ) - CONCAT44(iStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                         ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar6,uStack_28),uVar6 + uStack_28)
    ;
    uVar6 = (uint)((ulonglong)lVar5 >> 0x20);
  } while (uVar6 < uVar8 || uVar8 - uVar6 < (uint)((uint)lVar5 <= (uint)lVar4));
  return;
}


