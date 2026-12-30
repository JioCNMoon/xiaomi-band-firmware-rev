// FUN_0c618ea8 @ 0xc618ea8  (thumb)

int FUN_0c618ea8(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  bool bVar15;
  bool bVar16;
  undefined8 uVar17;
  byte **ppbStack_f8;
  byte *apbStack_f4 [52];
  
  uVar13 = (uint)*param_1;
  bVar1 = *(byte *)(uVar13 + 0x2cd47449);
  pbVar14 = param_1;
  while ((int)((uint)bVar1 << 0x1c) < 0) {
    pbVar14 = pbVar14 + 1;
    uVar13 = (uint)*pbVar14;
    bVar1 = *(byte *)(uVar13 + 0x2cd47449);
  }
  if (uVar13 == 0x2d) {
    uVar13 = (uint)pbVar14[1];
    bVar4 = false;
    bVar16 = true;
    pbVar14 = pbVar14 + 1;
  }
  else {
    bVar4 = true;
    bVar16 = false;
    if (uVar13 == 0x2b) {
      uVar13 = (uint)pbVar14[1];
      pbVar14 = pbVar14 + 1;
    }
  }
  if ((uVar13 == 0x30) && ((pbVar14[1] & 0xdf) == 0x58)) {
    uVar13 = (uint)pbVar14[2];
    pbVar14 = pbVar14 + 2;
    uVar9 = (uint)*(byte *)(uVar13 + 0x2cd47449);
    if (-1 < (int)(uVar9 << 0x1b)) goto LAB_0c6190ec;
    uVar10 = 0;
    uVar7 = 0;
    do {
      while( true ) {
        uVar12 = uVar13 - 0x30;
        uVar7 = uVar7 << 4 | uVar10 >> 0x1c;
        uVar13 = (uVar13 | 0x20) - 0x57;
        uVar11 = uVar10 * 0x10;
        if (-1 < (int)(uVar9 << 0x1e)) break;
        pbVar14 = pbVar14 + 1;
        uVar13 = (uint)*pbVar14;
        uVar10 = uVar12 + uVar11;
        uVar9 = (uint)*(byte *)(uVar13 + 0x2cd47449);
        uVar7 = uVar7 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar11);
        if ((*(byte *)(uVar13 + 0x2cd47449) & 0x10) == 0) goto LAB_0c618f76;
      }
      uVar10 = uVar13 + uVar11;
      uVar7 = uVar7 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar11);
      pbVar14 = pbVar14 + 1;
      uVar13 = (uint)*pbVar14;
      uVar9 = (uint)*(byte *)(uVar13 + 0x2cd47449);
    } while ((*(byte *)(uVar13 + 0x2cd47449) & 0x10) != 0);
LAB_0c618f76:
    if ((int)(uVar9 << 0x1c) < 0) {
      bVar4 = false;
      goto LAB_0c618f80;
    }
LAB_0c618f92:
    if (uVar13 != 0) goto LAB_0c618fb2;
    if (bVar16) {
      bVar16 = uVar10 != 0;
      uVar10 = -uVar10;
      uVar7 = -uVar7 - (uint)bVar16;
    }
    uVar8 = 3;
    *param_2 = uVar10;
    param_2[1] = uVar7;
    iVar5 = (int)pbVar14 - (int)param_1;
LAB_0c618fa4:
    *(undefined1 *)(param_2 + 2) = uVar8;
    iVar5 = iVar5 + 1;
  }
  else {
    uVar9 = (uint)*(byte *)(uVar13 + 0x2cd47449);
    if ((int)(uVar9 << 0x1e) < 0) {
      uVar10 = 0;
      uVar7 = 0;
      do {
        uVar11 = uVar10 >> 0x1e;
        uVar12 = uVar13 - 0x30;
        if (0xccccccc < uVar7 || uVar7 + 0xf3333334 < (uint)(0xcccccccb < uVar10)) {
          if (uVar7 != 0xccccccc || uVar10 != 0xcccccccc) goto LAB_0c618fb2;
          if (bVar4) {
            iVar5 = 7;
          }
          else {
            iVar5 = 8;
          }
          if (iVar5 < (int)uVar12) goto LAB_0c618fb2;
        }
        pbVar14 = pbVar14 + 1;
        uVar13 = (uint)*pbVar14;
        bVar15 = CARRY4(uVar10 * 4,uVar10);
        uVar3 = uVar10 * 5;
        uVar2 = uVar10 * 10;
        uVar9 = (uint)*(byte *)(uVar13 + 0x2cd47449);
        uVar10 = uVar12 + uVar2;
        uVar7 = (uVar7 + (uVar7 << 2 | uVar11) + (uint)bVar15) * 2 + (uint)CARRY4(uVar3,uVar3) +
                ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar2);
      } while ((int)(uVar9 << 0x1e) < 0);
      goto LAB_0c618f76;
    }
LAB_0c6190ec:
    if ((int)(uVar9 << 0x1c) < 0) {
      uVar7 = 0;
      bVar4 = true;
      uVar10 = uVar7;
LAB_0c618f80:
      do {
        pbVar14 = pbVar14 + 1;
        uVar13 = (uint)*pbVar14;
      } while ((int)((uint)*(byte *)(uVar13 + 0x2cd47449) << 0x1c) < 0);
      if (!bVar4) goto LAB_0c618f92;
    }
LAB_0c618fb2:
    pbVar14 = (byte *)hClAb(param_1,0x2cc0512c);
    if ((pbVar14 == (byte *)0x0) || ((*pbVar14 | 0x20) != 0x6e)) {
      uVar17 = FUN_0c12cfe4(param_1,apbStack_f4);
      if (param_1 != apbStack_f4[0]) {
        uVar13 = (uint)*apbStack_f4[0];
        bVar1 = *(byte *)(uVar13 + 0x2cd47449);
        while ((int)((uint)bVar1 << 0x1c) < 0) {
          apbStack_f4[0] = apbStack_f4[0] + 1;
          uVar13 = (uint)*apbStack_f4[0];
          bVar1 = *(byte *)(uVar13 + 0x2cd47449);
        }
        if (uVar13 != 0) goto LAB_0c61908a;
        iVar5 = (int)apbStack_f4[0] - (int)param_1;
LAB_0c618ff8:
        *(undefined8 *)param_2 = uVar17;
        uVar8 = 0x13;
        goto LAB_0c618fa4;
      }
LAB_0c61908a:
      iVar5 = FUN_0c130bb0(param_1,0x2e);
      uVar13 = func_0x0c4c85b0(param_1);
      if ((uVar13 < 0xc9) && (iVar5 != 0)) {
        func_0x0c4c8db0(apbStack_f4,param_1,uVar13 + 1);
        puVar6 = (undefined4 *)FUN_0c1253c4();
        *(undefined1 *)((int)apbStack_f4 + (iVar5 - (int)param_1)) = *(undefined1 *)*puVar6;
        uVar17 = FUN_0c12cfe4(apbStack_f4);
        if (ppbStack_f8 != apbStack_f4) {
          while ((int)((uint)*(byte *)(*(byte *)ppbStack_f8 + 0x2cd47449) << 0x1c) < 0) {
            ppbStack_f8 = (byte **)((int)ppbStack_f8 + 1);
          }
          if (*(byte *)ppbStack_f8 == 0) {
            iVar5 = (int)ppbStack_f8 - (int)apbStack_f4;
            goto LAB_0c618ff8;
          }
        }
      }
    }
    iVar5 = 0;
  }
  return iVar5;
}


