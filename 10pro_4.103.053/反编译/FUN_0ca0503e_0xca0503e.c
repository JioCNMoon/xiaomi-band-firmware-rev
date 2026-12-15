// FUN_0ca0503e @ 0xca0503e  (thumb)

int FUN_0ca0503e(int *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;
  longlong lVar21;
  
  *(undefined1 *)(param_2 + 0xb) = param_4;
  uVar2 = *(undefined2 *)(param_2 + 0x14);
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  uVar14 = CONCAT22(uVar2,*(undefined2 *)(param_2 + 0x1a));
  *(undefined4 *)(param_2 + 0x18) = 0;
  iVar11 = param_1[0x12];
  iVar12 = param_1[0x13];
  *(undefined1 *)((int)param_1 + 0x69) = 1;
  uVar9 = uVar14;
  while ((1 < uVar9 && (uVar9 < param_1[0x14] + 2U))) {
    cVar3 = *(char *)((int)param_1 + 0x6b);
    if (cVar3 == '\x01') {
      iVar17 = param_1[6];
      lVar21 = FUN_0ca9dcb8(uVar9 << 1,0,iVar17,param_1[7]);
      iVar7 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar21 >> 0x20),
                           (int)(lVar21 + *(longlong *)(param_1 + 10)),
                           (int)((ulonglong)(lVar21 + *(longlong *)(param_1 + 10)) >> 0x20));
      if (iVar7 < 0) {
        return -0x16;
      }
      uVar15 = (uint)*(ushort *)(param_1[0x1c] + (iVar17 - 1U & uVar9 << 1));
    }
    else if (cVar3 == '\x02') {
      iVar17 = param_1[6];
      lVar21 = FUN_0ca9dcb8(uVar9 << 2,0,iVar17,param_1[7]);
      iVar7 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar21 >> 0x20),
                           (int)(lVar21 + *(longlong *)(param_1 + 10)),
                           (int)((ulonglong)(lVar21 + *(longlong *)(param_1 + 10)) >> 0x20));
      if (iVar7 < 0) {
        return -0x16;
      }
      uVar15 = *(uint *)(param_1[0x1c] + (iVar17 - 1U & uVar9 << 2)) & 0xfffffff;
    }
    else {
      if (cVar3 != '\0') {
        return -0x16;
      }
      uVar15 = uVar9 * 3 >> 1;
      uVar20 = FUN_0ca9dcb8(uVar15,0,param_1[6],param_1[7]);
      iVar7 = (int)((ulonglong)uVar20 >> 0x20);
      uVar16 = (uint)uVar20 + param_1[10];
      iVar17 = param_1[0xb] + iVar7 + (uint)CARRY4((uint)uVar20,param_1[10]);
      iVar7 = FUN_0ca03f2c(param_1,iVar7,uVar16,iVar17);
      if (iVar7 < 0) {
        return -0x16;
      }
      uVar15 = param_1[6] - 1U & uVar15;
      uVar18 = uVar15 + 1;
      iVar7 = param_1[0x1c];
      uVar4 = *(undefined1 *)(iVar7 + uVar15);
      if (-param_1[7] < (int)(uint)(uVar18 < (uint)param_1[6])) {
        puVar10 = (undefined1 *)(iVar7 + uVar18);
      }
      else {
        iVar7 = FUN_0ca03f2c(param_1,iVar7,uVar16 + 1,iVar17 + (uint)(0xfffffffe < uVar16));
        if (iVar7 < 0) {
          return -0x16;
        }
        puVar10 = (undefined1 *)param_1[0x1c];
      }
      bVar19 = (int)(uVar9 << 0x1f) < 0;
      uVar5 = CONCAT11(*puVar10,uVar4);
      if (bVar19) {
        uVar5 = uVar5 >> 4;
      }
      uVar15 = (uint)uVar5;
      if (!bVar19) {
        uVar15 = uVar15 & 0xfff;
      }
    }
    if (param_1[0x14] + 2U <= uVar9) {
      return -0x16;
    }
    cVar3 = *(char *)((int)param_1 + 0x6b);
    if (cVar3 == '\x01') {
      iVar17 = param_1[6];
      lVar21 = FUN_0ca9dcb8(uVar9 << 1,0,iVar17,param_1[7]);
      iVar7 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar21 >> 0x20),
                           (int)(lVar21 + *(longlong *)(param_1 + 10)),
                           (int)((ulonglong)(lVar21 + *(longlong *)(param_1 + 10)) >> 0x20));
      if (-1 < iVar7) {
        *(undefined2 *)(param_1[0x1c] + (iVar17 - 1U & uVar9 << 1)) = 0;
      }
    }
    else if (cVar3 == '\x02') {
      iVar17 = param_1[6];
      lVar21 = FUN_0ca9dcb8(uVar9 << 2,0,iVar17,param_1[7]);
      iVar7 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar21 >> 0x20),
                           (int)(lVar21 + *(longlong *)(param_1 + 10)),
                           (int)((ulonglong)(lVar21 + *(longlong *)(param_1 + 10)) >> 0x20));
      if (-1 < iVar7) {
        uVar9 = iVar17 - 1U & uVar9 << 2;
        *(uint *)(param_1[0x1c] + uVar9) = *(uint *)(param_1[0x1c] + uVar9) & 0xf0000000;
      }
    }
    else {
      if (cVar3 != '\0') {
        return -0x16;
      }
      uVar16 = uVar9 * 3 >> 1;
      uVar20 = FUN_0ca9dcb8(uVar16,0,param_1[6],param_1[7]);
      iVar7 = (int)((ulonglong)uVar20 >> 0x20);
      uVar18 = (uint)uVar20 + param_1[10];
      iVar17 = param_1[0xb] + iVar7 + (uint)CARRY4((uint)uVar20,param_1[10]);
      iVar7 = FUN_0ca03f2c(param_1,iVar7,uVar18);
      if (-1 < iVar7) {
        uVar16 = param_1[6] - 1U & uVar16;
        iVar7 = param_1[0x1c];
        uVar6 = uVar16 + 1;
        if ((uVar9 & 1) == 0) {
          *(undefined1 *)(iVar7 + uVar16) = 0;
          if (-param_1[7] < (int)(uint)(uVar6 < (uint)param_1[6])) {
            bVar1 = *(byte *)(param_1[0x1c] + uVar6);
            pbVar8 = (byte *)(uVar6 + param_1[0x1c]);
          }
          else {
            *(undefined1 *)((int)param_1 + 0x69) = 1;
            iVar7 = FUN_0ca03f2c(param_1,1,uVar18 + 1,iVar17 + (uint)(0xfffffffe < uVar18));
            if (iVar7 < 0) goto LAB_0ca05148;
            pbVar8 = (byte *)param_1[0x1c];
            bVar1 = *pbVar8;
          }
          *pbVar8 = bVar1 & 0xf0;
        }
        else {
          *(byte *)(iVar7 + uVar16) = *(byte *)(iVar7 + uVar16) & 0xf;
          if (-param_1[7] < (int)(uint)(uVar6 < (uint)param_1[6])) {
            *(undefined1 *)(uVar6 + param_1[0x1c]) = 0;
          }
          else {
            *(undefined1 *)((int)param_1 + 0x69) = 1;
            iVar7 = FUN_0ca03f2c(param_1,1,uVar18 + 1,iVar17 + (uint)(0xfffffffe < uVar18));
            if (-1 < iVar7) {
              *(undefined1 *)param_1[0x1c] = 0;
            }
          }
        }
      }
    }
LAB_0ca05148:
    *(undefined1 *)((int)param_1 + 0x69) = 1;
    uVar9 = uVar15;
    if (param_1[0x17] != -1) {
      param_1[0x17] = param_1[0x17] + 1;
      *(undefined1 *)((int)param_1 + 0x6a) = 1;
    }
  }
  param_1[0x18] = uVar14 - 1;
  if (param_1[0x13] == iVar12 && param_1[0x12] == iVar11) {
LAB_0ca03f44:
    iVar11 = 0;
  }
  else {
    iVar7 = *param_1;
    iVar17 = param_1[0x1c];
    if (*(char *)((int)param_1 + 0x69) == '\0') {
LAB_0ca03f5c:
      if (((iVar7 != 0) && (*(int *)(iVar7 + 0x14) != 0)) &&
         (pcVar13 = *(code **)(*(int *)(iVar7 + 0x14) + 8), pcVar13 != (code *)0x0)) {
        iVar7 = (*pcVar13)(iVar7,iVar17,iVar11,iVar12,1);
        if (iVar7 != 1) goto joined_r0x0ca04022;
        param_1[0x12] = iVar11;
        param_1[0x13] = iVar12;
        goto LAB_0ca03f44;
      }
    }
    else if (((iVar7 != 0) && (*(int *)(iVar7 + 0x14) != 0)) &&
            (pcVar13 = *(code **)(*(int *)(iVar7 + 0x14) + 0xc), pcVar13 != (code *)0x0)) {
      iVar7 = (*pcVar13)(iVar7,iVar17,param_1[0x12],param_1[0x13],1);
      if (iVar7 == 1) {
        uVar9 = param_1[0x12];
        iVar7 = param_1[0x13];
        uVar14 = param_1[10];
        iVar17 = param_1[0xb];
        if ((int)((iVar7 - iVar17) - (uint)(uVar9 < uVar14)) < 0 ==
            (SBORROW4(iVar7,iVar17) != SBORROW4(iVar7 - iVar17,(uint)(uVar9 < uVar14)))) {
          uVar15 = param_1[0x15];
          iVar17 = iVar17 + (uint)CARRY4(uVar15,uVar14);
          bVar19 = uVar9 < uVar15 + uVar14;
          if (((int)((iVar7 - iVar17) - (uint)bVar19) < 0 !=
               (SBORROW4(iVar7,iVar17) != SBORROW4(iVar7 - iVar17,(uint)bVar19))) &&
             (uVar14 = (uint)*(byte *)(param_1 + 0x1b), 1 < uVar14)) {
            while( true ) {
              iVar17 = *param_1;
              iVar7 = iVar7 + (uint)CARRY4(uVar15,uVar9);
              param_1[0x12] = uVar15 + uVar9;
              param_1[0x13] = iVar7;
              if ((iVar17 == 0) ||
                 ((*(int *)(iVar17 + 0x14) == 0 ||
                  (pcVar13 = *(code **)(*(int *)(iVar17 + 0x14) + 0xc), pcVar13 == (code *)0x0))))
              break;
              iVar7 = (*pcVar13)(iVar17,param_1[0x1c],uVar15 + uVar9,iVar7,1);
              if (iVar7 != 1) goto joined_r0x0ca04022;
              uVar14 = uVar14 - 1;
              if (uVar14 == 1) goto LAB_0ca04026;
              uVar9 = param_1[0x12];
              iVar7 = param_1[0x13];
              uVar15 = param_1[0x15];
            }
            goto LAB_0ca03f7e;
          }
        }
LAB_0ca04026:
        iVar7 = *param_1;
        iVar17 = param_1[0x1c];
        *(undefined1 *)((int)param_1 + 0x69) = 0;
        goto LAB_0ca03f5c;
      }
joined_r0x0ca04022:
      if (iVar7 < 0) {
        return iVar7;
      }
    }
LAB_0ca03f7e:
    iVar11 = -0x13;
  }
  return iVar11;
}


