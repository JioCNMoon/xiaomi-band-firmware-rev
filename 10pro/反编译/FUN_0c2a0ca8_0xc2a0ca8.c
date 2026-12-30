// FUN_0c2a0ca8 @ 0xc2a0ca8  (thumb)

void FUN_0c2a0ca8(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort *puVar4;
  short sVar5;
  uint uVar6;
  short sVar7;
  uint *puVar8;
  uint *puVar9;
  short *psVar10;
  uint *puVar11;
  int iVar12;
  short sVar13;
  bool bVar14;
  
  if (-1 < *(int *)(param_1 + 0x2e4) << 0x17) {
    return;
  }
  iVar12 = *(int *)(param_1 + 0x2e0);
  puVar4 = *(ushort **)(iVar12 + 0x38);
  puVar8 = *(uint **)(puVar4 + 0xc);
  puVar11 = puVar8 + (uint)*puVar4 * 3;
  if (puVar8 < puVar11) {
    puVar9 = puVar8 + 3;
    sVar13 = 0;
    sVar5 = 0;
    sVar7 = 0;
    uVar6 = *puVar8;
    bVar14 = uVar6 == 0x7362786f;
    if (bVar14) goto LAB_0c2a0f22;
    do {
      if (uVar6 < 0x7362786f || bVar14) {
        if (uVar6 < 0x6773703a) {
          if (uVar6 < 0x67737030) {
            if (uVar6 == 0x63706874) {
              psVar10 = (short *)(param_1 + 0x1ce);
              goto LAB_0c2a0eda;
            }
          }
          else {
            switch(uVar6) {
            case 0x67737031:
              if (2 < *(ushort *)(param_1 + 0x232)) {
                psVar10 = (short *)(*(int *)(param_1 + 0x234) + 4);
                goto LAB_0c2a0eda;
              }
              break;
            case 0x67737032:
              if (3 < *(ushort *)(param_1 + 0x232)) {
                psVar10 = (short *)(*(int *)(param_1 + 0x234) + 8);
                goto LAB_0c2a0eda;
              }
              break;
            case 0x67737033:
              if (4 < *(ushort *)(param_1 + 0x232)) {
                psVar10 = (short *)(*(int *)(param_1 + 0x234) + 0xc);
                goto LAB_0c2a0eda;
              }
              break;
            case 0x67737034:
              if (5 < *(ushort *)(param_1 + 0x232)) {
                psVar10 = (short *)(*(int *)(param_1 + 0x234) + 0x10);
                goto LAB_0c2a0eda;
              }
              break;
            case 0x67737035:
              if (6 < *(ushort *)(param_1 + 0x232)) {
                psVar10 = (short *)(*(int *)(param_1 + 0x234) + 0x14);
                goto LAB_0c2a0eda;
              }
              break;
            case 0x67737036:
              if (7 < *(ushort *)(param_1 + 0x232)) {
                psVar10 = (short *)(*(int *)(param_1 + 0x234) + 0x18);
                goto LAB_0c2a0eda;
              }
              break;
            case 0x67737037:
              if (8 < *(ushort *)(param_1 + 0x232)) {
                psVar10 = (short *)(*(int *)(param_1 + 0x234) + 0x1c);
                goto LAB_0c2a0eda;
              }
              break;
            case 0x67737038:
              if (9 < *(ushort *)(param_1 + 0x232)) {
                psVar10 = (short *)(*(int *)(param_1 + 0x234) + 0x20);
                goto LAB_0c2a0eda;
              }
              break;
            case 0x67737039:
              if (10 < *(ushort *)(param_1 + 0x232)) {
                psVar10 = (short *)(*(int *)(param_1 + 0x234) + 0x24);
                goto LAB_0c2a0eda;
              }
              break;
            default:
              if (1 < *(ushort *)(param_1 + 0x232)) {
                psVar10 = *(short **)(param_1 + 0x234);
                sVar3 = FUN_0c29b8c0(param_1,puVar4 + 2,(short)puVar9[-2],
                                     *(undefined2 *)((int)puVar9 + -6));
                sVar1 = sVar13;
                sVar2 = sVar5;
                if (psVar10 == (short *)0x0) goto LAB_0c2a0f0e;
                goto LAB_0c2a0eea;
              }
            }
          }
LAB_0c2a0d6c:
          FUN_0c29b8c0(param_1,puVar4 + 2,(short)puVar9[-2],*(undefined2 *)((int)puVar9 + -6));
          if (puVar9 < puVar11) goto LAB_0c2a0f14;
          goto LAB_0c2a0d90;
        }
        if (uVar6 == 0x6863726e) {
          psVar10 = (short *)(param_1 + 0xec);
        }
        else if (uVar6 < 0x6863726f) {
          if (uVar6 == 0x68636c64) {
            psVar10 = (short *)(param_1 + 0x1c2);
          }
          else if (uVar6 < 0x68636c65) {
            if (uVar6 == 0x68617363) {
              psVar10 = (short *)(param_1 + 0x1ba);
            }
            else {
              if (uVar6 != 0x68636c61) goto LAB_0c2a0d6c;
              psVar10 = (short *)(param_1 + 0x1c0);
            }
          }
          else {
            if (uVar6 != 0x68636f66) goto LAB_0c2a0d6c;
            psVar10 = (short *)(param_1 + 0xee);
          }
        }
        else if (uVar6 == 0x68647363) {
          psVar10 = (short *)(param_1 + 0x1bc);
        }
        else if (uVar6 == 0x686c6770) {
          psVar10 = (short *)(param_1 + 0x1be);
        }
        else {
          if (uVar6 != 0x68637273) goto LAB_0c2a0d6c;
          psVar10 = (short *)(param_1 + 0xea);
        }
      }
      else if (uVar6 == 0x756e646f) {
        psVar10 = (short *)(param_1 + 0x1e4);
      }
      else if (uVar6 < 0x756e6470) {
        if (uVar6 == 0x73707873) {
          psVar10 = (short *)(param_1 + 0x186);
        }
        else if (uVar6 < 0x73707874) {
          if (uVar6 == 0x73627973) {
            psVar10 = (short *)(param_1 + 0x180);
          }
          else if (uVar6 < 0x73627974) {
            if (uVar6 == 0x73627873) {
              psVar10 = (short *)(param_1 + 0x17e);
            }
            else {
              if (uVar6 != 0x7362796f) goto LAB_0c2a0d6c;
              psVar10 = (short *)(param_1 + 0x184);
            }
          }
          else {
            if (uVar6 != 0x7370786f) goto LAB_0c2a0d6c;
            psVar10 = (short *)(param_1 + 0x18a);
          }
        }
        else if (uVar6 == 0x7374726f) {
          psVar10 = (short *)(param_1 + 400);
        }
        else if (uVar6 < 0x73747270) {
          if (uVar6 == 0x7370796f) {
            psVar10 = (short *)(param_1 + 0x18c);
          }
          else {
            if (uVar6 != 0x73707973) goto LAB_0c2a0d6c;
            psVar10 = (short *)(param_1 + 0x188);
          }
        }
        else {
          if (uVar6 != 0x73747273) goto LAB_0c2a0d6c;
          psVar10 = (short *)(param_1 + 0x18e);
        }
      }
      else if (uVar6 == 0x76637273) {
        psVar10 = (short *)(param_1 + 0x13a);
      }
      else if (uVar6 < 0x76637274) {
        if (uVar6 == 0x76636f66) {
          psVar10 = (short *)(param_1 + 0x13e);
        }
        else if (uVar6 < 0x76636f67) {
          if (uVar6 == 0x756e6473) {
            psVar10 = (short *)(param_1 + 0x1e6);
          }
          else {
            if (uVar6 != 0x76617363) goto LAB_0c2a0d6c;
            psVar10 = (short *)(param_1 + 300);
          }
        }
        else {
          if (uVar6 != 0x7663726e) goto LAB_0c2a0d6c;
          psVar10 = (short *)(param_1 + 0x13c);
        }
      }
      else if (uVar6 == 0x766c6770) {
        psVar10 = (short *)(param_1 + 0x130);
      }
      else if (uVar6 == 0x78686774) {
        psVar10 = (short *)(param_1 + 0x1cc);
      }
      else {
        if (uVar6 != 0x76647363) goto LAB_0c2a0d6c;
        psVar10 = (short *)(param_1 + 0x12e);
      }
LAB_0c2a0eda:
      while( true ) {
        sVar3 = FUN_0c29b8c0(param_1,puVar4 + 2,(short)puVar9[-2],*(undefined2 *)((int)puVar9 + -6))
        ;
LAB_0c2a0eea:
        *psVar10 = (short)puVar9[-1] + sVar3;
        uVar6 = puVar9[-3];
        sVar1 = sVar13;
        sVar2 = sVar3;
        if (((uVar6 != 0x68617363) && (sVar1 = sVar3, sVar2 = sVar5, uVar6 != 0x68647363)) &&
           (sVar1 = sVar13, uVar6 == 0x686c6770)) {
          sVar7 = sVar3;
        }
LAB_0c2a0f0e:
        sVar5 = sVar2;
        sVar13 = sVar1;
        if (puVar11 <= puVar9) goto LAB_0c2a0d90;
LAB_0c2a0f14:
        uVar6 = *puVar9;
        puVar9 = puVar9 + 3;
        bVar14 = uVar6 == 0x7362786f;
        puVar4 = *(ushort **)(iVar12 + 0x38);
        if (!bVar14) break;
LAB_0c2a0f22:
        psVar10 = (short *)(param_1 + 0x182);
      }
    } while( true );
  }
  sVar5 = 0;
  sVar7 = 0;
  sVar13 = sVar5;
LAB_0c2a0d90:
  sVar1 = *(short *)(param_1 + 0x48);
  sVar2 = *(short *)(param_1 + 0x46);
  sVar5 = sVar2 + sVar5;
  sVar13 = sVar1 + sVar13;
  *(short *)(param_1 + 0x46) = sVar5;
  *(short *)(param_1 + 0x48) = sVar13;
  *(short *)(param_1 + 0x50) = *(short *)(param_1 + 0x1e4) - *(short *)(param_1 + 0x1e6) / 2;
  *(short *)(param_1 + 0x4a) =
       (sVar7 + ((*(short *)(param_1 + 0x4a) + sVar1) - sVar2) + sVar5) - sVar13;
  *(short *)(param_1 + 0x52) = *(short *)(param_1 + 0x1e6);
  FUN_0c281360(param_1 + 0x6c,&UNK_0c361869,0);
  return;
}


