// FUN_0c183524 @ 0xc183524  (thumb)

void FUN_0c183524(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  float fVar16;
  uint uStack_100;
  int iStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [16];
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  uint auStack_d0 [2];
  int iStack_c8;
  uint uStack_c4;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int aiStack_8c [2];
  int iStack_84;
  uint uStack_80;
  undefined1 *puStack_70;
  int iStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  byte bStack_30;
  
  if (param_3 == 2) {
    piVar12 = (int *)(param_1 + 0x5c);
  }
  else {
    if (param_3 != 4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc183770);
      (*pcVar1)();
    }
    piVar12 = (int *)(param_1 + 0x7c);
  }
  if ((1 < (uint)(piVar12[3] << 2) >> 0x11) &&
     ((((int)((uint)*(byte *)((int)piVar12 + 0xf) << 0x19) < 0 || (*piVar12 != 0)) ||
      (piVar12[1] != 0)))) {
    iVar2 = func_0x0c195d2c(param_1,0,0x12);
    aiStack_8c[0] = iVar2;
    iVar3 = func_0x0c195d2c(param_1,0,0x30);
    aiStack_8c[0] = iVar3;
    iVar4 = FUN_0c13f4f0(param_1);
    iVar6 = *(int *)(param_1 + 0xbc);
    FUN_0c147a78(aiStack_8c);
    FUN_0c13e294(param_1,0x70000,aiStack_8c);
    iVar7 = *(int *)(param_1 + 0x1c);
    iStack_84 = param_3;
    iVar5 = FUN_0c14202c(param_1);
    bVar15 = *(byte *)((int)piVar12 + 0xf);
    if (param_3 == 2) {
      uStack_100 = bVar15 & 0x40;
      if ((bVar15 & 0x40) != 0) {
        uStack_100 = func_0x0c195d2c(param_1,0x70000,0x11);
        auStack_d0[0] = uStack_100;
      }
      iVar9 = *(int *)(param_1 + 0x28) + 1;
      if (*(int *)(param_2 + 0x24) < iVar9) {
        return;
      }
      if ((int)(uStack_100 + iVar9 + *(int *)(iStack_60 + 0xc) + *piVar12) <
          *(int *)(param_2 + 0x1c)) {
        return;
      }
    }
    else {
      uStack_100 = bVar15 & 0x40;
      if ((bVar15 & 0x40) != 0) {
        uStack_100 = func_0x0c195d2c(param_1,0x70000,0x10);
        auStack_d0[0] = uStack_100;
      }
      iVar9 = *(int *)(param_1 + 0x20) + -1;
    }
    iVar5 = (iVar3 + iVar2 + iVar7) - iVar5;
    FUN_0c148f1c(auStack_d0);
    FUN_0c13e50c(param_1,0x70000,auStack_d0);
    uStack_9c = 0;
    uStack_98 = 0;
    bVar15 = *(byte *)(param_1 + 0xc4) & 7;
    uVar13 = (uint)(iVar6 * iVar4) >> 8;
    iStack_c8 = param_3;
    if (bVar15 == 2) {
      iStack_e0 = func_0x0c195d2c(param_1,0,0x15);
      bVar15 = *(byte *)(param_1 + 0xc4) & 7;
      uVar10 = *(int *)(param_1 + 0xbc) * iStack_e0;
      iVar2 = (uVar13 + (uVar10 >> 8)) / *(uint *)(param_1 + 0xb8) - (uVar10 >> 8);
      uVar13 = uVar13 - iVar2;
      iVar5 = iVar5 + iVar2 / 2;
    }
    fStack_b0 = (float)(longlong)iVar9;
    uVar10 = *(ushort *)(piVar12 + 3) & 0x7fff;
    uVar14 = uVar10 * (((uint)(piVar12[3] << 2) >> 0x11) - 1);
    if ((bVar15 == 1) && (*(uint *)(param_1 + 0xb8) == uVar14)) {
      uVar14 = *(uint *)(param_1 + 0xb8) - 1;
    }
    if (uVar14 != 0) {
      uVar11 = 0;
      if (param_3 != 2) {
        do {
          uVar8 = uVar11 / uVar10;
          fStack_b4 = (float)((uVar11 * (uVar13 - iStack_a0)) / uVar14 + iVar5);
          uVar10 = uVar10 * uVar8;
          if (uVar11 == uVar10) {
            iVar2 = *piVar12;
          }
          else {
            iVar2 = piVar12[1];
          }
          fStack_a8 = fStack_b0 - (float)(longlong)iVar2;
          fStack_ac = fStack_b4;
          if (bVar15 == 3) {
            uVar8 = FUN_0c17635c(uVar11,0,uVar14,*(undefined4 *)(param_1 + 0xa0),
                                 *(undefined4 *)(param_1 + 0xa8));
          }
          uStack_c4 = uVar11;
          if ((uVar11 == uVar10) && ((int)((uint)*(byte *)((int)piVar12 + 0xf) << 0x19) < 0)) {
            FUN_0c17a1b4(auStack_f0,0x10,0x2ccb3144,uVar8);
            puStack_70 = auStack_f0;
            bStack_30 = bStack_30 | 0x40;
            FUN_0c178108(&iStack_f8,auStack_f0,iStack_60,uStack_44,uStack_48,0x1fffffff,0);
            iStack_d4 = (int)(fStack_a8 - (float)(longlong)(int)uStack_100);
            iStack_e0 = (int)(fStack_ac - (float)(longlong)(iStack_f8 / 2));
            iStack_d8 = (int)(fStack_ac + (float)(longlong)(iStack_f8 / 2));
            iVar2 = *(int *)(param_1 + 0x1c);
            iStack_dc = iStack_d4 - iStack_f4;
            if ((iVar2 <= iStack_d8) && (iStack_e0 <= *(int *)(param_1 + 0x24))) {
              uStack_80 = uVar11;
              FUN_0c147af8(param_2,aiStack_8c,&iStack_e0);
              goto LAB_0c18366e;
            }
          }
          else {
LAB_0c18366e:
            iVar2 = *(int *)(param_1 + 0x1c);
          }
          fVar16 = (float)(longlong)(iStack_a0 / 2) + fStack_b4;
          if ((fVar16 < (float)(longlong)iVar2 == (NAN(fVar16) || NAN((float)(longlong)iVar2))) &&
             (fStack_ac - (float)(longlong)(iStack_a0 / 2) <=
              (float)(longlong)*(int *)(param_1 + 0x24))) {
            FUN_0c148f40(param_2,auStack_d0);
          }
          uVar11 = uVar11 + 1;
          if (uVar14 < uVar11) {
            return;
          }
          uVar10 = *(ushort *)(piVar12 + 3) & 0x7fff;
          bVar15 = *(byte *)(param_1 + 0xc4) & 7;
        } while( true );
      }
      while( true ) {
        uVar8 = uVar11 / uVar10;
        fStack_b4 = (float)((uVar11 * (uVar13 - iStack_a0)) / uVar14 + iVar5);
        uVar10 = uVar10 * uVar8;
        if (uVar11 == uVar10) {
          iVar2 = *piVar12;
        }
        else {
          iVar2 = piVar12[1];
        }
        fStack_a8 = fStack_b0 + (float)(longlong)iVar2;
        fStack_ac = fStack_b4;
        if (bVar15 == 3) {
          uVar8 = FUN_0c17635c(uVar11,0,uVar14,*(undefined4 *)(param_1 + 0x9c),
                               *(undefined4 *)(param_1 + 0xa4));
        }
        uStack_c4 = uVar11;
        if ((uVar11 == uVar10) && ((int)((uint)*(byte *)((int)piVar12 + 0xf) << 0x19) < 0)) {
          FUN_0c17a1b4(auStack_f0,0x10,0x2ccb3144,uVar8);
          puStack_70 = auStack_f0;
          bStack_30 = bStack_30 | 0x40;
          FUN_0c178108(&iStack_f8,auStack_f0,iStack_60,uStack_44,uStack_48,0x1fffffff,0);
          iStack_dc = (int)((float)(longlong)(int)uStack_100 + fStack_a8);
          iStack_d8 = (int)((float)(longlong)(iStack_f8 / 2) + fStack_ac);
          iStack_e0 = (int)(fStack_ac - (float)(longlong)(iStack_f8 / 2));
          iVar2 = *(int *)(param_1 + 0x1c);
          iStack_d4 = iStack_f4 + iStack_dc;
          if ((iVar2 <= iStack_d8) && (iStack_e0 <= *(int *)(param_1 + 0x24))) {
            uStack_80 = uVar11;
            FUN_0c147af8(param_2,aiStack_8c,&iStack_e0);
            iVar2 = *(int *)(param_1 + 0x1c);
          }
        }
        else {
          iVar2 = *(int *)(param_1 + 0x1c);
        }
        if (((float)(longlong)iVar2 <= (float)(longlong)(iStack_a0 / 2) + fStack_b4) &&
           (fVar16 = fStack_ac - (float)(longlong)(iStack_a0 / 2),
           (float)(longlong)*(int *)(param_1 + 0x24) < fVar16 ==
           (NAN((float)(longlong)*(int *)(param_1 + 0x24)) || NAN(fVar16)))) {
          FUN_0c148f40(param_2,auStack_d0);
        }
        uVar11 = uVar11 + 1;
        if (uVar14 < uVar11) break;
        uVar10 = *(ushort *)(piVar12 + 3) & 0x7fff;
        bVar15 = *(byte *)(param_1 + 0xc4) & 7;
      }
    }
  }
  return;
}


