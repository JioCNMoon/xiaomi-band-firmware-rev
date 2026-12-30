// FUN_0c0cc8bc @ 0xc0cc8bc  (thumb)

int FUN_0c0cc8bc(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
                uint *param_7,int param_8,uint *param_9,uint *param_10)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uStack_100;
  uint *puStack_fc;
  int iStack_f8;
  uint uStack_f4;
  int iStack_f0;
  uint uStack_ec;
  int aiStack_e8 [16];
  uint auStack_a8 [16];
  uint auStack_68 [17];
  int *piVar10;
  
  auStack_68[0] = 0;
  auStack_68[1] = 0;
  auStack_68[2] = 0;
  auStack_68[3] = 0;
  auStack_68[4] = 0;
  auStack_68[5] = 0;
  auStack_68[6] = 0;
  auStack_68[7] = 0;
  auStack_68[8] = 0;
  auStack_68[9] = 0;
  auStack_68[10] = 0;
  auStack_68[0xb] = 0;
  auStack_68[0xc] = 0;
  auStack_68[0xd] = 0;
  auStack_68[0xe] = 0;
  auStack_68[0xf] = 0;
  piVar9 = param_1;
  do {
    piVar10 = piVar9 + 1;
    auStack_68[*piVar9] = auStack_68[*piVar9] + 1;
    piVar9 = piVar10;
  } while (param_1 + param_2 != piVar10);
  if (auStack_68[0] == param_2) {
    iStack_f8 = 0;
    *param_6 = 0;
    *param_7 = 0;
  }
  else {
    puVar2 = auStack_68;
    uVar13 = 1;
    puVar4 = puVar2;
    do {
      puVar4 = puVar4 + 1;
      if (*puVar4 != 0) break;
      uVar13 = uVar13 + 1;
    } while (uVar13 != 0x10);
    uVar7 = *param_7;
    if (*param_7 < uVar13) {
      uVar7 = uVar13;
    }
    uVar8 = 0xf;
    do {
      if (auStack_68[uVar8] != 0) break;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    if (uVar8 <= uVar7) {
      uVar7 = uVar8;
    }
    *param_7 = uVar7;
    uVar11 = 1 << (uVar13 & 0xff);
    for (uVar12 = uVar13; uVar12 < uVar8; uVar12 = uVar12 + 1) {
      if ((int)(uVar11 - auStack_68[uVar12]) < 0) goto LAB_0c0cca16;
      uVar11 = (uVar11 - auStack_68[uVar12]) * 2;
    }
    iStack_f8 = uVar11 - auStack_68[uVar8];
    if (iStack_f8 < 0) {
LAB_0c0cca16:
      iStack_f8 = -3;
    }
    else {
      auStack_68[uVar8] = uVar11;
      uVar11 = 0;
      auStack_a8[1] = 0;
      puVar4 = auStack_a8 + 2;
      uVar12 = uVar8;
      while (uVar12 = uVar12 - 1, uVar12 != 0) {
        puVar2 = puVar2 + 1;
        uVar11 = uVar11 + *puVar2;
        *puVar4 = uVar11;
        puVar4 = puVar4 + 1;
      }
      uVar12 = 0;
      do {
        iVar5 = param_1[uVar12];
        if (iVar5 != 0) {
          uVar11 = auStack_a8[iVar5];
          auStack_a8[iVar5] = uVar11 + 1;
          param_10[uVar11] = uVar12;
        }
        uVar12 = uVar12 + 1;
      } while (param_2 != uVar12);
      uVar6 = 0;
      iVar5 = 0;
      puVar4 = param_10 + auStack_a8[uVar8];
      puStack_fc = auStack_68 + uVar13;
      uStack_100 = 0;
      auStack_a8[0] = 0;
      uVar12 = -uVar7;
      aiStack_e8[1] = 0;
      iStack_f0 = -1;
      uVar11 = 0;
      for (; (int)uVar13 <= (int)uVar8; uVar13 = uVar13 + 1) {
        for (uStack_f4 = *puStack_fc; uStack_f4 != 0; uStack_f4 = uStack_f4 - 1) {
          uStack_ec = uVar13 - (uVar7 + uVar12);
          uVar19 = uVar8 - (uVar7 + uVar12);
          while ((int)(uVar7 + uVar12) < (int)uVar13) {
            iVar14 = iStack_f0 + 1;
            uVar18 = 1 << (uStack_ec & 0xff);
            uVar15 = uStack_ec;
            if (uStack_f4 < uVar18) {
              uVar16 = uVar7;
              if (uVar19 <= uVar7) {
                uVar16 = uVar19;
              }
              if (uStack_ec < uVar16) {
                iVar5 = uVar18 - uStack_f4;
                puVar2 = puStack_fc;
                while (uVar15 = uVar15 + 1, uVar15 < uVar16) {
                  puVar2 = puVar2 + 1;
                  if ((uint)(iVar5 << 1) <= *puVar2) break;
                  iVar5 = iVar5 * 2 - *puVar2;
                }
              }
            }
            uStack_100 = 1 << (uVar15 & 0xff);
            uVar18 = *param_9 + uStack_100;
            if (0x5a0 < uVar18) goto LAB_0c0cca16;
            iVar5 = param_8 + *param_9 * 8;
            aiStack_e8[iStack_f0 + 2] = iVar5;
            *param_9 = uVar18;
            if (iVar14 == 0) {
              *param_6 = iVar5;
            }
            else {
              uVar18 = uVar11 >> (uVar12 & 0xff);
              iVar3 = aiStack_e8[iStack_f0 + 1];
              auStack_a8[iVar14] = uVar11;
              iVar17 = iVar3 + uVar18 * 8;
              uVar6 = (iVar5 - iVar3 >> 3) - uVar18;
              *(char *)(iVar3 + uVar18 * 8) = (char)uVar15;
              *(char *)(iVar17 + 1) = (char)uVar7;
              *(uint *)(iVar17 + 4) = uVar6;
            }
            uVar19 = uVar19 - uVar7;
            uStack_ec = uStack_ec - uVar7;
            uVar12 = uVar7 + uVar12;
            iStack_f0 = iVar14;
          }
          if (param_10 < puVar4) {
            puVar2 = param_10 + 1;
            uVar6 = *param_10;
            param_10 = puVar2;
            if (uVar6 < param_3) {
              if (uVar6 != 0x100) {
                puVar2 = (uint *)0x0;
              }
              cVar1 = (char)puVar2;
              if (uVar6 == 0x100) {
                cVar1 = '`';
              }
            }
            else {
              cVar1 = (char)*(undefined4 *)(param_5 + (uVar6 - param_3) * 4) + 'P';
              uVar6 = *(uint *)(param_4 + (uVar6 - param_3) * 4);
            }
          }
          else {
            cVar1 = -0x40;
          }
          for (uVar19 = uVar11 >> (uVar12 & 0xff); uVar15 = 1 << (uVar13 - 1 & 0xff),
              uVar19 < uStack_100; uVar19 = uVar19 + (1 << (uVar13 - uVar12 & 0xff))) {
            *(char *)(iVar5 + uVar19 * 8) = cVar1;
            *(char *)(iVar5 + 1 + uVar19 * 8) = (char)uVar13 - (char)uVar12;
            *(uint *)(iVar5 + 4 + uVar19 * 8) = uVar6;
          }
          for (; uVar19 = uVar11 & uVar15, uVar11 = uVar11 ^ uVar15, uVar19 != 0;
              uVar15 = uVar15 >> 1) {
          }
          for (; ((1 << (uVar12 & 0xff)) - 1U & uVar11) != auStack_a8[iStack_f0];
              iStack_f0 = iStack_f0 + -1) {
            uVar12 = uVar12 - uVar7;
          }
        }
        puStack_fc = puStack_fc + 1;
      }
      if (iStack_f8 != 0) {
        if (uVar8 == 1) {
          iStack_f8 = 0;
        }
        else {
          iStack_f8 = -5;
        }
      }
    }
  }
  return iStack_f8;
}


