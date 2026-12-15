// FUN_0ca05594 @ 0xca05594  (thumb)

int FUN_0ca05594(int *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char cVar12;
  uint uVar13;
  code *pcVar14;
  bool bVar15;
  undefined8 uVar16;
  longlong lVar17;
  
  cVar12 = *(char *)((int)param_1 + 0x6b);
  iVar9 = param_1[0x14];
  if (cVar12 == '\0') {
    uVar6 = iVar9 + 2;
    if (uVar6 < 3) {
      param_1[0x17] = 0;
      return 0;
    }
    uVar10 = 2;
    iVar11 = 0;
    iVar9 = 0;
    do {
      if (uVar10 < uVar6) {
        if (cVar12 == '\x01') {
          iVar5 = param_1[6];
          iVar8 = param_1[7];
          uVar6 = iVar5 - 1U & uVar10 << 1;
          iVar3 = uVar10 << 1;
LAB_0ca0565e:
          lVar17 = FUN_0ca9dcb8(iVar3,0,iVar5,iVar8);
          iVar3 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar17 >> 0x20),
                               (int)(lVar17 + *(longlong *)(param_1 + 10)),
                               (int)((ulonglong)(lVar17 + *(longlong *)(param_1 + 10)) >> 0x20));
          if (iVar3 < 0) {
LAB_0ca05758:
            cVar12 = *(char *)((int)param_1 + 0x6b);
            uVar6 = param_1[0x14] + 2;
            goto LAB_0ca05636;
          }
          uVar4 = *(ushort *)(param_1[0x1c] + uVar6);
        }
        else {
          if (cVar12 == '\x02') {
            iVar5 = param_1[6];
            iVar8 = param_1[7];
            uVar6 = iVar5 - 1U & uVar10 << 2;
            iVar3 = uVar10 << 2;
            goto LAB_0ca0565e;
          }
          if (cVar12 != '\0') goto LAB_0ca05636;
          uVar6 = uVar10 * 3 >> 1;
          uVar16 = FUN_0ca9dcb8(uVar6,0,param_1[6],param_1[7]);
          iVar5 = (int)((ulonglong)uVar16 >> 0x20);
          uVar7 = param_1[10];
          uVar13 = (uint)uVar16 + uVar7;
          iVar8 = param_1[0xb];
          iVar3 = FUN_0ca03f2c(param_1,iVar5,uVar13);
          if (iVar3 < 0) goto LAB_0ca05758;
          uVar6 = param_1[6] - 1U & uVar6;
          uVar1 = *(undefined1 *)(param_1[0x1c] + uVar6);
          if (-param_1[7] < (int)(uint)(uVar6 + 1 < (uint)param_1[6])) {
            puVar2 = (undefined1 *)(param_1[0x1c] + uVar6 + 1);
          }
          else {
            iVar3 = FUN_0ca03f2c(param_1,uVar6,uVar13 + 1,
                                 iVar8 + iVar5 + (uint)CARRY4((uint)uVar16,uVar7) +
                                 (uint)(0xfffffffe < uVar13));
            if (iVar3 < 0) goto LAB_0ca05758;
            puVar2 = (undefined1 *)param_1[0x1c];
          }
          uVar4 = CONCAT11(*puVar2,uVar1);
          bVar15 = (int)(uVar10 << 0x1f) < 0;
          if (bVar15) {
            uVar4 = uVar4 >> 4;
          }
          if (!bVar15) {
            uVar4 = (ushort)(((uint)uVar4 << 0x14) >> 0x14);
          }
        }
        cVar12 = *(char *)((int)param_1 + 0x6b);
        if (uVar4 == 0) {
          iVar11 = iVar11 + 1;
        }
        uVar6 = param_1[0x14] + 2;
      }
LAB_0ca05636:
      bVar15 = 0xfffffffe < uVar10;
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + (uint)bVar15;
    } while (iVar9 < (int)(uint)(uVar10 < uVar6));
  }
  else {
    uVar6 = param_1[6];
    iVar3 = param_1[7];
    uVar10 = param_1[10];
    iVar5 = param_1[0xb];
    if (iVar9 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = 0;
      uVar7 = uVar6;
      while( true ) {
        if ((int)(uint)(uVar6 < uVar7) <= -iVar3) {
          if (param_1[0x13] != iVar5 || param_1[0x12] != uVar10) {
            iVar3 = FUN_0ca03e6c(param_1);
            if (iVar3 < 0) {
              return iVar3;
            }
            iVar3 = *param_1;
            if (((iVar3 == 0) || (*(int *)(iVar3 + 0x14) == 0)) ||
               (pcVar14 = *(code **)(*(int *)(iVar3 + 0x14) + 8), pcVar14 == (code *)0x0)) {
              return -0x13;
            }
            iVar3 = (*pcVar14)(iVar3,param_1[0x1c],uVar10,iVar5,1);
            if (iVar3 != 1) {
              if (-1 < iVar3) {
                return -0x13;
              }
              return iVar3;
            }
            param_1[0x12] = uVar10;
            param_1[0x13] = iVar5;
            cVar12 = *(char *)((int)param_1 + 0x6b);
          }
          bVar15 = 0xfffffffe < uVar10;
          uVar10 = uVar10 + 1;
          uVar6 = 0;
          iVar5 = iVar5 + (uint)bVar15;
        }
        if (cVar12 == '\x01') {
          if (*(short *)(param_1[0x1c] + uVar6) == 0) {
            iVar11 = iVar11 + 1;
          }
          uVar6 = uVar6 + 2;
        }
        else {
          if (*(int *)(param_1[0x1c] + uVar6) == 0) {
            iVar11 = iVar11 + 1;
          }
          uVar6 = uVar6 + 4;
        }
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) break;
        uVar7 = param_1[6];
        iVar3 = param_1[7];
      }
    }
  }
  param_1[0x17] = iVar11;
  if (cVar12 == '\x02') {
    *(undefined1 *)((int)param_1 + 0x6a) = 1;
  }
  return 0;
}


