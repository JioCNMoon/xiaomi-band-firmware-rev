// FUN_0ca04da8 @ 0xca04da8  (thumb)

undefined4 FUN_0ca04da8(int param_1,uint param_2)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  longlong lVar15;
  undefined8 uVar16;
  
  if (param_2 < 2) {
    return 0;
  }
  do {
    if (*(int *)(param_1 + 0x50) + 2U <= param_2) {
      return 0;
    }
    cVar1 = *(char *)(param_1 + 0x6b);
    if (cVar1 == '\x01') {
      iVar9 = *(int *)(param_1 + 0x18);
      lVar15 = FUN_0ca9dcb8(param_2 << 1,0,iVar9,*(undefined4 *)(param_1 + 0x1c));
      lVar4 = lVar15 + *(longlong *)(param_1 + 0x28);
      iVar5 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar15 >> 0x20),(int)lVar4,
                           (int)((ulonglong)lVar4 >> 0x20));
      if (iVar5 < 0) {
        return 0xffffffea;
      }
      uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x70) + (iVar9 - 1U & param_2 << 1));
    }
    else if (cVar1 == '\x02') {
      iVar9 = *(int *)(param_1 + 0x18);
      lVar15 = FUN_0ca9dcb8(param_2 << 2,0,iVar9,*(undefined4 *)(param_1 + 0x1c));
      lVar4 = lVar15 + *(longlong *)(param_1 + 0x28);
      iVar5 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar15 >> 0x20),(int)lVar4,
                           (int)((ulonglong)lVar4 >> 0x20));
      if (iVar5 < 0) {
        return 0xffffffea;
      }
      uVar11 = *(uint *)(*(int *)(param_1 + 0x70) + (iVar9 - 1U & param_2 << 2)) & 0xfffffff;
    }
    else {
      if (cVar1 != '\0') {
        return 0xffffffea;
      }
      uVar11 = param_2 * 3 >> 1;
      lVar15 = FUN_0ca9dcb8(uVar11,0,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)
                           );
      lVar4 = lVar15 + *(longlong *)(param_1 + 0x28);
      iVar5 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar15 >> 0x20),(int)lVar4,
                           (int)((ulonglong)lVar4 >> 0x20));
      if (iVar5 < 0) {
        return 0xffffffea;
      }
      uVar11 = *(uint *)(param_1 + 0x18) - 1 & uVar11;
      uVar13 = uVar11 + 1;
      iVar5 = *(int *)(param_1 + 0x70);
      uVar2 = *(undefined1 *)(iVar5 + uVar11);
      if (-*(int *)(param_1 + 0x1c) < (int)(uint)(uVar13 < *(uint *)(param_1 + 0x18))) {
        puVar8 = (undefined1 *)(iVar5 + uVar13);
      }
      else {
        iVar5 = FUN_0ca03f2c(param_1,iVar5,(int)(lVar4 + 1),(int)((ulonglong)(lVar4 + 1) >> 0x20));
        if (iVar5 < 0) {
          return 0xffffffea;
        }
        puVar8 = *(undefined1 **)(param_1 + 0x70);
      }
      bVar14 = (int)(param_2 << 0x1f) < 0;
      uVar3 = CONCAT11(*puVar8,uVar2);
      if (bVar14) {
        uVar3 = uVar3 >> 4;
      }
      uVar11 = (uint)uVar3;
      if (!bVar14) {
        uVar11 = uVar11 & 0xfff;
      }
    }
    if (*(int *)(param_1 + 0x50) + 2U <= param_2) {
      return 0xffffffea;
    }
    cVar1 = *(char *)(param_1 + 0x6b);
    if (cVar1 == '\x01') {
      iVar9 = *(int *)(param_1 + 0x18);
      lVar15 = FUN_0ca9dcb8(param_2 << 1,0,iVar9,*(undefined4 *)(param_1 + 0x1c));
      lVar4 = lVar15 + *(longlong *)(param_1 + 0x28);
      iVar5 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar15 >> 0x20),(int)lVar4,
                           (int)((ulonglong)lVar4 >> 0x20));
      if (-1 < iVar5) {
        *(undefined2 *)(*(int *)(param_1 + 0x70) + (iVar9 - 1U & param_2 << 1)) = 0;
      }
    }
    else if (cVar1 == '\x02') {
      iVar9 = *(int *)(param_1 + 0x18);
      lVar15 = FUN_0ca9dcb8(param_2 << 2,0,iVar9,*(undefined4 *)(param_1 + 0x1c));
      lVar4 = lVar15 + *(longlong *)(param_1 + 0x28);
      iVar5 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar15 >> 0x20),(int)lVar4,
                           (int)((ulonglong)lVar4 >> 0x20));
      if (-1 < iVar5) {
        uVar13 = iVar9 - 1U & param_2 << 2;
        *(uint *)(*(int *)(param_1 + 0x70) + uVar13) =
             *(uint *)(*(int *)(param_1 + 0x70) + uVar13) & 0xf0000000;
      }
    }
    else {
      if (cVar1 != '\0') {
        return 0xffffffea;
      }
      uVar13 = param_2 * 3 >> 1;
      uVar16 = FUN_0ca9dcb8(uVar13,0,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)
                           );
      iVar5 = (int)((ulonglong)uVar16 >> 0x20);
      uVar12 = (uint)uVar16 + *(uint *)(param_1 + 0x28);
      iVar9 = *(int *)(param_1 + 0x2c) +
              iVar5 + (uint)CARRY4((uint)uVar16,*(uint *)(param_1 + 0x28));
      iVar5 = FUN_0ca03f2c(param_1,iVar5,uVar12);
      if (-1 < iVar5) {
        uVar13 = *(int *)(param_1 + 0x18) - 1U & uVar13;
        iVar5 = *(int *)(param_1 + 0x70);
        uVar6 = uVar13 + 1;
        if ((param_2 & 1) == 0) {
          *(undefined1 *)(iVar5 + uVar13) = 0;
          if ((int)(uint)(uVar6 < *(uint *)(param_1 + 0x18)) <= -*(int *)(param_1 + 0x1c)) {
            *(undefined1 *)(param_1 + 0x69) = 1;
            iVar5 = FUN_0ca03f2c(param_1,1,uVar12 + 1,iVar9 + (uint)(0xfffffffe < uVar12));
            if (iVar5 < 0) goto LAB_0ca04ec2;
            uVar6 = 0;
          }
          pbVar7 = (byte *)(uVar6 + *(int *)(param_1 + 0x70));
          bVar10 = *(byte *)(*(int *)(param_1 + 0x70) + uVar6) & 0xf0;
LAB_0ca04ff6:
          *pbVar7 = bVar10;
        }
        else {
          *(byte *)(iVar5 + uVar13) = *(byte *)(iVar5 + uVar13) & 0xf;
          if (-*(int *)(param_1 + 0x1c) < (int)(uint)(uVar6 < *(uint *)(param_1 + 0x18))) {
            *(undefined1 *)(uVar6 + *(int *)(param_1 + 0x70)) = 0;
          }
          else {
            *(undefined1 *)(param_1 + 0x69) = 1;
            iVar5 = FUN_0ca03f2c(param_1,1,uVar12 + 1,iVar9 + (uint)(0xfffffffe < uVar12));
            if (-1 < iVar5) {
              pbVar7 = *(byte **)(param_1 + 0x70);
              bVar10 = 0;
              goto LAB_0ca04ff6;
            }
          }
        }
      }
    }
LAB_0ca04ec2:
    *(undefined1 *)(param_1 + 0x69) = 1;
    if (*(int *)(param_1 + 0x5c) != -1) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      *(undefined1 *)(param_1 + 0x6a) = 1;
    }
    param_2 = uVar11;
    if (uVar11 < 2) {
      return 0;
    }
  } while( true );
}


