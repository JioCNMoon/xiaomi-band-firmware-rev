// FUN_0c1d5274 @ 0xc1d5274  (thumb)

int FUN_0c1d5274(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 **ppuVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  undefined4 uVar17;
  int iStack_224;
  undefined4 uStack_214;
  uint uStack_210;
  int iStack_20c;
  undefined1 auStack_200 [4];
  undefined1 auStack_1fc [4];
  int iStack_1f8;
  int iStack_1f4;
  char cStack_1f0;
  undefined1 *puStack_1ec;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [28];
  undefined1 auStack_1c4 [28];
  undefined1 *apuStack_1a8 [32];
  uint uStack_128;
  uint uStack_124;
  undefined1 *puStack_120;
  uint uStack_11c;
  
  func_0x0c596e18(auStack_200,0,0x54);
  func_0x0c595e30(&uStack_128,0x2cd77d2c,0x6e);
  auStack_1fc[0] = 0;
  iStack_1f8 = FUN_0ca21698(1,0x80001);
  if (((iStack_1f8 < 0) ||
      ((iVar1 = FUN_0ca5ca48(iStack_1f8,&uStack_128,0x6e), -1 < iVar1 &&
       (iVar1 = FUN_0ca5cd88(iStack_1f8,0x100), -1 < iVar1)))) &&
     (iVar1 = FUN_0c54da60(0x2cbca12c), -1 < iVar1)) {
    iVar1 = FUN_0c54d664(0x2cbca120,0xb,0x2cbbcebc,5,0);
    iVar2 = FUN_0ca6b228();
    if (0 < iVar2) {
      FUN_0ca6998c(iVar2,0x11);
    }
    iStack_1f4 = FUN_0ca26e60(8);
    if (-1 < iStack_1f4) {
      if (-1 < iStack_1f8) {
        apuStack_1a8[2] = auStack_1fc;
        apuStack_1a8[0] = (undefined1 *)0x1;
        iVar2 = FUN_0ca27048();
        if (iVar2 < 0) {
          FUN_0ca2661c(iStack_1f4);
          goto LAB_0c1d54e4;
        }
      }
      FUN_0ca457f4(auStack_1e0,0);
      FUN_0ca452c0(auStack_1c4,0);
      puStack_1ec = (undefined1 *)0x0;
      iStack_1e8 = 0;
      uStack_1e4 = 0;
      iVar2 = FUN_0ca45480(&uStack_214,0,0xc1d5069,auStack_200);
      if (iVar2 == 0) {
        FUN_0ca661ac(uStack_214);
        cStack_1f0 = '\x01';
        iVar2 = 0;
        iStack_224 = 0;
        do {
          if (iVar2 == 0 && iStack_224 == 0) {
LAB_0c1d5376:
            iVar2 = 0;
            iVar9 = -1;
            iStack_224 = 0;
          }
          else {
            FUN_0ca61a5c(2,&uStack_210);
            if ((int)(iVar2 - uStack_210) < 1) {
              FUN_0c54d8b0();
              goto LAB_0c1d5376;
            }
            iVar9 = (iVar2 - uStack_210) * 1000;
          }
          iVar9 = FUN_0ca27578(iStack_1f4,apuStack_1a8,8,iVar9);
          FUN_0ca61a5c(2,&uStack_210);
          if (0 < iVar9) {
            iVar14 = 0;
            ppuVar13 = apuStack_1a8 + 2;
LAB_0c1d5432:
            do {
              pbVar12 = *ppuVar13;
              uVar16 = (uint)*pbVar12;
              if (uVar16 != 1) {
                if (uVar16 == 2) {
                  if ((*(int *)(pbVar12 + 4) == -1) || (((uint)ppuVar13[-2] & 0x18) == 0))
                  goto LAB_0c1d5428;
                  FUN_0ca4584c(auStack_1e0);
                  iVar8 = *(int *)(pbVar12 + 4);
                  goto joined_r0x0c1d5460;
                }
                if (((uVar16 == 0) && ((int)ppuVar13[-2] << 0x1f < 0)) &&
                   (iVar8 = FUN_0ca440dc(*(undefined4 *)(pbVar12 + 4),0,0), -1 < iVar8)) {
                  puVar3 = (undefined1 *)FUN_0ca58054(0x199);
                  if (puVar3 != (undefined1 *)0x0) {
                    *(int *)(puVar3 + 4) = iVar8;
                    *puVar3 = 1;
                    uStack_128 = 1;
                    uStack_124 = uVar16;
                    puStack_120 = puVar3;
                    uStack_11c = uVar16;
                    iVar4 = FUN_0ca27048(iStack_1f4,1,iVar8,&uStack_128);
                    if (-1 < iVar4) {
                      FUN_0ca4584c(auStack_1e0);
                      *(undefined1 **)(puVar3 + 0x10) = puStack_1ec;
                      if (puStack_1ec != (undefined1 *)0x0) {
                        *(undefined1 **)(puStack_1ec + 0x14) = puVar3 + 0x10;
                      }
                      *(undefined1 ***)(puVar3 + 0x14) = &puStack_1ec;
                      puStack_1ec = puVar3;
                      FUN_0ca458a8(auStack_1e0);
                      goto LAB_0c1d5428;
                    }
                    FUN_0ca57f88(puVar3);
                  }
                  FUN_0ca2661c(iVar8);
                }
                goto LAB_0c1d5428;
              }
              if (*(int *)(pbVar12 + 4) == -1) goto LAB_0c1d5428;
              iVar8 = FUN_0ca5ce20(*(int *)(pbVar12 + 4),pbVar12 + 0x18 + *(int *)(pbVar12 + 8),
                                   0x181 - *(int *)(pbVar12 + 8),0x40);
              if (iVar8 < 0) {
                piVar6 = (int *)FUN_0ca40254();
                if ((*piVar6 != 0xb) && (piVar6 = (int *)FUN_0ca40254(), *piVar6 != 0xb)) {
                  piVar6 = (int *)FUN_0ca40254();
                  if (0 < *piVar6) goto LAB_0c1d5580;
                  if (*piVar6 == -1) {
                    iVar8 = pbVar12[0x18] - 0x43;
                    goto LAB_0c1d55b8;
                  }
                }
                goto LAB_0c1d55a6;
              }
              if (iVar8 == 0) goto LAB_0c1d5580;
              uVar16 = iVar8 + *(int *)(pbVar12 + 8);
              *(uint *)(pbVar12 + 8) = uVar16;
              if (uVar16 == 0) {
LAB_0c1d557c:
                pbVar12[0xc] = 0;
                pbVar12[0xd] = 0;
                pbVar12[0xe] = 0;
                pbVar12[0xf] = 0;
                goto LAB_0c1d5580;
              }
              iVar8 = pbVar12[0x18] - 0x43;
              switch(pbVar12[0x18]) {
              case 0x43:
              case 0x45:
              case 0x4c:
                pbVar12[0xc] = 1;
                pbVar12[0xd] = 0;
                pbVar12[0xe] = 0;
                pbVar12[0xf] = 0;
LAB_0c1d55b8:
                switch(iVar8) {
                case 0:
                  uStack_128 = FUN_0c54d8b0();
                  FUN_0ca5cf98(*(undefined4 *)(pbVar12 + 4),&uStack_128,4,0);
                  break;
                case 1:
                  uStack_128 = FUN_0c54d6c0(pbVar12 + 0x1a,pbVar12[0x19]);
                  if (-1 < (int)uStack_128) {
                    FUN_0c1d51ec(auStack_200,pbVar12 + 0x1a,0);
                    uVar16 = 1;
                    goto LAB_0c1d576c;
                  }
LAB_0c1d57ea:
                  uVar16 = 0;
                  goto LAB_0c1d576c;
                case 2:
                  uStack_128 = 0;
                  FUN_0c54d8dc();
                  cStack_1f0 = '\0';
                  FUN_0ca5cf98(*(undefined4 *)(pbVar12 + 4),&uStack_128,4,0);
                  break;
                case 4:
                  uVar5 = (uint)pbVar12[0x19];
LAB_0c1d5652:
                  iVar8 = FUN_0c54d208(pbVar12 + 0x1b,uVar5,&uStack_128,pbVar12[0x1a]);
                  if (0 < iVar8) {
                    FUN_0ca5cf98(*(undefined4 *)(pbVar12 + 4),&uStack_128,iVar8,0);
                  }
                  break;
                case 9:
                  FUN_0c54d550(0xc1d519d,*(undefined4 *)(pbVar12 + 4));
                  FUN_0ca5cf98(*(undefined4 *)(pbVar12 + 4),0x2cd77d9c,2,0);
                  break;
                case 10:
                  if ((pbVar12[0x19] != 0) && (pbVar12[pbVar12[0x19] + 0x19] == 0)) {
                    func_0x0c595e30(pbVar12 + 0x18);
                    *pbVar12 = 2;
                    goto LAB_0c1d5428;
                  }
                  break;
                case 0xf:
                  if (pbVar12[0x1a] == 0) {
                    uStack_128 = FUN_0c54d908(0x2cbca12c,1);
                  }
                  else {
                    uStack_128 = FUN_0c54d908(pbVar12 + 0x1a,1);
                  }
                  uVar16 = ~uStack_128 >> 0x1f;
LAB_0c1d576c:
                  FUN_0ca5cf98(*(undefined4 *)(pbVar12 + 4),&uStack_128,4,0);
                  goto LAB_0c1d5674;
                case 0x10:
                  uVar7 = (uint)pbVar12[0x19];
                  uVar11 = (uint)pbVar12[0x1a];
                  goto LAB_0c1d5600;
                }
LAB_0c1d5670:
                uVar16 = 0;
LAB_0c1d5674:
                FUN_0ca4584c(auStack_1e0);
                if (*(int *)(pbVar12 + 4) != -1) {
                  FUN_0ca27048(iStack_1f4,2,*(int *)(pbVar12 + 4),0);
                  FUN_0ca2661c(*(undefined4 *)(pbVar12 + 4));
                  pbVar12[4] = 0xff;
                  pbVar12[5] = 0xff;
                  pbVar12[6] = 0xff;
                  pbVar12[7] = 0xff;
                }
                iVar8 = *(int *)(pbVar12 + 0x10);
                if (iVar8 != 0) {
                  *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(pbVar12 + 0x14);
                  iVar8 = *(int *)(pbVar12 + 0x10);
                }
                **(int **)(pbVar12 + 0x14) = iVar8;
                FUN_0ca458a8(auStack_1e0);
                FUN_0ca57f88(pbVar12);
                if ((uVar16 != 0) && (iVar2 == 0 && iStack_224 == 0)) {
                  iVar2 = uStack_210 + 5;
                  iStack_224 = iStack_20c + (uint)(0xfffffffa < uStack_210);
                  if (iVar2 == 0 && iStack_224 == 0) {
                    iVar2 = 1;
                    iStack_224 = 0;
                  }
                }
                goto LAB_0c1d5428;
              case 0x44:
              case 0x4d:
              case 0x52:
                if (uVar16 == 1) {
                  pbVar12[0xc] = 2;
                  pbVar12[0xd] = 0;
                  pbVar12[0xe] = 0;
                  pbVar12[0xf] = 0;
                }
                else {
                  *(uint *)(pbVar12 + 0xc) = pbVar12[0x19] + 2;
                  if (pbVar12[0x19] + 2 <= uVar16) goto LAB_0c1d55b8;
                }
                break;
              default:
                goto LAB_0c1d557c;
              case 0x47:
                if (2 < uVar16) {
                  uVar5 = (uint)pbVar12[0x19];
                  *(uint *)(pbVar12 + 0xc) = uVar5 + 3;
                  if (uVar16 < uVar5 + 3) break;
                  goto LAB_0c1d5652;
                }
LAB_0c1d5808:
                pbVar12[0xc] = 3;
                pbVar12[0xd] = 0;
                pbVar12[0xe] = 0;
                pbVar12[0xf] = 0;
                break;
              case 0x53:
                if (uVar16 < 3) goto LAB_0c1d5808;
                uVar7 = (uint)pbVar12[0x19];
                uVar11 = (uint)pbVar12[0x1a];
                uVar5 = uVar7 + 3 + uVar11;
                *(uint *)(pbVar12 + 0xc) = uVar5;
                if (0x180 < uVar5 - 1) goto LAB_0c1d5580;
                if (uVar16 < uVar5) break;
LAB_0c1d5600:
                if (uVar7 + uVar11 + 3 < 0x181) {
                  pbVar15 = pbVar12 + 0x1b;
                  uVar17 = 0;
                  uStack_128 = FUN_0c54d664(pbVar15);
                  if ((int)uStack_128 < 0) goto LAB_0c1d57ea;
                  FUN_0c1d51ec(auStack_200,pbVar15,pbVar15 + uVar7,uVar11,uVar17);
                  uVar16 = 1;
                  goto LAB_0c1d576c;
                }
                goto LAB_0c1d5670;
              }
LAB_0c1d55a6:
              if (((uint)ppuVar13[-2] & 0x18) == 0) {
LAB_0c1d5428:
                iVar14 = iVar14 + 1;
                ppuVar13 = ppuVar13 + 4;
                if (iVar9 == iVar14) break;
                goto LAB_0c1d5432;
              }
LAB_0c1d5580:
              FUN_0ca4584c(auStack_1e0);
              iVar8 = *(int *)(pbVar12 + 4);
joined_r0x0c1d5460:
              if (iVar8 != -1) {
                FUN_0ca27048(iStack_1f4,2,iVar8,0);
                FUN_0ca2661c(*(undefined4 *)(pbVar12 + 4));
                pbVar12[4] = 0xff;
                pbVar12[5] = 0xff;
                pbVar12[6] = 0xff;
                pbVar12[7] = 0xff;
              }
              iVar8 = *(int *)(pbVar12 + 0x10);
              if (iVar8 != 0) {
                *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(pbVar12 + 0x14);
                iVar8 = *(int *)(pbVar12 + 0x10);
              }
              **(int **)(pbVar12 + 0x14) = iVar8;
              FUN_0ca458a8(auStack_1e0);
              iVar14 = iVar14 + 1;
              FUN_0ca57f88(pbVar12);
              ppuVar13 = ppuVar13 + 4;
            } while (iVar9 != iVar14);
          }
          FUN_0ca4584c(auStack_1e0);
          if (iStack_1e8 != 0) {
            puVar10 = *(undefined4 **)(iStack_1e8 + 0x14);
            iVar14 = *(int *)(iStack_1e8 + 0x10);
            iVar9 = iStack_1e8;
            while (iVar8 = iVar14, iVar8 != 0) {
              *(undefined4 **)(iVar8 + 0x14) = puVar10;
              *puVar10 = *(undefined4 *)(iVar9 + 0x10);
              FUN_0ca57f88();
              puVar10 = *(undefined4 **)(iVar8 + 0x14);
              iVar9 = iVar8;
              iVar14 = *(int *)(iVar8 + 0x10);
            }
            *puVar10 = 0;
            FUN_0ca57f88();
          }
          FUN_0ca458a8(auStack_1e0);
        } while (cStack_1f0 != '\0');
      }
      else {
        FUN_0ca45308(auStack_1c4);
        FUN_0ca45784(auStack_1e0);
        FUN_0ca27038(iStack_1f4);
      }
    }
  }
LAB_0c1d54e4:
  if (0 < iStack_1f8) {
    FUN_0ca2661c();
  }
  return -iVar1;
}


