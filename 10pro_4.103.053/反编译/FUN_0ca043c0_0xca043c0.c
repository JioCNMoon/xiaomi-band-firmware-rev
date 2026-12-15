// FUN_0ca043c0 @ 0xca043c0  (thumb)

ulonglong FUN_0ca043c0(int param_1,uint param_2)

{
  undefined1 uVar1;
  char cVar2;
  ushort uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  undefined8 uVar15;
  
  if (param_2 < 2) {
    return 0xffffffffffffffea;
  }
  if (param_2 < *(int *)(param_1 + 0x50) + 2U) {
    cVar2 = *(char *)(param_1 + 0x6b);
    if (cVar2 == '\x01') {
      iVar11 = *(int *)(param_1 + 0x18);
      lVar14 = FUN_0ca9dcb8(param_2 << 1,0,iVar11,*(undefined4 *)(param_1 + 0x1c));
      lVar4 = lVar14 + *(longlong *)(param_1 + 0x28);
      iVar6 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar14 >> 0x20),(int)lVar4,
                           (int)((ulonglong)lVar4 >> 0x20));
      if (-1 < iVar6) {
        return (ulonglong)*(ushort *)(*(int *)(param_1 + 0x70) + (iVar11 - 1U & param_2 << 1));
      }
    }
    else if (cVar2 == '\x02') {
      iVar11 = *(int *)(param_1 + 0x18);
      lVar14 = FUN_0ca9dcb8(param_2 << 2,0,iVar11,*(undefined4 *)(param_1 + 0x1c));
      lVar4 = lVar14 + *(longlong *)(param_1 + 0x28);
      iVar6 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar14 >> 0x20),(int)lVar4,
                           (int)((ulonglong)lVar4 >> 0x20));
      if (-1 < iVar6) {
        uVar7 = 0;
        uVar5 = *(uint *)(*(int *)(param_1 + 0x70) + (iVar11 - 1U & param_2 << 2)) & 0xfffffff;
        goto LAB_0ca04428;
      }
    }
    else if (cVar2 == '\0') {
      uVar5 = param_2 * 3 >> 1;
      uVar15 = FUN_0ca9dcb8(uVar5,0,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c))
      ;
      iVar6 = (int)((ulonglong)uVar15 >> 0x20);
      uVar10 = (uint)uVar15 + *(uint *)(param_1 + 0x28);
      iVar11 = *(int *)(param_1 + 0x2c) +
               iVar6 + (uint)CARRY4((uint)uVar15,*(uint *)(param_1 + 0x28));
      iVar6 = FUN_0ca03f2c(param_1,iVar6,uVar10,iVar11);
      if (-1 < iVar6) {
        uVar8 = *(uint *)(param_1 + 0x18);
        uVar5 = uVar8 - 1 & uVar5;
        uVar12 = uVar5 + 1;
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x70) + uVar5);
        if (-*(int *)(param_1 + 0x1c) < (int)(uint)(uVar12 < uVar8)) {
          puVar9 = (undefined1 *)(*(int *)(param_1 + 0x70) + uVar12);
LAB_0ca04472:
          uVar3 = CONCAT11(*puVar9,uVar1);
          bVar13 = (int)(param_2 << 0x1f) < 0;
          if (bVar13) {
            uVar3 = uVar3 >> 4;
          }
          uVar5 = (uint)uVar3;
          if (!bVar13) {
            uVar5 = uVar5 & 0xfff;
          }
          return (ulonglong)uVar5;
        }
        iVar6 = FUN_0ca03f2c(param_1,uVar8,uVar10 + 1,iVar11 + (uint)(0xfffffffe < uVar10));
        if (-1 < iVar6) {
          puVar9 = *(undefined1 **)(param_1 + 0x70);
          goto LAB_0ca04472;
        }
      }
    }
  }
  uVar5 = 0xffffffea;
  uVar7 = 0xffffffff;
LAB_0ca04428:
  return CONCAT44(uVar7,uVar5);
}


