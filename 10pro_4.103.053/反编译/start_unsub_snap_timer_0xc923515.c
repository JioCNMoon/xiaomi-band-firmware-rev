// start_unsub_snap_timer @ 0xc923515  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void start_unsub_snap_timer(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  short *psVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char cVar13;
  byte bVar14;
  undefined4 uVar15;
  byte abStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  short asStack_40 [2];
  uint auStack_3c [6];
  
  pbVar7 = abStack_50;
  uVar15 = _DAT_0c92383c;
  func_0x0c917e58();
  if ((((param_3 != 0) && (param_2 != (byte *)0x0)) && (uVar11 = (uint)*param_2, uVar11 != 0)) &&
     (iVar12 = *(int *)(param_3 + 10), iVar12 != 0)) {
    auStack_3c[0] = *(uint *)(param_3 + 300);
    uStack_44 = *(undefined4 *)(param_3 + 0x124);
    uStack_48 = *(undefined4 *)(param_3 + 0x120);
    uVar10 = uVar11 - 1;
    asStack_40[0] = *(undefined2 *)(param_3 + 0x128);
    iVar1 = (int)uVar10 >> 0x1f;
    uVar5 = func_0x0ca9dd58((int)((ulonglong)auStack_3c[0] * (ulonglong)uVar10),
                            auStack_3c[0] * iVar1 +
                            (int)((ulonglong)auStack_3c[0] * (ulonglong)uVar10 >> 0x20),iVar12,0,
                            uVar15);
    if (uVar5 < uVar11) {
    }
    else {
      uVar5 = uVar10;
    }
    auStack_3c[1] = *(uint *)(param_3 + 0x130);
    abStack_50[0] = param_2[uVar5 + 1];
    uVar5 = func_0x0ca9dd58((int)((ulonglong)auStack_3c[1] * (ulonglong)uVar10),
                            auStack_3c[1] * iVar1 +
                            (int)((ulonglong)auStack_3c[1] * (ulonglong)uVar10 >> 0x20),iVar12,0,
                            uVar15);
    if (uVar5 < uVar11) {
    }
    else {
      uVar5 = uVar10;
    }
    auStack_3c[2] = *(uint *)(param_3 + 0x134);
    abStack_50[1] = param_2[uVar5 + 1];
    uVar5 = func_0x0ca9dd58((int)((ulonglong)auStack_3c[2] * (ulonglong)uVar10),
                            auStack_3c[2] * iVar1 +
                            (int)((ulonglong)auStack_3c[2] * (ulonglong)uVar10 >> 0x20),iVar12,0,
                            uVar15);
    if (uVar5 < uVar11) {
    }
    else {
      uVar5 = uVar10;
    }
    auStack_3c[3] = *(uint *)(param_3 + 0x138);
    abStack_50[2] = param_2[uVar5 + 1];
    uVar5 = func_0x0ca9dd58((int)((ulonglong)auStack_3c[3] * (ulonglong)uVar10),
                            auStack_3c[3] * iVar1 +
                            (int)((ulonglong)auStack_3c[3] * (ulonglong)uVar10 >> 0x20),iVar12,0,
                            uVar15);
    if (uVar5 < uVar11) {
    }
    else {
      uVar5 = uVar10;
    }
    auStack_3c[4] = *(uint *)(param_3 + 0x13c);
    abStack_50[3] = param_2[uVar5 + 1];
    uVar5 = func_0x0ca9dd58((int)((ulonglong)auStack_3c[4] * (ulonglong)uVar10),
                            auStack_3c[4] * iVar1 +
                            (int)((ulonglong)auStack_3c[4] * (ulonglong)uVar10 >> 0x20),iVar12,0);
    if (uVar5 < uVar11) {
      uVar10 = uVar5;
    }
    puVar6 = auStack_3c;
    abStack_50[4] = param_2[uVar10 + 1];
    psVar8 = (short *)&uStack_48;
    cVar13 = '\x02';
LAB_0c923636:
    sVar3 = *psVar8;
    psVar2 = psVar8 + 1;
    sVar4 = *psVar2;
    if ((sVar4 != 0) == (sVar3 != 0)) {
      if (sVar3 != 0) {
        bVar14 = *pbVar7;
        bVar9 = pbVar7[1];
        if (bVar9 == bVar14) {
          uVar10 = *puVar6;
          uVar11 = puVar6[1];
          if (uVar11 < uVar10) goto LAB_0c92365e;
        }
        else if (bVar14 < bVar9) {
          uVar10 = *puVar6;
          uVar11 = puVar6[1];
LAB_0c92365e:
          *puVar6 = uVar11;
          puVar6[1] = uVar10;
          *psVar8 = sVar4;
          *psVar2 = sVar3;
          *pbVar7 = bVar9;
          pbVar7[1] = bVar14;
        }
      }
    }
    else if (sVar4 != 0) {
      uVar10 = *puVar6;
      uVar11 = puVar6[1];
      bVar14 = *pbVar7;
      bVar9 = pbVar7[1];
      goto LAB_0c92365e;
    }
    if (cVar13 != '\x05') {
      sVar4 = *psVar8;
      sVar3 = psVar8[2];
      if ((sVar4 != 0) == (sVar3 != 0)) {
        if (sVar4 != 0) {
          bVar9 = *pbVar7;
          bVar14 = pbVar7[2];
          if (bVar9 == bVar14) {
            uVar10 = *puVar6;
            uVar11 = puVar6[2];
            if (uVar11 < uVar10) goto LAB_0c9236a0;
          }
          else if (bVar9 < bVar14) {
            uVar10 = *puVar6;
            uVar11 = puVar6[2];
LAB_0c9236a0:
            *psVar8 = sVar3;
            psVar8[2] = sVar4;
            *puVar6 = uVar11;
            puVar6[2] = uVar10;
            *pbVar7 = bVar14;
            pbVar7[2] = bVar9;
          }
        }
      }
      else if (sVar3 != 0) {
        bVar9 = *pbVar7;
        bVar14 = pbVar7[2];
        uVar10 = *puVar6;
        uVar11 = puVar6[2];
        goto LAB_0c9236a0;
      }
      if ((char)(cVar13 + '\x01') == '\x05') {
LAB_0c923750:
        puVar6 = puVar6 + 1;
        pbVar7 = pbVar7 + 1;
        psVar8 = psVar2;
        cVar13 = cVar13 + '\x01';
      }
      else {
        sVar4 = *psVar8;
        sVar3 = psVar8[3];
        if ((sVar4 != 0) == (sVar3 != 0)) {
          if (sVar4 != 0) {
            bVar9 = *pbVar7;
            bVar14 = pbVar7[3];
            if (bVar9 == bVar14) {
              uVar10 = *puVar6;
              uVar11 = puVar6[3];
              if (uVar11 < uVar10) goto LAB_0c9236ee;
            }
            else if (bVar9 < bVar14) {
              uVar10 = *puVar6;
              uVar11 = puVar6[3];
LAB_0c9236ee:
              *psVar8 = sVar3;
              psVar8[3] = sVar4;
              *puVar6 = uVar11;
              puVar6[3] = uVar10;
              *pbVar7 = bVar14;
              pbVar7[3] = bVar9;
            }
          }
        }
        else if (sVar3 != 0) {
          bVar9 = *pbVar7;
          bVar14 = pbVar7[3];
          uVar10 = *puVar6;
          uVar11 = puVar6[3];
          goto LAB_0c9236ee;
        }
        if (cVar13 != '\x03') {
          sVar4 = *psVar8;
          sVar3 = psVar8[4];
          if ((sVar4 != 0) == (sVar3 != 0)) {
            if (sVar4 != 0) {
              bVar9 = *pbVar7;
              bVar14 = pbVar7[4];
              if (bVar9 == bVar14) {
                uVar11 = *puVar6;
                uVar10 = puVar6[4];
                if (uVar10 < uVar11) goto LAB_0c92373a;
              }
              else if (bVar9 < bVar14) goto LAB_0c923732;
            }
          }
          else if (sVar3 != 0) {
            bVar9 = *pbVar7;
            bVar14 = pbVar7[4];
LAB_0c923732:
            uVar11 = *puVar6;
            uVar10 = puVar6[4];
LAB_0c92373a:
            *psVar8 = sVar3;
            psVar8[4] = sVar4;
            *puVar6 = uVar10;
            puVar6[4] = uVar11;
            *pbVar7 = bVar14;
            pbVar7[4] = bVar9;
          }
          goto LAB_0c923750;
        }
        cVar13 = '\x04';
        puVar6 = puVar6 + 1;
        pbVar7 = pbVar7 + 1;
        psVar8 = psVar2;
      }
      goto LAB_0c923636;
    }
    *(undefined4 *)(param_3 + 0x120) = uStack_48;
    *(undefined4 *)(param_3 + 0x124) = uStack_44;
    *(short *)(param_3 + 0x128) = asStack_40[0];
    *(uint *)(param_3 + 300) = auStack_3c[0];
    *(uint *)(param_3 + 0x130) = auStack_3c[1];
    *(uint *)(param_3 + 0x134) = auStack_3c[2];
    *(uint *)(param_3 + 0x138) = auStack_3c[3];
    *(uint *)(param_3 + 0x13c) = auStack_3c[4];
  }
  return;
}


