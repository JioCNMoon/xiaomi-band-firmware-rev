// FUN_0c2fe1f4 @ 0xc2fe1f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2de618) */

int FUN_0c2fe1f4(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  ushort *puVar6;
  short sVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  short *psVar13;
  int iVar14;
  short sVar15;
  bool bVar16;
  
  if (-1 < *(int *)(param_1 + 0x2e4) << 0x17) {
    return param_1;
  }
  iVar14 = *(int *)(param_1 + 0x2e0);
  puVar6 = *(ushort **)(iVar14 + 0x38);
  uVar1 = *puVar6;
  puVar11 = *(uint **)(puVar6 + 0xc);
  if (puVar11 + (uint)uVar1 * 3 <= puVar11) {
    sVar7 = 0;
    sVar9 = sVar7;
    sVar15 = sVar7;
LAB_0c2fe2dc:
    sVar2 = *(short *)(param_1 + 0x48);
    sVar3 = *(short *)(param_1 + 0x46);
    sVar7 = sVar3 + sVar7;
    sVar15 = sVar2 + sVar15;
    *(short *)(param_1 + 0x46) = sVar7;
    *(short *)(param_1 + 0x48) = sVar15;
    *(short *)(param_1 + 0x50) = *(short *)(param_1 + 0x1e4) - *(short *)(param_1 + 0x1e6) / 2;
    *(short *)(param_1 + 0x4a) =
         (sVar9 + ((*(short *)(param_1 + 0x4a) + sVar2) - sVar3) + sVar7) - sVar15;
    *(short *)(param_1 + 0x52) = *(short *)(param_1 + 0x1e6);
    if ((int *)(param_1 + 0x6c) == (int *)0x0) {
      return 6;
    }
    iVar14 = *(int *)(param_1 + 0x6c);
    do {
      if (iVar14 == 0) {
        return 0;
      }
      iVar10 = *(int *)(iVar14 + 4);
      iVar5 = FUN_0c2fedb4(iVar14,0);
      iVar14 = iVar10;
    } while (iVar5 == 0);
    return iVar5;
  }
  puVar12 = puVar11 + 3;
  sVar15 = 0;
  sVar7 = 0;
  sVar9 = 0;
  uVar8 = *puVar11;
  bVar16 = uVar8 == 0x7362786f;
  if (bVar16) goto LAB_0c2fe46e;
  do {
    sVar2 = sVar15;
    sVar3 = sVar7;
    if (0x7362786e < uVar8 && !bVar16) {
      if (uVar8 == 0x756e646f) {
        psVar13 = (short *)(param_1 + 0x1e4);
        goto LAB_0c2fe426;
      }
      if (uVar8 < 0x756e6470) {
        if (uVar8 == 0x73707873) {
          psVar13 = (short *)(param_1 + 0x186);
          goto LAB_0c2fe426;
        }
        if (uVar8 < 0x73707874) {
          if (uVar8 == 0x73627973) {
            psVar13 = (short *)(param_1 + 0x180);
            goto LAB_0c2fe426;
          }
          if (uVar8 < 0x73627974) {
            if (uVar8 == 0x73627873) {
              psVar13 = (short *)(param_1 + 0x17e);
              goto LAB_0c2fe426;
            }
            if (uVar8 == 0x7362796f) {
              psVar13 = (short *)(param_1 + 0x184);
              goto LAB_0c2fe426;
            }
          }
          else if (uVar8 == 0x7370786f) {
            psVar13 = (short *)(param_1 + 0x18a);
            goto LAB_0c2fe426;
          }
        }
        else {
          if (uVar8 == 0x7374726f) {
            psVar13 = (short *)(param_1 + 400);
            goto LAB_0c2fe426;
          }
          if (uVar8 < 0x73747270) {
            if (uVar8 == 0x7370796f) {
              psVar13 = (short *)(param_1 + 0x18c);
              goto LAB_0c2fe426;
            }
            if (uVar8 == 0x73707973) {
              psVar13 = (short *)(param_1 + 0x188);
              goto LAB_0c2fe426;
            }
          }
          else if (uVar8 == 0x73747273) {
            psVar13 = (short *)(param_1 + 0x18e);
            goto LAB_0c2fe426;
          }
        }
      }
      else {
        if (uVar8 == 0x76637273) {
          psVar13 = (short *)(param_1 + 0x13a);
          goto LAB_0c2fe426;
        }
        if (uVar8 < 0x76637274) {
          if (uVar8 == 0x76636f66) {
            psVar13 = (short *)(param_1 + 0x13e);
            goto LAB_0c2fe426;
          }
          if (uVar8 < 0x76636f67) {
            if (uVar8 == 0x756e6473) {
              psVar13 = (short *)(param_1 + 0x1e6);
              goto LAB_0c2fe426;
            }
            if (uVar8 == 0x76617363) {
              psVar13 = (short *)(param_1 + 300);
              goto LAB_0c2fe426;
            }
          }
          else if (uVar8 == 0x7663726e) {
            psVar13 = (short *)(param_1 + 0x13c);
            goto LAB_0c2fe426;
          }
        }
        else {
          if (uVar8 == 0x766c6770) {
            psVar13 = (short *)(param_1 + 0x130);
            goto LAB_0c2fe426;
          }
          if (uVar8 == 0x78686774) {
            psVar13 = (short *)(param_1 + 0x1cc);
            goto LAB_0c2fe426;
          }
          if (uVar8 == 0x76647363) {
            psVar13 = (short *)(param_1 + 0x12e);
            goto LAB_0c2fe426;
          }
        }
      }
      goto LAB_0c2fe2b8;
    }
    if (0x67737039 < uVar8) {
      if (uVar8 == 0x6863726e) {
        psVar13 = (short *)(param_1 + 0xec);
        goto LAB_0c2fe426;
      }
      if (uVar8 < 0x6863726f) {
        if (uVar8 == 0x68636c64) {
          psVar13 = (short *)(param_1 + 0x1c2);
          goto LAB_0c2fe426;
        }
        if (uVar8 < 0x68636c65) {
          if (uVar8 == 0x68617363) {
            psVar13 = (short *)(param_1 + 0x1ba);
            goto LAB_0c2fe426;
          }
          if (uVar8 == 0x68636c61) {
            psVar13 = (short *)(param_1 + 0x1c0);
            goto LAB_0c2fe426;
          }
        }
        else if (uVar8 == 0x68636f66) {
          psVar13 = (short *)(param_1 + 0xee);
          goto LAB_0c2fe426;
        }
      }
      else {
        if (uVar8 == 0x68647363) {
          psVar13 = (short *)(param_1 + 0x1bc);
          goto LAB_0c2fe426;
        }
        if (uVar8 == 0x686c6770) {
          psVar13 = (short *)(param_1 + 0x1be);
          goto LAB_0c2fe426;
        }
        if (uVar8 == 0x68637273) {
          psVar13 = (short *)(param_1 + 0xea);
          goto LAB_0c2fe426;
        }
      }
      goto LAB_0c2fe2b8;
    }
    if (uVar8 < 0x67737030) {
      if (uVar8 == 0x63706874) {
        psVar13 = (short *)(param_1 + 0x1ce);
        goto LAB_0c2fe426;
      }
      goto LAB_0c2fe2b8;
    }
    switch(uVar8) {
    case 0x67737031:
      if (2 < *(ushort *)(param_1 + 0x232)) {
        psVar13 = (short *)(*(int *)(param_1 + 0x234) + 4);
        goto LAB_0c2fe426;
      }
      break;
    case 0x67737032:
      if (3 < *(ushort *)(param_1 + 0x232)) {
        psVar13 = (short *)(*(int *)(param_1 + 0x234) + 8);
        goto LAB_0c2fe426;
      }
      break;
    case 0x67737033:
      if (4 < *(ushort *)(param_1 + 0x232)) {
        psVar13 = (short *)(*(int *)(param_1 + 0x234) + 0xc);
        goto LAB_0c2fe426;
      }
      break;
    case 0x67737034:
      if (5 < *(ushort *)(param_1 + 0x232)) {
        psVar13 = (short *)(*(int *)(param_1 + 0x234) + 0x10);
        goto LAB_0c2fe426;
      }
      break;
    case 0x67737035:
      if (6 < *(ushort *)(param_1 + 0x232)) {
        psVar13 = (short *)(*(int *)(param_1 + 0x234) + 0x14);
        goto LAB_0c2fe426;
      }
      break;
    case 0x67737036:
      if (7 < *(ushort *)(param_1 + 0x232)) {
        psVar13 = (short *)(*(int *)(param_1 + 0x234) + 0x18);
        goto LAB_0c2fe426;
      }
      break;
    case 0x67737037:
      if (8 < *(ushort *)(param_1 + 0x232)) {
        psVar13 = (short *)(*(int *)(param_1 + 0x234) + 0x1c);
        goto LAB_0c2fe426;
      }
      break;
    case 0x67737038:
      if (9 < *(ushort *)(param_1 + 0x232)) {
        psVar13 = (short *)(*(int *)(param_1 + 0x234) + 0x20);
        goto LAB_0c2fe426;
      }
      break;
    case 0x67737039:
      if (10 < *(ushort *)(param_1 + 0x232)) {
        psVar13 = (short *)(*(int *)(param_1 + 0x234) + 0x24);
        goto LAB_0c2fe426;
      }
      break;
    default:
      if (*(ushort *)(param_1 + 0x232) < 2) break;
      psVar13 = *(short **)(param_1 + 0x234);
      sVar4 = FUN_0c2f8df4(param_1,puVar6 + 2,(short)puVar12[-2],*(undefined2 *)((int)puVar12 - 6));
      if (psVar13 != (short *)0x0) goto LAB_0c2fe436;
      goto joined_r0x0c2fe2ca;
    }
LAB_0c2fe2b8:
    FUN_0c2f8df4(param_1,puVar6 + 2,(short)puVar12[-2],*(undefined2 *)((int)puVar12 - 6));
joined_r0x0c2fe2ca:
    while( true ) {
      sVar7 = sVar3;
      sVar15 = sVar2;
      if (puVar11 + (uint)uVar1 * 3 <= puVar12) goto LAB_0c2fe2dc;
      uVar8 = *puVar12;
      puVar12 = puVar12 + 3;
      bVar16 = uVar8 == 0x7362786f;
      puVar6 = *(ushort **)(iVar14 + 0x38);
      if (!bVar16) break;
LAB_0c2fe46e:
      psVar13 = (short *)(param_1 + 0x182);
LAB_0c2fe426:
      sVar4 = FUN_0c2f8df4(param_1,puVar6 + 2,(short)puVar12[-2],*(undefined2 *)((int)puVar12 - 6));
LAB_0c2fe436:
      *psVar13 = (short)puVar12[-1] + sVar4;
      uVar8 = puVar12[-3];
      sVar2 = sVar15;
      sVar3 = sVar4;
      if (((uVar8 != 0x68617363) && (sVar2 = sVar4, sVar3 = sVar7, uVar8 != 0x68647363)) &&
         (sVar2 = sVar15, uVar8 == 0x686c6770)) {
        sVar9 = sVar4;
      }
    }
  } while( true );
}


