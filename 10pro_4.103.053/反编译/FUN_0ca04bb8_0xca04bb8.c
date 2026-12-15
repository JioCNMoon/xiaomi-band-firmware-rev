// FUN_0ca04bb8 @ 0xca04bb8  (thumb)

uint FUN_0ca04bb8(int param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  longlong lVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  longlong lVar17;
  
  *(undefined4 *)(param_2 + 0x16) = 0;
  *(undefined1 *)(param_2 + 0xb) = 0x20;
  *(uint *)(param_2 + 0x1c) = param_3;
  uVar12 = CONCAT22(*(undefined2 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x1a));
  *(undefined1 *)(param_1 + 0x69) = 1;
  uVar5 = FUN_0ca043c0(param_1,uVar12);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  lVar3 = (ulonglong)*(uint *)(param_1 + 0x18) * (ulonglong)(uint)*(byte *)(param_1 + 0x6d);
  uVar7 = (uint)lVar3;
  iVar13 = (uint)*(byte *)(param_1 + 0x6d) * *(int *)(param_1 + 0x1c) +
           (int)((ulonglong)lVar3 >> 0x20);
  if ((1 < (int)uVar5) && (uVar5 < *(int *)(param_1 + 0x50) + 2U)) {
    do {
      if ((int)((iVar13 - param_4) - (uint)(uVar7 < param_3)) < 0 ==
          (SBORROW4(iVar13,param_4) != SBORROW4(iVar13 - param_4,(uint)(uVar7 < param_3)))) {
        uVar7 = FUN_0ca0458c(param_1,uVar12,0,0);
        uVar12 = uVar5;
        if ((int)uVar7 < 0) {
          return uVar7;
        }
        goto LAB_0ca04d8e;
      }
      cVar1 = *(char *)(param_1 + 0x6b);
      if (cVar1 == '\x01') {
        iVar10 = *(int *)(param_1 + 0x18);
        lVar17 = FUN_0ca9dcb8(uVar5 << 1,0,iVar10,*(undefined4 *)(param_1 + 0x1c));
        lVar3 = lVar17 + *(longlong *)(param_1 + 0x28);
        iVar6 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar17 >> 0x20),(int)lVar3,
                             (int)((ulonglong)lVar3 >> 0x20));
        if (iVar6 < 0) {
          return 0xffffffea;
        }
        uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 0x70) + (iVar10 - 1U & uVar5 << 1));
      }
      else if (cVar1 == '\x02') {
        iVar10 = *(int *)(param_1 + 0x18);
        lVar17 = FUN_0ca9dcb8(uVar5 << 2,0,iVar10,*(undefined4 *)(param_1 + 0x1c));
        lVar3 = lVar17 + *(longlong *)(param_1 + 0x28);
        iVar6 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar17 >> 0x20),(int)lVar3,
                             (int)((ulonglong)lVar3 >> 0x20));
        if (iVar6 < 0) {
          return 0xffffffea;
        }
        uVar8 = *(uint *)(*(int *)(param_1 + 0x70) + (iVar10 - 1U & uVar5 << 2)) & 0xfffffff;
      }
      else {
        if (cVar1 != '\0') {
          return 0xffffffea;
        }
        uVar12 = uVar5 * 3 >> 1;
        uVar16 = FUN_0ca9dcb8(uVar12,0,*(undefined4 *)(param_1 + 0x18),
                              *(undefined4 *)(param_1 + 0x1c));
        uVar9 = *(uint *)(param_1 + 0x28);
        uVar8 = (uint)uVar16 + uVar9;
        iVar10 = *(int *)(param_1 + 0x2c);
        iVar6 = FUN_0ca03f2c(param_1);
        if (iVar6 < 0) {
          return 0xffffffea;
        }
        uVar12 = *(uint *)(param_1 + 0x18) - 1 & uVar12;
        uVar14 = uVar12 + 1;
        uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x70) + uVar12);
        if (-*(int *)(param_1 + 0x1c) < (int)(uint)(uVar14 < *(uint *)(param_1 + 0x18))) {
          puVar11 = (undefined1 *)(*(int *)(param_1 + 0x70) + uVar14);
        }
        else {
          iVar6 = FUN_0ca03f2c(param_1,uVar2,uVar8 + 1,
                               iVar10 + (int)((ulonglong)uVar16 >> 0x20) +
                                        (uint)CARRY4((uint)uVar16,uVar9) +
                               (uint)(0xfffffffe < uVar8));
          if (iVar6 < 0) {
            return 0xffffffea;
          }
          puVar11 = *(undefined1 **)(param_1 + 0x70);
        }
        uVar4 = CONCAT11(*puVar11,uVar2);
        if ((int)(uVar5 << 0x1f) < 0) {
          uVar8 = (uint)(uVar4 >> 4);
        }
        else {
          uVar8 = uVar4 & 0xfff;
        }
      }
      bVar15 = param_3 < uVar7;
      param_3 = param_3 - uVar7;
      param_4 = (param_4 - iVar13) - (uint)bVar15;
    } while ((1 < uVar8) && (uVar12 = uVar5, uVar5 = uVar8, uVar8 < *(int *)(param_1 + 0x50) + 2U));
  }
  return 0;
  while( true ) {
    uVar7 = FUN_0ca043c0(param_1,uVar12);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    uVar12 = FUN_0ca0458c(param_1,uVar12,0,0);
    if ((int)uVar12 < 0) {
      return uVar12;
    }
    if (*(int *)(param_1 + 0x5c) != -1) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      *(undefined1 *)(param_1 + 0x6a) = 1;
    }
    uVar12 = uVar7;
    if (uVar7 < 2) break;
LAB_0ca04d8e:
    if (*(int *)(param_1 + 0x50) + 2U <= uVar12) break;
  }
  *(uint *)(param_1 + 0x60) = uVar5 - 1;
  return 0;
}


