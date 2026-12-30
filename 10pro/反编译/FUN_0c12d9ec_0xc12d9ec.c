// FUN_0c12d9ec @ 0xc12d9ec  (thumb)

/* WARNING: Instruction at (ram,0x0c1edb90) overlaps instruction at (ram,0x0c1edb8e)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c12d9ec(uint *param_1,int param_2,byte *param_3,uint *param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined8 uVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  uint *extraout_r1;
  undefined4 *puVar18;
  int iVar19;
  undefined *puVar20;
  int iVar21;
  code *pcVar22;
  byte bVar23;
  undefined2 uVar24;
  int iVar25;
  uint uVar26;
  byte *pbVar27;
  byte *pbVar28;
  code *pcVar29;
  undefined4 *puVar30;
  uint *puVar31;
  int iVar32;
  int iVar33;
  uint *puVar34;
  byte *pbVar35;
  uint uVar36;
  undefined4 *puVar37;
  uint *puVar38;
  int *piVar39;
  byte *pbVar40;
  undefined1 *puVar41;
  int **ppiVar42;
  int **ppiVar43;
  int **ppiVar44;
  uint *puVar45;
  byte *pbVar46;
  uint **ppuVar47;
  int *piVar48;
  ushort *puVar49;
  ushort *puVar50;
  uint *puVar51;
  int *piVar52;
  undefined4 *puVar53;
  byte *pbVar54;
  uint *puVar55;
  uint **ppuVar56;
  uint in_r12;
  undefined *puVar57;
  undefined *puVar58;
  bool bVar59;
  bool bVar60;
  undefined8 uVar61;
  uint *puStack_dc;
  undefined4 uStack_d8;
  uint **ppuStack_d4;
  uint **ppuStack_cc;
  int iStack_c8;
  uint *puStack_bc;
  uint *puStack_b8;
  uint uStack_b4;
  int iStack_b0;
  uint *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint *puStack_98;
  uint *puStack_94;
  byte *pbStack_90;
  uint *puStack_8c;
  uint *puStack_88;
  int iStack_84;
  byte *pbStack_80;
  uint uStack_78;
  int *piStack_54;
  uint *puStack_50;
  int *piStack_4c;
  int *piStack_48;
  byte *pbStack_44;
  uint *puStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  
  ppiVar42 = &piStack_30;
  puVar51 = (uint *)(param_2 + -1);
  uVar16 = (uint)*param_3;
  if (uVar16 == 0) {
    puVar38 = (uint *)0x0;
  }
  else {
    bVar60 = false;
    puVar55 = (uint *)0x1;
    puVar38 = (uint *)0x0;
    puVar31 = param_4;
    puVar34 = (uint *)(param_3 + 1);
    do {
      while (uVar16 == 0x25) {
        uVar16 = (uint)(byte)*puVar34;
        bVar60 = true;
        puVar34 = (uint *)((int)puVar34 + 1);
        if (uVar16 == 0) {
          return puVar38;
        }
      }
      if (bVar60) {
        puVar45 = (uint *)((int)param_1 + (int)puVar38);
        if (uVar16 < 0x68) {
          if (0x29 < uVar16) {
            iVar10 = uVar16 - 0x2a;
            bVar59 = iVar10 == 0x3d;
            piVar9 = (int *)&UNK_0c12da7c;
            ppiVar44 = &piStack_30;
            ppiVar43 = &piStack_30;
            switch(iVar10) {
            case 0:
FUN_0c1edbbc:
              ppiVar42 = ppiVar44;
              if (bVar59) goto code_r0x0c1ed96a;
              FUN_0c21a21c((int *)ppiVar44 + 0xd,6);
FUN_0c1ed93c:
              FUN_0c21a21c((int *)ppiVar44 + 0xd,0x39);
              uVar16 = puVar34[3];
              if (0xd3 < (int)uVar16) {
                piVar9 = *(int **)(*(int *)(*(int *)(((int *)ppiVar44)[7] + 0x10) + 0x38) +
                                  uVar16 * 4);
                *piVar9 = *piVar9 + 1;
              }
              ((int *)ppiVar44)[0xc] = uVar16;
              FUN_0c21a158((int *)ppiVar44 + 0xd,((int *)ppiVar44)[5],4);
              ppiVar42 = ppiVar44;
code_r0x0c1ed96a:
              uVar16 = puVar34[3];
code_r0x0c1ed96c:
              if ((0xd3 < (int)uVar16) &&
                 (piVar9 = *(int **)(*(int *)(*(int *)(((int *)ppiVar42)[7] + 0x10) + 0x38) +
                                    uVar16 * 4), iVar10 = *piVar9 + -1, *piVar9 = iVar10, iVar10 < 1
                 )) {
                FUN_0c1b3ab0();
              }
              param_1 = (uint *)((int)param_1 + 1);
              if (iRam000000f5 <= (int)param_1) {
                uVar16 = ((int *)ppiVar42)[2];
                puVar34 = (uint *)((int *)ppiVar42)[3];
                iVar10 = (int)*ppiVar42;
                piVar9 = (int *)((int *)ppiVar42)[1];
code_r0x0c1ed986:
                if (iRam00000195 != 0) {
                  FUN_0c21a21c((int *)ppiVar42 + 0xd,0x29);
                  FUN_0c21a21c((int *)ppiVar42 + 0xd,0xb4);
                  ((int *)ppiVar42)[0xc] = (int)piVar9;
                  FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
                  *(int *)(iRam00000125 + iVar10 + 8) = ((int *)ppiVar42)[0xe];
                }
code_r0x0c1ed9bc:
                (**(code **)(*(int *)(((int *)ppiVar42)[7] + 0x10) + 4))
                          (*(int *)(((int *)ppiVar42)[7] + 0x10) + 0x10,puRam000000fd);
                iRam000000f5 = 0;
                uRam000000f9 = 0;
                puRam000000fd = (uint *)0x0;
code_r0x0c1ed0b4:
                iVar10 = *(int *)(iRam000000cd + uVar16 * 8 + 4);
                while ((-1 < iVar10 &&
                       (iVar25 = iRam00000075 + iVar10 * 0x10, *(uint *)(iVar25 + 4) == uVar16))) {
                  if (iRam0000009d != iVar10) {
                    bVar23 = *(byte *)(iVar25 + 0xc) & 0x78;
                    if ((bVar23 == 8) || (bVar23 == 0x10)) {
                      FUN_0c21a21c((int *)ppiVar42 + 0xd,3);
                      ((int *)ppiVar42)[0xc] = (*(int *)(iVar25 + 0xc) << 1) >> 8;
                      FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
                      uVar17 = 0x59;
                    }
                    else {
                      uVar17 = 0x61;
                    }
                    FUN_0c21a21c((int *)ppiVar42 + 0xd,uVar17);
                    *(short *)((int *)ppiVar42 + 0xc) = (short)iVar10;
                    FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
                  }
                  iVar10 = *(int *)(iVar25 + 8);
                }
code_r0x0c1ecf38:
                param_1 = puVar34;
code_r0x0c1ecf3a:
                iVar10 = iRam00000125;
                if (((int *)ppiVar42)[9] <= (int)param_1) goto code_r0x0c1ed016;
                piVar39 = (int *)(uint)*(byte *)(((int *)ppiVar42)[8] + (int)param_1);
                pbVar46 = (byte *)(((int *)ppiVar42)[8] + (int)param_1);
                piVar52 = (int *)(uint)*(byte *)((int)piVar39 * 4 + 0x2cce9038);
                puVar34 = (uint *)((int)piVar52 + (int)param_1);
                if ((int *)0xc0 < piVar39) goto code_r0x0c1ecf2c;
                piVar9 = piVar52;
                if ((int *)0x4c < piVar39) {
                  switch(piVar39) {
                  case (int *)0x4d:
                    goto code_r0x0c1ed08e;
                  default:
                    goto code_r0x0c1ecf2c;
                  case (int *)0x69:
                  case (int *)0x6a:
                  case (int *)0x6c:
                    iRam00000151 = iRam00000151 + 1;
                    FUN_0c21a158((int *)ppiVar42 + 0xd,pbVar46,piVar52);
                    goto code_r0x0c1ecf38;
                  case (int *)0x6b:
                    iRam00000151 = iRam00000151 + 1;
                  case (int *)0x6e:
code_r0x0c1ecfee:
                    ((int *)ppiVar42)[0xb] = -1;
                    FUN_0c21a158((int *)ppiVar42 + 0xd,pbVar46,piVar52);
                    if ((int)puVar34 < ((int *)ppiVar42)[9]) {
                      piStack_30 = (int *)ppiVar42 + 0xb;
                      puVar34 = (uint *)FUN_0c1b57a4(1,((int *)ppiVar42)[8],((int *)ppiVar42)[9],
                                                     puVar34);
                    }
                    else {
                      ((int *)ppiVar42)[0xb] = ((int *)ppiVar42)[6] + 1;
                    }
                    if (((int *)ppiVar42)[9] < (int)puVar34) {
code_r0x0c1ed016:
                      FUN_0c21a344(0x101);
                      iRam00000101 = ((int *)ppiVar42)[0xd];
                      iRam00000105 = ((int *)ppiVar42)[0xe];
                      iRam00000109 = ((int *)ppiVar42)[0xf];
                      puRam0000010d = (uint *)((int *)ppiVar42)[0x10];
                      iRam00000111 = ((int *)ppiVar42)[0x11];
                      iRam00000115 = ((int *)ppiVar42)[0x12];
                      if (puRam0000010d == (uint *)0x0) {
                        return (uint *)0x0;
                      }
code_r0x0c1eddb4:
                      FUN_0c1cfe3c(((int *)ppiVar42)[7]);
                      return (uint *)0xffffffff;
                    }
                    iVar10 = ((int *)ppiVar42)[0xb];
                    if (-1 < iVar10) {
                      if (iVar10 == ((int *)ppiVar42)[6]) {
                        ((int *)ppiVar42)[6] = iVar10;
                      }
                      else {
                        iRam0000015d = iRam0000015d + 1;
                        FUN_0c21a21c((int *)ppiVar42 + 0xd,0xc0);
                        ((int *)ppiVar42)[0xc] = iVar10;
                        FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
                        ((int *)ppiVar42)[6] = iVar10;
                      }
                    }
                    goto code_r0x0c1ecf38;
                  case (int *)0x6d:
                    iRam00000151 = iRam00000151 + 1;
                    iVar25 = *(int *)(pbVar46 + 1);
                    if ((iVar25 < 0) || ((int)piRam0000012d <= iVar25)) goto code_r0x0c1edba0;
                    iVar12 = FUN_0c1b3c68((int *)ppiVar42 + 0x13,
                                          *(undefined4 *)(iRam00000125 + iVar25 * 0x14 + 4),0x6e,
                                          0xffffffff);
                    if (iVar12 != 0) {
                      *(int *)(iVar10 + iVar25 * 0x14) = *(int *)(iVar10 + iVar25 * 0x14) + -1;
                      goto code_r0x0c1ecf38;
                    }
                    goto code_r0x0c1ecf2c;
                  case (int *)0xb1:
                  case (int *)0xbf:
                    goto code_r0x0c1ecf38;
                  case (int *)0xb2:
                    uVar16 = (uint)*(ushort *)(pbVar46 + 1);
                    if (uRam000000f1 != uVar16) goto code_r0x0c1ed0b4;
                    if (iRam00000089 < 1) goto code_r0x0c1ed7a2;
                    iVar10 = 0;
                    goto code_r0x0c1ed78e;
                  case (int *)0xb3:
                    uVar4 = *(ushort *)(pbVar46 + 1);
                    iVar10 = *(int *)(iRam000000cd + (uint)uVar4 * 8 + 4);
                    while (-1 < iVar10) {
                      while( true ) {
                        iVar25 = iRam00000075 + iVar10 * 0x10;
                        if (*(uint *)(iVar25 + 4) != (uint)uVar4) goto code_r0x0c1ecf38;
                        if ((int)((uint)*(byte *)(iVar25 + 0xc) << 0x1d) < 0) break;
                        iVar10 = *(int *)(iVar25 + 8);
                        if (iVar10 < 0) goto code_r0x0c1ecf38;
                      }
                      FUN_0c21a21c((int *)ppiVar42 + 0xd,0x68);
                      *(short *)((int *)ppiVar42 + 0xc) = (short)iVar10;
                      FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
                      iVar10 = *(int *)(iVar25 + 8);
                    }
                    goto code_r0x0c1ecf38;
                  case (int *)0xb4:
                    iVar10 = *(int *)(pbVar46 + 1);
                    if ((-1 < iVar10) && (iVar10 < (int)piRam0000012d)) {
                      *(int *)(iRam00000125 + iVar10 * 0x14 + 8) =
                           ((int *)ppiVar42)[0xe] + (int)piVar52;
                      FUN_0c21a158((int *)ppiVar42 + 0xd,pbVar46,piVar52);
                      goto code_r0x0c1ecf38;
                    }
                    FUN_0c124180(0x2cb3a3ec,0x7a86,0);
code_r0x0c1edba0:
                    FUN_0c124180(0x2cb3a3ec,0x7a2c,0);
                    goto code_r0x0c1edbac;
                  case (int *)0xb5:
                  case (int *)0xb6:
                  case (int *)0xb7:
                  case (int *)0xb8:
                  case (int *)0xba:
                  case (int *)0xbb:
                    in_r12 = 0;
                    iVar10 = *(int *)(pbVar46 + 1);
                    piStack_2c = (int *)ppiVar42 + 0xd;
                    piStack_30 = piVar39;
                    iStack_28 = 0;
                    param_1 = (uint *)FUN_0c1ebe80(((int *)ppiVar42)[7],1,iVar10,
                                                   *(undefined2 *)(pbVar46 + 5));
                    if (0xd3 < iVar10) {
                      FUN_0c1b64b4(*(undefined4 *)(((int *)ppiVar42)[7] + 0x10),iVar10);
                    }
                    goto code_r0x0c1ecf3a;
                  case (int *)0xb9:
                    goto code_r0x0c1ed136;
                  case (int *)0xbc:
                  case (int *)0xbd:
                  case (int *)0xbe:
                    goto code_r0x0c1ecf94;
                  case (int *)0xc0:
                    iRam0000015d = iRam0000015d + 1;
                    ((int *)ppiVar42)[6] = *(int *)(pbVar46 + 1);
                    FUN_0c21a158((int *)ppiVar42 + 0xd,pbVar46,piVar52);
                    goto code_r0x0c1ecf38;
                  }
                }
                if (piVar39 < (int *)0x33) {
                  if (piVar39 < (int *)0x23) {
                    if (piVar39 == (int *)0x11) {
                      piStack_30 = (int *)0xffffffff;
                      iVar10 = FUN_0c1b3c68((int *)ppiVar42 + 0x13,puVar34,0x6a69,0xe);
                      if (iVar10 != 0) {
                        iVar10 = ((int *)ppiVar42)[0x19];
                        ((int *)ppiVar42)[5] = iVar10;
                        if ((-1 < iVar10) && (iVar10 < (int)piRam0000012d)) {
                          iVar25 = ((int *)ppiVar42)[0x17];
                          param_1 = (uint *)((int *)ppiVar42)[0x15];
                          ((int *)ppiVar42)[2] = ((int *)ppiVar42)[0x16];
                          ((int *)ppiVar42)[3] = (int)puVar34;
                          ((int *)ppiVar42)[4] = iVar25;
                          do {
                            iVar12 = 0x14;
                            do {
                              for (iVar33 = *(int *)(iRam00000125 + iVar10 * 0x14 + 4);
                                  (cVar2 = *(char *)(iRam00000101 + iVar33), cVar2 == -0x4c ||
                                  (cVar2 == -0x40)); iVar33 = iVar33 + 5) {
                              }
                              if (cVar2 != 'k') break;
                              iVar12 = iVar12 + -1;
                              iVar10 = *(int *)(iRam00000101 + iVar33 + 1);
                            } while (iVar12 != 0);
                            piStack_30 = (int *)0xe;
                            piStack_2c = (int *)0xffffffff;
                            iVar10 = FUN_0c1b3c68((int *)ppiVar42 + 0x13,iVar33,0x11,iVar25);
                            if (iVar10 == 0) goto code_r0x0c1ed4ba;
                            iVar10 = ((int *)ppiVar42)[0x19];
                          } while( true );
                        }
                        FUN_0c124180(0x2cb3a3ec,0x7ad7,0);
                        goto code_r0x0c1edc14;
                      }
                    }
                    else {
                      if (piVar39 != (int *)0x16) goto code_r0x0c1ecf2c;
                      piStack_30 = (int *)0xffffffff;
                      iVar10 = FUN_0c1b3c68((int *)ppiVar42 + 0x13,puVar34,0x3d49,0xe);
                      if (iVar10 != 0) {
                        FUN_0c21a21c((int *)ppiVar42 + 0xd,(char)((int *)ppiVar42)[0x17]);
                        param_1 = (uint *)((int *)ppiVar42)[0x15];
                        iVar10 = ((int *)ppiVar42)[0x16];
                        if (iVar10 != -1) {
                          if (iVar10 == ((int *)ppiVar42)[6]) {
                            ((int *)ppiVar42)[6] = iVar10;
                          }
                          else {
                            iRam0000015d = iRam0000015d + 1;
                            FUN_0c21a21c((int *)ppiVar42 + 0xd,0xc0);
                            ((int *)ppiVar42)[0xc] = iVar10;
                            FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
                            ((int *)ppiVar42)[6] = iVar10;
                          }
                        }
                        goto code_r0x0c1ecf3a;
                      }
                    }
                    goto code_r0x0c1ecf2c;
                  }
                  if ((1 << ((int)piVar39 - 0x23U & 0xff) & 0x3065U) != 0) goto code_r0x0c1ecfee;
                  if (piVar39 == (int *)0x32) {
                    uVar4 = *(ushort *)(pbVar46 + 1);
                    iVar10 = *(int *)(iRam000000cd + (uint)uVar4 * 8 + 4);
                    while (-1 < iVar10) {
                      iVar25 = iRam00000075 + iVar10 * 0x10;
                      iVar10 = *(int *)(iVar25 + 8);
                      *(byte *)(iVar25 + 0xc) = *(byte *)(iVar25 + 0xc) | 4;
                    }
                    FUN_0c21a21c((int *)ppiVar42 + 0xd,0x32);
                    *(short *)((int *)ppiVar42 + 0xc) =
                         (short)*(undefined4 *)(iRam000000cd + (uint)uVar4 * 8 + 4) + 1;
                    FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
                    goto code_r0x0c1ecf38;
                  }
                  if (piVar39 == (int *)0x31) {
                    uVar4 = *(ushort *)(pbVar46 + 3);
                    uVar24 = *(undefined2 *)(pbVar46 + 1);
                    for (iVar10 = *(int *)(iRam000000cd + (uint)uVar4 * 8 + 4); -1 < iVar10;
                        iVar10 = *(int *)(iVar10 + 8)) {
                      iVar10 = iRam00000075 + iVar10 * 0x10;
                      *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) | 4;
                    }
                    FUN_0c21a21c((int *)ppiVar42 + 0xd,0x31);
                    *(undefined2 *)((int *)ppiVar42 + 0xc) = uVar24;
                    FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
                    *(short *)((int *)ppiVar42 + 0xc) =
                         (short)*(undefined4 *)(iRam000000cd + (uint)uVar4 * 8 + 4) + 1;
                    FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
                    goto code_r0x0c1ecf38;
                  }
                }
                goto code_r0x0c1ecf2c;
              }
code_r0x0c1ed8ba:
              puVar38 = puRam000000fd;
              puVar34 = puRam000000fd + (int)param_1 * 4;
              bVar23 = (byte)puVar34[1];
              in_r12 = (uint)bVar23;
              puVar45 = (uint *)((int)param_1 * 0x10);
              ((int *)ppiVar42)[4] = in_r12 & 1;
              if (0 < (int)puRam00000141) {
                puVar51 = (uint *)0x0;
                uVar16 = puVar34[3];
                while( true ) {
                  uVar26 = *(uint *)(iRam00000149 + 4 + (int)puVar51 * 8);
                  if (uVar26 == uVar16) {
                    if (-1 < (int)puRam000000fd[(int)param_1 * 4]) {
                      iVar10 = 2;
                      ((int *)ppiVar42)[5] = (int)((int *)ppiVar42 + 0xc);
                      goto code_r0x0c1ed912;
                    }
                    goto code_r0x0c1ed96c;
                  }
                  if (uVar26 - 0x54 < 2) break;
                  puVar51 = (uint *)((int)puVar51 + 1);
                  puVar31 = puRam00000141;
                  if (puRam00000141 == puVar51) goto code_r0x0c1eda2a;
                }
                FUN_0c21a21c((int *)ppiVar42 + 0xd,0x5e);
                *(short *)((int *)ppiVar42 + 0xc) = (short)puVar51;
                ((int *)ppiVar42)[5] = (int)((int *)ppiVar42 + 0xc);
                FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
                if (-1 < (int)puVar38[(int)param_1 * 4]) {
                  FUN_0c21a21c((int *)ppiVar42 + 0xd,3);
                  ((int *)ppiVar42)[0xc] = puVar38[(int)param_1 * 4];
                  FUN_0c21a158((int *)ppiVar42 + 0xd,((int *)ppiVar42)[5],4);
                  if (puVar34[3] != 0x7e) goto code_r0x0c1edb32;
                  iVar10 = 1;
                  goto code_r0x0c1edb0e;
                }
code_r0x0c1edbac:
                FUN_0c21a21c((int *)ppiVar42 + 0xd,6);
code_r0x0c1edb32:
                FUN_0c21a21c((int *)ppiVar42 + 0xd,0x4c);
                uVar16 = puVar34[3];
                if (0xd3 < (int)uVar16) {
                  piVar9 = *(int **)(*(int *)(*(int *)(((int *)ppiVar42)[7] + 0x10) + 0x38) +
                                    uVar16 * 4);
                  *piVar9 = *piVar9 + 1;
                }
                ((int *)ppiVar42)[0xc] = uVar16;
                FUN_0c21a158((int *)ppiVar42 + 0xd,((int *)ppiVar42)[5],4);
                FUN_0c21a21c((int *)ppiVar42 + 0xd,0xe);
                uVar16 = puVar34[3];
                goto code_r0x0c1ed96c;
              }
              puVar31 = (uint *)0x0;
code_r0x0c1eda2a:
              param_4 = puRam00000025;
              if (puRam00000025 != (uint *)0x0) {
                param_4 = (uint *)0x1;
              }
              if ((int)puRam000000fd[(int)param_1 * 4] < 0) {
                if ((bVar23 & 2) != 0) goto code_r0x0c1eda4a;
              }
              else {
                if ((bVar23 & 2) == 0) {
                  ((int *)ppiVar42)[4] = (int)param_4;
                  FUN_0c21a21c((int *)ppiVar42 + 0xd,3);
                  ((int *)ppiVar42)[0xc] = puVar38[(int)param_1 * 4];
                  ((int *)ppiVar42)[5] = (int)((int *)ppiVar42 + 0xc);
                  FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
                  FUN_0c21a21c((int *)ppiVar42 + 0xd,0x40);
                  uVar16 = puVar34[3];
                  iVar10 = ((int *)ppiVar42)[4];
                  if (0xd3 < (int)uVar16) {
                    piVar9 = *(int **)(*(int *)(*(int *)(((int *)ppiVar42)[7] + 0x10) + 0x38) +
                                      uVar16 * 4);
                    *piVar9 = *piVar9 + 1;
                  }
                  ((int *)ppiVar42)[0xc] = uVar16;
                  ((int *)ppiVar42)[4] = iVar10;
                  FUN_0c21a158((int *)ppiVar42 + 0xd,((int *)ppiVar42)[5],4);
                  FUN_0c21a21c((int *)ppiVar42 + 0xd,((int *)ppiVar42)[4]);
                  uVar16 = puVar34[3];
                  goto code_r0x0c1ed96c;
                }
code_r0x0c1eda4a:
                bVar59 = (in_r12 & 4) == 0;
FUN_0c1eda4e:
                if (bVar59) {
                  param_4 = (uint *)((uint)param_4 | 0x82);
                }
                else {
                  param_4 = (uint *)((uint)param_4 | 0x80);
                }
              }
              FUN_0c21a21c((int *)ppiVar42 + 0xd,0x3e);
              uVar16 = puVar34[3];
              if (0xd3 < (int)uVar16) {
                piVar9 = *(int **)(*(int *)(*(int *)(((int *)ppiVar42)[7] + 0x10) + 0x38) +
                                  uVar16 * 4);
                *piVar9 = *piVar9 + 1;
              }
              ((int *)ppiVar42)[0xc] = uVar16;
              ((int *)ppiVar42)[5] = (int)((int *)ppiVar42 + 0xc);
              FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
              FUN_0c21a21c((int *)ppiVar42 + 0xd,param_4);
              if (*(int *)((int)puVar38 + (int)puVar45) < 0) {
                bVar59 = ((int *)ppiVar42)[4] == 0;
                ppiVar44 = ppiVar42;
                goto FUN_0c1edbbc;
              }
              iVar10 = 0;
              puVar51 = puVar31;
code_r0x0c1ed912:
              FUN_0c21a21c((int *)ppiVar42 + 0xd,3);
              ((int *)ppiVar42)[0xc] = *(int *)((int)puVar38 + (int)puVar45);
              FUN_0c21a158((int *)ppiVar42 + 0xd,((int *)ppiVar42)[5],4);
              if (puVar34[3] == 0x7e) {
code_r0x0c1edb0e:
                FUN_0c21a21c((int *)ppiVar42 + 0xd,0x4d);
                ((int *)ppiVar42)[0xc] = 0x16;
                FUN_0c21a158((int *)ppiVar42 + 0xd,((int *)ppiVar42)[5],4);
                if (iVar10 != 2) {
                  ppiVar44 = ppiVar42;
                  if (iVar10 == 1) goto code_r0x0c1edb32;
                  goto FUN_0c1ed93c;
                }
              }
              else {
                ppiVar44 = ppiVar42;
                if (iVar10 != 2) goto FUN_0c1ed93c;
              }
              iVar10 = 0x5f;
              piVar9 = (int *)ppiVar42 + 0xd;
              ppiVar43 = ppiVar42;
FUN_0c1edb74:
              FUN_0c21a21c(piVar9,iVar10);
              *(short *)((int *)ppiVar43 + 0xc) = (short)puVar51;
              FUN_0c21a158((int *)ppiVar43 + 0xd,((int *)ppiVar43)[5],2);
              uVar16 = puVar34[3];
              ppiVar42 = ppiVar43;
              goto code_r0x0c1ed96c;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1e:
            case 0x1f:
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2d:
            case 0x2f:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x38:
              goto FUN_0c1eda4e;
            case 0x17:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x37:
            case 0x3b:
            case 0x3c:
            case 0x3d:
              goto FUN_0c1edb74;
            case 0x2e:
            case 0x39:
            case 0x3a:
              ppiVar42 = (int **)&stack0x0000015c;
              goto code_r0x0c1eda4a;
            }
          }
        }
        else {
          uVar16 = uVar16 - 0x69 & 0xff;
          if (uVar16 < 0x10) {
            param_4 = (uint *)0x9041;
            if ((1 << uVar16 & 0x9041U) == 0) {
              if (uVar16 == 10) {
                piStack_2c = (int *)*puVar31;
                *puVar45 = (uint)piStack_2c;
                iVar10 = func_0x0c4c85b0(piStack_2c);
                iVar10 = iVar10 + 1;
                puVar11 = (uint *)(iVar10 + (int)puVar38);
                if (puVar51 < puVar11) {
                  iVar10 = (int)puVar51 - (int)puVar38;
                  puVar11 = puVar51;
                }
                FUN_0c130ab8(puVar45,piStack_2c,iVar10);
                bVar60 = false;
                puVar31 = puVar31 + 1;
                puVar38 = puVar11;
              }
              else if (uVar16 == 7) {
                if (puVar51 < puVar38 + 1) {
                  return (uint *)0xfffffff4;
                }
LAB_0c12da44:
                bVar60 = false;
                *puVar45 = *puVar31;
                puVar31 = puVar31 + 1;
                puVar38 = puVar38 + 1;
              }
            }
            else {
              bVar23 = *(byte *)((int)puVar34 + -2);
              if (bVar23 != 0x6a) {
                if (bVar23 != 0x6c) {
                  puVar11 = puVar38 + 1;
                  if ((bVar23 == 0x7a) || (bVar23 != 0x74)) {
                    if (puVar51 < puVar11) {
                      return puVar38;
                    }
                  }
                  else if (puVar51 < puVar11) {
                    return (uint *)0xfffffff4;
                  }
                  bVar60 = false;
                  *puVar45 = *puVar31;
                  puVar31 = puVar31 + 1;
                  puVar38 = puVar11;
                  goto LAB_0c12da4e;
                }
                if (*(byte *)((int)puVar34 + -3) != 0x6c) {
                  if (puVar51 < puVar38 + 1) {
                    return puVar38;
                  }
                  goto LAB_0c12da44;
                }
              }
              puVar38 = puVar38 + 2;
              if (puVar51 < puVar38) {
                return (uint *)0xfffffff4;
              }
              puVar11 = (uint *)((int)puVar31 + 7U & 0xfffffff8);
              puVar31 = puVar11 + 2;
              uVar16 = *puVar11;
              bVar60 = false;
              puVar45[1] = puVar11[1];
              *puVar45 = uVar16;
            }
          }
        }
      }
LAB_0c12da4e:
      uVar16 = (uint)(byte)*puVar34;
      puVar34 = (uint *)((int)puVar34 + 1);
    } while (uVar16 != 0);
  }
  return puVar38;
code_r0x0c1ecf94:
  piVar9 = *(int **)(pbVar46 + 1);
  piVar52 = (int *)(uint)*(ushort *)(pbVar46 + 5);
  piStack_30 = piVar9;
  piStack_2c = piVar52;
  iVar10 = FUN_0c1d32c8(((int *)ppiVar42)[7],(int *)ppiVar42 + 0xb,(int *)ppiVar42 + 10,1);
  ((int *)ppiVar42)[5] = iVar10;
  if (iVar10 < 0) goto code_r0x0c1edd5c;
  iVar10 = ((int *)ppiVar42)[10];
  if (iVar10 == 0) {
    FUN_0c124180(0x2cb3a3ec,0x7700);
code_r0x0c1edbd6:
    FUN_0c21a21c((int *)ppiVar42 + 0xd,0x30);
    if (0xd3 < (int)piVar9) {
      FUN_0c1b4a74(*(undefined4 *)(((int *)ppiVar42)[7] + 0x10),piVar9);
    }
code_r0x0c1ed6c0:
    ((int *)ppiVar42)[0xc] = (int)piVar9;
    FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
    FUN_0c21a21c((int *)ppiVar42 + 0xd,0);
    goto code_r0x0c1ed5f0;
  }
  if (piVar39 == (int *)0xbe) {
    if (iVar10 < 8) {
      if (5 < iVar10) goto code_r0x0c1edbd6;
      if (iVar10 == 5) {
        if (((int *)ppiVar42)[0xb] == 0) {
          FUN_0c21a21c((int *)ppiVar42 + 0xd,0x58);
        }
        else {
          FUN_0c21a21c((int *)ppiVar42 + 0xd,0x5e);
        }
        *(short *)((int *)ppiVar42 + 0xc) = (short)((int *)ppiVar42)[5];
        FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0x45);
        goto code_r0x0c1ed5f0;
      }
    }
    else if (iVar10 - 8U < 2) {
      piVar39 = (int *)FUN_0c1de4c0(((int *)ppiVar42)[7],piVar9,0x2cb3b808);
      if (piVar39 == (int *)0x0) {
code_r0x0c1edd5c:
        if ((int)param_1 < ((int *)ppiVar42)[9]) {
          while( true ) {
            param_1 = (uint *)((int)param_1 + (uint)*(byte *)((uint)*pbVar46 * 4 + 0x2cce9038));
            FUN_0c21a158((int *)ppiVar42 + 0xd);
            if (((int *)ppiVar42)[9] <= (int)param_1) break;
            pbVar46 = (byte *)(((int *)ppiVar42)[8] + (int)param_1);
          }
        }
        FUN_0c21a344(0x101);
        iRam00000115 = ((int *)ppiVar42)[0x12];
        iRam00000111 = ((int *)ppiVar42)[0x11];
        puRam0000010d = (uint *)((int *)ppiVar42)[0x10];
        iRam00000109 = ((int *)ppiVar42)[0xf];
        iRam00000105 = ((int *)ppiVar42)[0xe];
        iRam00000101 = ((int *)ppiVar42)[0xd];
        return (uint *)0xffffffff;
      }
      piStack_2c = piVar52;
      piStack_30 = piVar39;
      iVar10 = FUN_0c1d32c8(((int *)ppiVar42)[7],(int *)ppiVar42 + 0xb,(int *)ppiVar42 + 10,1);
      if (0xd3 < (int)piVar39) {
        FUN_0c1b64b4(*(undefined4 *)(((int *)ppiVar42)[7] + 0x10),piVar39);
      }
      if (iVar10 < 0) goto code_r0x0c1edd5c;
      if (((int *)ppiVar42)[10] != 8) {
        FUN_0c124180(0x2cb3a3ec,0x773d,0);
        goto code_r0x0c1eddb4;
      }
      if (((int *)ppiVar42)[0xb] == 0) {
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0x58);
      }
      else {
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0x5e);
      }
      *(short *)((int *)ppiVar42 + 0xc) = (short)iVar10;
      FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
      FUN_0c21a21c((int *)ppiVar42 + 0xd,0x1b);
      FUN_0c21a21c((int *)ppiVar42 + 0xd,0x1e);
      FUN_0c21a21c((int *)ppiVar42 + 0xd,0x2c);
      FUN_0c21a21c((int *)ppiVar42 + 0xd,0x1d);
      FUN_0c21a21c((int *)ppiVar42 + 0xd,0x24);
      uVar24 = 1;
      goto code_r0x0c1ed5e2;
    }
  }
  else {
    switch(iVar10) {
    case 5:
      if (piVar39 == (int *)0xbd) {
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0x11);
      }
      if (((int *)ppiVar42)[0xb] == 0) {
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0x58);
      }
      else {
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0x5e);
      }
      *(short *)((int *)ppiVar42 + 0xc) = (short)((int *)ppiVar42)[5];
      FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
      FUN_0c21a21c((int *)ppiVar42 + 0xd,0x44);
      goto code_r0x0c1ed5f0;
    case 6:
      if (((int *)ppiVar42)[0xb] == 0) {
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0x58);
      }
      else {
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0x5e);
      }
      *(short *)((int *)ppiVar42 + 0xc) = (short)((int *)ppiVar42)[5];
      FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
      FUN_0c21a21c((int *)ppiVar42 + 0xd,0x2c);
      if (piVar39 != (int *)0xbd) {
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0xf);
      }
      goto code_r0x0c1ed5f0;
    case 7:
    case 9:
      if (piVar39 == (int *)0xbd) goto code_r0x0c1edd1a;
      goto code_r0x0c1ed5a6;
    case 8:
      FUN_0c21a21c((int *)ppiVar42 + 0xd,0x30);
      if (0xd3 < (int)piVar9) {
        piVar39 = *(int **)(*(int *)(*(int *)(((int *)ppiVar42)[7] + 0x10) + 0x38) + (int)piVar9 * 4
                           );
        *piVar39 = *piVar39 + 1;
      }
      goto code_r0x0c1ed6c0;
    }
  }
  puVar57 = &UNK_0c1eddc1;
  uVar61 = heapcheck();
  piVar48 = (int *)((ulonglong)uVar61 >> 0x20);
  pbVar40 = (byte *)uVar61;
  uStack_38 = 1;
  if (0 < piVar48[0x32]) {
    iVar10 = 0;
    do {
      *(undefined4 *)(piVar48[0x33] + iVar10 * 8 + 4) = 0xffffffff;
      iVar10 = iVar10 + 1;
    } while (iVar10 < piVar48[0x32]);
  }
  if (piVar48[0xf] != 0) {
    *(undefined4 *)(piVar48[0x33] + 0xc) = 0xfffffffe;
  }
  if (piVar48[0x1f] < 1) {
    iVar10 = piVar48[0x32];
    if (2 < iVar10) {
code_r0x0c1ede46:
      iVar25 = 2;
      do {
        iVar12 = piVar48[0x33];
        while (iVar33 = iVar12 + iVar25 * 8, -1 < *(int *)(iVar33 + 4)) {
          iVar25 = iVar25 + 1;
          if (iVar10 <= iVar25) goto code_r0x0c1ede5c;
        }
        iVar10 = iVar25 * 8;
        iVar25 = iVar25 + 1;
        *(undefined4 *)(iVar33 + 4) = *(undefined4 *)(iVar12 + *(int *)(iVar12 + iVar10) * 8 + 4);
        iVar10 = piVar48[0x32];
      } while (iVar25 < iVar10);
code_r0x0c1ede5c:
      iVar25 = piVar48[0x1f];
      goto code_r0x0c1ede60;
    }
  }
  else {
    iVar10 = 0;
    do {
      iVar12 = piVar48[0x1d] + iVar10 * 0x10;
      iVar25 = *(int *)(iVar12 + 4);
      *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(piVar48[0x33] + iVar25 * 8 + 4);
      *(int *)(piVar48[0x33] + iVar25 * 8 + 4) = iVar10;
      iVar25 = piVar48[0x1f];
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar25);
    iVar10 = piVar48[0x32];
    if (2 < iVar10) goto code_r0x0c1ede46;
code_r0x0c1ede60:
    if (0 < iVar25) {
      iVar10 = 0;
      do {
        while ((iVar12 = piVar48[0x1d] + iVar10 * 0x10, -1 < *(int *)(iVar12 + 8) ||
               (*(int *)(iVar12 + 4) < 2))) {
          iVar10 = iVar10 + 1;
          if (iVar25 <= iVar10) goto code_r0x0c1ede9e;
        }
        iVar10 = iVar10 + 1;
        *(undefined4 *)(iVar12 + 8) =
             *(undefined4 *)
              (piVar48[0x33] + *(int *)(piVar48[0x33] + *(int *)(iVar12 + 4) * 8) * 8 + 4);
        iVar25 = piVar48[0x1f];
      } while (iVar10 < iVar25);
    }
  }
code_r0x0c1ede9e:
  piStack_54 = piVar52;
  puStack_50 = puVar34;
  piStack_4c = piVar39;
  piStack_48 = (int *)ppiVar42;
  pbStack_44 = pbVar46;
  puStack_40 = param_1;
  piStack_3c = piVar9;
  puStack_34 = puVar57;
  if (piVar48[0x11] != 0) {
    FUN_0c1dca54(pbVar40,piVar48);
  }
  iVar10 = piVar48[0x65];
  if (iVar10 != 0) {
    if (0 < piVar48[0x3d]) {
      iVar12 = 0;
      iVar25 = piVar48[0x50];
      do {
        iVar33 = piVar48[0x3f] + iVar12 * 0x10;
        uVar16 = (uint)*(byte *)(iVar33 + 4);
        iVar33 = *(int *)(iVar33 + 0xc);
        puVar55 = (uint *)((uVar16 << 0x1e) >> 0x1f);
        if (0xffff < iVar25) {
          FUN_0c1cfd50(pbVar40,0x2cb3b2a0);
          goto code_r0x0c1edfc2;
        }
        iVar19 = iVar25 + 1;
        if (piVar48[0x51] < iVar19) {
          iVar25 = FUN_0c1d05bc(pbVar40,piVar48 + 0x52,8,piVar48 + 0x51,iVar19);
          if (iVar25 != 0) goto code_r0x0c1edfc2;
          iVar25 = piVar48[0x50];
          iVar19 = iVar25 + 1;
        }
        iVar13 = piVar48[0x52] + iVar25 * 8;
        piVar48[0x50] = iVar19;
        *(byte *)(piVar48[0x52] + iVar25 * 8) =
             (byte)(((uVar16 << 0x1d) >> 0x1f) << 2) | 1 | (byte)((int)puVar55 << 3);
        *(short *)(iVar13 + 2) = (short)iVar12;
        if (0xd3 < iVar33) {
          piVar9 = *(int **)(*(int *)(*(int *)(pbVar40 + 0x10) + 0x38) + iVar33 * 4);
          *piVar9 = *piVar9 + 1;
        }
        *(int *)(iVar13 + 4) = iVar33;
        iVar25 = piVar48[0x50];
        if (iVar25 < 1) goto code_r0x0c1edfc2;
        iVar12 = iVar12 + 1;
        pbVar46 = pbVar40;
      } while (iVar12 < piVar48[0x3d]);
    }
    iVar25 = *(int *)(iVar10 + 0x20);
    if (0 < iVar25) {
      iVar12 = 0;
      in_r12 = 0;
      do {
        piVar9 = (int *)(*(int *)(iVar10 + 0x1c) + iVar12);
        if ((char)piVar9[2] == '\0') {
          if (0 < piVar48[0x50]) {
            iVar25 = 0;
            do {
              if (piVar9[3] == *(int *)(piVar48[0x52] + 4 + iVar25 * 8)) {
                *piVar9 = iVar25;
                iVar25 = *(int *)(iVar10 + 0x20);
                goto code_r0x0c1edff0;
              }
              iVar25 = iVar25 + 1;
            } while (iVar25 != piVar48[0x50]);
          }
          uVar17 = FUN_0c1b4970(*(undefined4 *)(pbVar40 + 0x10),&puStack_98,piVar9[3]);
          FUN_0c1c9e88(pbVar40,0x2cb3b810,uVar17);
          goto code_r0x0c1edfc2;
        }
code_r0x0c1edff0:
        in_r12 = in_r12 + 1;
        iVar12 = iVar12 + 0x14;
      } while ((int)in_r12 < iVar25);
    }
  }
  puVar38 = (uint *)((uint *)piVar48[5])[1];
  puVar51 = (uint *)piVar48[5];
  while (puVar31 = puVar38, (uint *)(piVar48 + 4) != puVar51) {
    uVar16 = puVar51[-4];
    uVar61 = FUN_0c1eddc8(pbVar40,puVar51 + -6);
    iVar10 = (int)((ulonglong)uVar61 >> 0x20);
    if (iVar10 == 6) goto code_r0x0c1edfc2;
    if ((int)uVar16 < 0) {
      FUN_0c124180(0x2cb3a3ec,0x807d,0);
      break;
    }
    iVar25 = piVar48[0x4d];
    *(int *)(iVar25 + uVar16 * 8) = (int)uVar61;
    *(int *)(iVar25 + uVar16 * 8 + 4) = iVar10;
    puVar38 = (uint *)puVar31[1];
    puVar51 = puVar31;
  }
  iVar10 = FUN_0c1ecd58(pbVar40,piVar48);
  if (iVar10 != 0) goto code_r0x0c1edfc2;
  puStack_b8 = (uint *)piVar48[0x5c];
  iVar25 = piVar48[0x49];
  puVar51 = (uint *)piVar48[0x40];
  puVar38 = (uint *)piVar48[0x41];
  puVar57 = &UNK_0c1ee059;
  puStack_98 = puVar51;
  puStack_94 = puVar38;
  iVar10 = FUN_0c21a0f4(&iStack_b0,*(undefined4 *)(pbVar40 + 0x10),&UNK_0c272f11);
  if (piVar48[0x54] != 0) {
    puVar57 = &UNK_0c1eedcd;
    iVar10 = FUN_0c1d4020(*piVar48,piVar48[0x54] << 4);
    piVar48[0x53] = iVar10;
    if (iVar10 == 0) goto code_r0x0c1edfc2;
  }
  iVar12 = piVar48[0x57];
  uVar61 = CONCAT44(iVar12,iVar10);
  if ((iVar12 != 0) &&
     (puVar31 = (uint *)(*(byte *)((int)piVar48 + 0x6e) & 2), uVar61 = CONCAT44(iVar12,iVar10),
     (*(byte *)((int)piVar48 + 0x6e) & 2) == 0)) {
    puVar57 = &UNK_0c1ef1ff;
    uVar61 = FUN_0c1d4020(*piVar48,iVar12 << 3);
    piVar48[0x56] = (int)uVar61;
    if ((int)uVar61 == 0) goto code_r0x0c1edfc2;
    piVar48[0x5a] = (int)puVar31;
    piVar48[0x59] = piVar48[0x5c];
  }
  if (-1 < piVar48[0x2d]) {
    FUN_0c21a21c(&iStack_b0,0xc);
    FUN_0c21a21c(&iStack_b0,4);
    puVar31 = (uint *)piVar48[0x2d];
    if ((int)puVar31 < 4) {
      puVar57 = &UNK_0c1eef13;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)((int)puVar31 + -0x39) & 0xff);
    }
    else if ((int)puVar31 < 0x100) {
      FUN_0c21a21c(&iStack_b0,0xc1);
      puVar57 = &UNK_0c1eed41;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)puVar31 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_b0,0x59);
      uStack_b4 = CONCAT22(uStack_b4._2_2_,(short)puVar31);
      puVar57 = &UNK_0c1efc01;
      uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,2);
    }
  }
  if (-1 < piVar48[0x2c]) {
    FUN_0c21a21c(&iStack_b0,0xc);
    FUN_0c21a21c(&iStack_b0,2);
    puVar31 = (uint *)piVar48[0x2c];
    if ((int)puVar31 < 4) {
      puVar57 = &UNK_0c1eef25;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)((int)puVar31 + -0x39) & 0xff);
    }
    else if ((int)puVar31 < 0x100) {
      FUN_0c21a21c(&iStack_b0,0xc1);
      puVar57 = &UNK_0c1eed05;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)puVar31 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_b0,0x59);
      uStack_b4 = CONCAT22(uStack_b4._2_2_,(short)puVar31);
      puVar57 = &UNK_0c1efc1f;
      uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,2);
    }
  }
  if (-1 < piVar48[0x2b]) {
    FUN_0c21a21c(&iStack_b0,0xc);
    FUN_0c21a21c(&iStack_b0,3);
    puVar31 = (uint *)piVar48[0x2b];
    if ((int)puVar31 < 4) {
      puVar57 = &UNK_0c1eef5b;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)((int)puVar31 + -0x39) & 0xff);
    }
    else if ((int)puVar31 < 0x100) {
      FUN_0c21a21c(&iStack_b0,0xc1);
      puVar57 = &UNK_0c1eec51;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)puVar31 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_b0,0x59);
      uStack_b4 = CONCAT22(uStack_b4._2_2_,(short)puVar31);
      puVar57 = &UNK_0c1efcb9;
      uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,2);
    }
  }
  if (-1 < piVar48[0x2a]) {
    if (piVar48[0x18] == 0) {
      FUN_0c21a21c(&iStack_b0,8);
      puVar31 = (uint *)piVar48[0x2a];
      if ((int)puVar31 < 4) {
        puVar57 = &UNK_0c1ee0c7;
        uVar61 = FUN_0c21a21c(&iStack_b0,(uint)((int)puVar31 + -0x39) & 0xff);
      }
      else {
        if (0xff < (int)puVar31) goto code_r0x0c1efd2a;
        FUN_0c21a21c(&iStack_b0,0xc1);
        puVar57 = &UNK_0c1ef2ad;
        uVar61 = FUN_0c21a21c(&iStack_b0,(uint)puVar31 & 0xff);
      }
    }
    else {
      FUN_0c21a21c(&iStack_b0,0x61);
      uStack_b4 = CONCAT22(uStack_b4._2_2_,(short)piVar48[0x2a]);
      puVar57 = &UNK_0c1eee0b;
      uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,2);
    }
  }
code_r0x0c1ee0c6:
  if (-1 < piVar48[0x26]) {
    if (((int)((uint)*(byte *)((int)piVar48 + 0x6e) << 0x1f) < 0) || (piVar48[0xe] == 0)) {
      FUN_0c21a21c(&iStack_b0,0xc);
      FUN_0c21a21c(&iStack_b0,0);
    }
    else {
      FUN_0c21a21c(&iStack_b0,0xc);
      FUN_0c21a21c(&iStack_b0,1);
    }
    if (-1 < piVar48[0x27]) {
      FUN_0c1b3e24(&iStack_b0,0x5a);
    }
    puVar31 = (uint *)piVar48[0x26];
    if ((int)puVar31 < 4) {
      puVar57 = &UNK_0c1eede9;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)((int)puVar31 + -0x39) & 0xff);
    }
    else if ((int)puVar31 < 0x100) {
      FUN_0c21a21c(&iStack_b0,0xc1);
      puVar57 = &UNK_0c1ee12b;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)puVar31 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_b0,0x59);
      uStack_b4 = CONCAT22(uStack_b4._2_2_,(short)puVar31);
      puVar57 = &UNK_0c1ef2f1;
      uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,2);
    }
  }
  if (-1 < piVar48[0x28]) {
    FUN_0c21a21c(&iStack_b0,0xc);
    FUN_0c21a21c(&iStack_b0,2);
    puVar31 = (uint *)piVar48[0x28];
    if ((int)puVar31 < 4) {
      puVar57 = &UNK_0c1eef37;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)((int)puVar31 + -0x39) & 0xff);
    }
    else if ((int)puVar31 < 0x100) {
      FUN_0c21a21c(&iStack_b0,0xc1);
      puVar57 = &UNK_0c1eecc9;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)puVar31 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_b0,0x59);
      uStack_b4 = CONCAT22(uStack_b4._2_2_,(short)puVar31);
      puVar57 = &UNK_0c1efc9b;
      uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,2);
    }
  }
  if (-1 < piVar48[0x24]) {
    FUN_0c21a21c(&iStack_b0,0xc);
    FUN_0c21a21c(&iStack_b0,5);
    puVar31 = (uint *)piVar48[0x24];
    if ((int)puVar31 < 4) {
      puVar57 = &UNK_0c1eef49;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)((int)puVar31 + -0x39) & 0xff);
    }
    else if ((int)puVar31 < 0x100) {
      FUN_0c21a21c(&iStack_b0,0xc1);
      puVar57 = &UNK_0c1eec8d;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)puVar31 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_b0,0x59);
      uStack_b4 = CONCAT22(uStack_b4._2_2_,(short)puVar31);
      puVar57 = &UNK_0c1efc3d;
      uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,2);
    }
  }
  if (-1 < piVar48[0x25]) {
    FUN_0c21a21c(&iStack_b0,0xc);
    FUN_0c21a21c(&iStack_b0,5);
    puVar31 = (uint *)piVar48[0x25];
    if ((int)puVar31 < 4) {
      puVar57 = &UNK_0c1eef01;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)((int)puVar31 + -0x39) & 0xff);
    }
    else if ((int)puVar31 < 0x100) {
      FUN_0c21a21c(&iStack_b0,0xc1);
      puVar57 = &UNK_0c1eec15;
      uVar61 = FUN_0c21a21c(&iStack_b0,(uint)puVar31 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_b0,0x59);
      uStack_b4 = CONCAT22(uStack_b4._2_2_,(short)puVar31);
      puVar57 = &UNK_0c1efcd7;
      uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,2);
    }
  }
  if ((int)puVar38 < 1) goto code_r0x0c1ee282;
  pbVar54 = (byte *)0x0;
  puVar55 = puVar51;
code_r0x0c1ee156:
  iVar10 = (int)((ulonglong)uVar61 >> 0x20);
  puVar31 = (uint *)(uint)*(byte *)((int)puVar55 + (int)pbVar54);
  pbVar35 = (byte *)(uint)*(byte *)((int)puVar31 * 4 + 0x2cce9038);
  puVar51 = (uint *)((int)puVar55 + (int)pbVar54);
  pbVar46 = pbVar35 + (int)pbVar54;
  pbVar14 = pbVar46;
  if ((uint *)0x5f < puVar31) {
    pbVar27 = (byte *)((int)puVar31 + -0x69);
    if (0x57 < ((uint)pbVar27 & 0xff)) goto code_r0x0c1ee310;
    bVar60 = pbVar27 == (byte *)0x57;
    puVar20 = &UNK_0c1ee53c;
    switch(pbVar27) {
    case (byte *)0x0:
    case (byte *)0x1:
      if (bVar60) goto code_r0x0c2ae944;
      goto code_r0x0c2ae79e;
    case (byte *)0x2:
      break;
    case (byte *)0x3:
      iVar10 = (**(code **)(pbVar46 + 0xc))();
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      break;
    case (byte *)0x4:
      puVar51[6] = (uint)pbVar27;
      puVar51[7] = (uint)*(byte *)((int)puVar31 + 0x11d);
      puVar51[8] = (uint)(ushort)puVar31[0x48];
      puVar51[9] = (uint)*(ushort *)((int)puVar31 + 0x122);
      puVar51[10] = (uint)*(byte *)((int)puVar31 + 0x11e);
      *(undefined4 *)(*puVar31 + 0x14) = 0x57;
      puVar51 = (uint *)(**(code **)(*puVar31 + 4))(puVar31,1);
      if (pbVar46[0xc] == 0 && pbVar46[0xd] == 0) {
        bVar5 = 0;
        bVar23 = 0;
      }
      else {
        *(undefined4 *)(*puVar31 + 0x14) = 0x5a;
        *(uint *)(*puVar31 + 0x18) = (uint)pbVar46[0xc];
        *(uint *)(*puVar31 + 0x1c) = (uint)pbVar46[0xd];
        puVar51 = (uint *)(**(code **)(*puVar31 + 4))(puVar31,1);
        bVar23 = pbVar46[0xc];
        bVar5 = pbVar46[0xd];
      }
      pbVar35 = pbVar35 + -0xe;
      if ((byte *)((int)(short)(ushort)bVar23 * (int)(short)(ushort)bVar5 * 3) == pbVar35) {
        return puVar51;
      }
      *(undefined4 *)(*puVar31 + 0x14) = 0x58;
      goto code_r0x0c2aea36;
    case (byte *)0x5:
    case (byte *)0x6:
    case (byte *)0xf:
    case (byte *)0x10:
    case (byte *)0x11:
    case (byte *)0x12:
    case (byte *)0x13:
    case (byte *)0x14:
    case (byte *)0x15:
    case (byte *)0x16:
    case (byte *)0x17:
    case (byte *)0x18:
    case (byte *)0x19:
    case (byte *)0x1a:
    case (byte *)0x1b:
    case (byte *)0x1c:
    case (byte *)0x1d:
    case (byte *)0x1e:
    case (byte *)0x1f:
    case (byte *)0x20:
    case (byte *)0x21:
    case (byte *)0x22:
    case (byte *)0x23:
    case (byte *)0x24:
    case (byte *)0x25:
    case (byte *)0x26:
    case (byte *)0x29:
    case (byte *)0x2a:
    case (byte *)0x2b:
    case (byte *)0x2c:
    case (byte *)0x2d:
    case (byte *)0x2f:
    case (byte *)0x30:
    case (byte *)0x31:
    case (byte *)0x32:
    case (byte *)0x33:
    case (byte *)0x34:
    case (byte *)0x35:
    case (byte *)0x36:
    case (byte *)0x37:
    case (byte *)0x38:
    case (byte *)0x39:
    case (byte *)0x3a:
    case (byte *)0x3b:
    case (byte *)0x3c:
    case (byte *)0x3d:
    case (byte *)0x3e:
    case (byte *)0x3f:
    case (byte *)0x40:
    case (byte *)0x41:
    case (byte *)0x42:
    case (byte *)0x43:
    case (byte *)0x44:
    case (byte *)0x45:
    case (byte *)0x46:
    case (byte *)0x47:
    case (byte *)0x48:
    case (byte *)0x49:
    case (byte *)0x4a:
    case (byte *)0x4c:
    case (byte *)0x4d:
    case (byte *)0x4e:
    case (byte *)0x4f:
    case (byte *)0x50:
    case (byte *)0x51:
    case (byte *)0x52:
    case (byte *)0x53:
    case (byte *)0x54:
    case (byte *)0x55:
    case (byte *)0x56:
      uVar16 = (uint)uVar61 >> 0x10;
code_r0x0c2ae312:
      iVar10 = (int)uVar61;
      puVar58 = puVar57;
      uVar8 = uVar61;
      if ((int)in_r12 <= (int)puVar20) goto code_r0x0c2ae33c;
      do {
        puVar38 = (uint *)(puVar20 + iVar10);
        do {
          puVar31 = puVar38 + 1;
          *puVar38 = *puVar51;
          puVar38 = puVar31;
          puVar58 = puVar57;
        } while (puVar31 != (uint *)(iVar10 + (int)piVar48 * 4));
        while( true ) {
          do {
            pbVar27 = pbVar27 + 1;
            puVar57 = puVar58 + 0x54;
            if (*(int *)(pbVar35 + 0x24) <= (int)pbVar27) {
              uRam00000044 = 1;
              puVar51 = (uint *)(**(code **)(*(int *)(pbVar35 + 0x1b0) + 4))
                                          (pbVar35,*(undefined4 *)((uRam00000040 + 0xe) * 4),pbVar54
                                           ,uRam00000048,uStack_d8,puStack_dc,pbVar46);
              if (uRam00000048 <= uRam00000034) {
                if (iRam0000004c == 1) {
                  iVar25 = *(int *)(pbVar35 + 0x24);
                  iVar10 = *(int *)(pbVar35 + 0x1a8);
                  puVar51 = *(uint **)(pbVar35 + 0x13c);
                  iVar12 = *(int *)(pbVar35 + 0xd8);
                  if (0 < iVar25) {
                    iVar19 = 0;
                    iVar33 = (int)puVar51 + 1;
                    while( true ) {
                      iVar13 = (*(int *)(iVar12 + 0x24) * *(int *)(iVar12 + 0xc)) / (int)puVar51;
                      puVar38 = *(uint **)(*(int *)(iVar10 + 0x38) + iVar19 * 4);
                      iVar21 = *(int *)(*(int *)(iVar10 + 0x3c) + iVar19 * 4);
                      puVar51 = puVar38;
                      if (0 < iVar13) {
                        uVar16 = ~(iVar13 << 2 ^ 3U);
                        iVar25 = iVar13 * iVar33;
                        iVar32 = iVar25 + 0x3fffffff;
                        iVar25 = iVar13 + iVar25 + 0x3fffffff;
                        puVar31 = puVar38 + iVar32;
                        puVar55 = puVar38 + iVar25;
                        puVar53 = (undefined4 *)(iVar21 + iVar32 * 4);
                        puVar34 = puVar38 + -1;
                        puVar30 = (undefined4 *)(iVar21 + iVar25 * 4);
                        puVar51 = (uint *)((int)puVar38 + uVar16);
                        puVar18 = (undefined4 *)(uVar16 + iVar21);
                        puVar37 = (undefined4 *)(iVar21 + -4);
                        do {
                          puVar31 = puVar31 + 1;
                          puVar51 = puVar51 + 1;
                          *puVar51 = *puVar31;
                          puVar53 = puVar53 + 1;
                          puVar18 = puVar18 + 1;
                          *puVar18 = *puVar53;
                          puVar34 = puVar34 + 1;
                          puVar55 = puVar55 + 1;
                          *puVar55 = *puVar34;
                          puVar37 = puVar37 + 1;
                          puVar30 = puVar30 + 1;
                          *puVar30 = *puVar37;
                        } while (puVar38 + iVar13 + -1 != puVar34);
                        iVar25 = *(int *)(pbVar35 + 0x24);
                      }
                      iVar19 = iVar19 + 1;
                      iVar12 = iVar12 + 0x54;
                      if (iVar25 <= iVar19) break;
                      puVar51 = *(uint **)(pbVar35 + 0x13c);
                    }
                  }
                }
                uRam00000030 = 0;
                uRam00000040 = uRam00000040 ^ 1;
                uRam00000034 = *(int *)(pbVar35 + 0x13c) + 1;
                uRam00000044 = 2;
                uRam00000048 = *(int *)(pbVar35 + 0x13c) + 2;
              }
              return puVar51;
            }
            uVar26 = *(int *)(puVar58 + 0x78) * *(int *)(puVar58 + 0x60);
            iVar25 = (int)uVar26 / *(int *)(pbVar35 + 0x13c);
            uVar16 = *(uint *)(puVar58 + 0x80) - uVar26 * (*(uint *)(puVar58 + 0x80) / uVar26);
            if (uVar16 != 0) {
              uVar26 = uVar16;
            }
            if (pbVar27 == (byte *)0x0) {
              puVar55[0x12] = (int)(uVar26 - 1) / iVar25 + 1;
            }
            uVar16 = iVar25 * 2;
            iVar10 = *(int *)(puVar55[puVar55[0x10] + 0xe] + (int)pbVar27 * 4);
            puVar58 = puVar57;
          } while (iVar25 < 1);
          iVar25 = uVar26 + 0x3fffffff;
          uVar8 = CONCAT44(iVar25,iVar10);
          uVar61 = CONCAT44(iVar25,iVar10);
          iVar12 = iVar25 * 4;
          piVar48 = (int *)(uVar26 + uVar16);
          puVar51 = (uint *)(iVar10 + iVar25 * 4);
          puVar20 = (undefined *)(uVar26 << 2);
          if (uVar16 - 1 < 6) break;
          if (iVar12 + (int)piVar48 * -4 < 0 != SBORROW4(iVar12,(int)piVar48 * 4)) {
            in_r12 = iVar12 + 4;
            goto code_r0x0c2ae312;
          }
code_r0x0c2ae33c:
          puVar53 = (undefined4 *)(puVar20 + (int)uVar8);
          uVar17 = *(undefined4 *)((int)uVar8 + (int)((ulonglong)uVar8 >> 0x20) * 4);
          puVar18 = puVar53 + uVar16;
          do {
            *puVar53 = uVar17;
            puVar53[1] = uVar17;
            puVar53 = puVar53 + 2;
          } while (puVar53 != puVar18);
        }
      } while( true );
    case (byte *)0x7:
    case (byte *)0x8:
      *(undefined4 *)(*(int *)pbVar35 + 0x14) = 0x2f;
      (*(code *)**(undefined4 **)pbVar35)(pbVar35);
      iVar10 = *(int *)(pbVar35 + 0x13c);
      puVar55 = *(uint **)(pbVar35 + 0x1a8);
      uVar16 = (*(code *)**(undefined4 **)(pbVar35 + 4))(pbVar35,1,*(int *)(pbVar35 + 0x24) << 3);
      puVar55[0xe] = uVar16;
      puVar38 = (uint *)(uVar16 + *(int *)(pbVar35 + 0x24) * 4);
      puVar55[0xf] = (uint)puVar38;
      piVar48 = *(int **)(pbVar35 + 0xd8);
      if (0 < *(int *)(pbVar35 + 0x24)) {
        pbVar46 = (byte *)0x0;
        puVar31 = (uint *)(iVar10 + 4);
        puStack_dc = puVar51;
        do {
          pbVar27 = (byte *)piVar48[9];
          puVar51 = (uint *)piVar48[3];
          puVar20 = *(undefined **)(pbVar35 + 0x13c);
FUN_0c2ae69c:
          iVar25 = ((int)pbVar27 * (int)puVar51) / (int)puVar20;
          iVar12 = (int)puVar31 * iVar25;
          iVar10 = (*(code *)**(undefined4 **)(pbVar35 + 4))(pbVar35,1,iVar12 * 8);
          iVar10 = iVar10 + iVar25 * 4;
          *(int *)(puVar55[0xe] + (int)pbVar46 * 4) = iVar10;
          puVar38 = (uint *)(iVar10 + iVar12 * 4);
          *(uint **)(puVar55[0xf] + (int)pbVar46 * 4) = puVar38;
          pbVar46 = pbVar46 + 1;
          piVar48 = piVar48 + 0x15;
        } while ((int)pbVar46 < *(int *)(pbVar35 + 0x24));
        iVar10 = *(int *)(pbVar35 + 0x13c);
        iVar25 = *(int *)(pbVar35 + 0xd8);
        iVar12 = iVar10 + 2;
        if (0 < *(int *)(pbVar35 + 0x24)) {
          puVar51 = puStack_dc + 1;
          iVar33 = 0;
          while( true ) {
            puVar38 = (uint *)(**(code **)(*(int *)(pbVar35 + 4) + 8))
                                        (pbVar35,1,*(int *)(iVar25 + 0x24) * *(int *)(iVar25 + 0x1c)
                                         ,iVar12 * ((*(int *)(iVar25 + 0x24) *
                                                    *(int *)(iVar25 + 0xc)) / iVar10));
            puVar51 = puVar51 + 1;
            *puVar51 = (uint)puVar38;
            iVar33 = iVar33 + 1;
            iVar25 = iVar25 + 0x54;
            if (*(int *)(pbVar35 + 0x24) <= iVar33) break;
            iVar10 = *(int *)(pbVar35 + 0x13c);
          }
        }
      }
      return puVar38;
    case (byte *)0x9:
    case (byte *)0xa:
    case (byte *)0xb:
    case (byte *)0xc:
    case (byte *)0xd:
    case (byte *)0xe:
      goto FUN_0c2ae69c;
    case (byte *)0x27:
    case (byte *)0x28:
      goto FUN_0c2ae8bc;
    case (byte *)0x2e:
      goto FUN_0c2ae9bc;
    case (byte *)0x4b:
FUN_0c2aea70:
      if (bVar60) {
        uVar16 = 0x6d;
      }
      else if (pbVar27 == (byte *)0x13) {
        uVar16 = 0x6e;
      }
      else {
        if (pbVar27 != (byte *)0x10) {
          puVar51[5] = 0x59;
          *(uint *)(*puVar31 + 0x18) = (uint)pbVar46[5];
          *(byte **)(*puVar31 + 0x1c) = pbVar35;
          puVar51 = (uint *)(**(code **)(*puVar31 + 4))(puVar31,1);
          return puVar51;
        }
        uVar16 = 0x6c;
      }
      goto code_r0x0c2aea30;
    case (byte *)0x57:
      if ((((pbVar27 == (byte *)0x46) && (*(char *)(iVar10 + 2) == 'X')) && (pbVar46[3] == 0x58)) &&
         (pbVar46[4] == 0)) {
        pbVar27 = (byte *)(uint)pbVar46[5];
        bVar60 = pbVar27 == (byte *)0x11;
        goto FUN_0c2aea70;
      }
      uVar16 = 0x4d;
code_r0x0c2aea30:
      puVar51[5] = uVar16;
code_r0x0c2aea36:
      *(byte **)(*puVar31 + 0x18) = pbVar35;
      puVar51 = (uint *)(**(code **)(*puVar31 + 4))(puVar31,1);
      return puVar51;
    default:
      goto code_r0x0c1ee310;
    }
    puVar31 = *(uint **)pbVar46;
    pbVar27 = (byte *)(*(int *)(pbVar46 + 4) + -1);
    pbVar54 = (byte *)(uint)(byte)*puVar31;
    if (pbVar27 == (byte *)0x0) {
code_r0x0c2ae944:
      iVar10 = (**(code **)(pbVar46 + 0xc))(puVar51);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      pbVar40 = *(byte **)pbVar46;
      pbVar27 = *(byte **)(pbVar46 + 4);
    }
    else {
code_r0x0c2ae79e:
      pbVar40 = (byte *)((int)puVar31 + 1);
    }
    pbVar27 = pbVar27 + -1;
    puVar51[0x35] = (uint)*pbVar40;
    if (pbVar27 == (byte *)0x0) {
      iVar10 = (**(code **)(pbVar46 + 0xc))(puVar51);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      pbVar40 = *(byte **)pbVar46;
      pbVar27 = *(byte **)(pbVar46 + 4);
    }
    else {
      pbVar40 = pbVar40 + 1;
    }
    bVar23 = *pbVar40;
    puVar51[8] = (uint)bVar23 << 8;
    if (pbVar27 == (byte *)0x1) {
      iVar10 = (**(code **)(pbVar46 + 0xc))(puVar51);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      pbVar14 = *(byte **)pbVar46;
      pbVar27 = (byte *)(*(int *)(pbVar46 + 4) + -1);
      puVar51[8] = puVar51[8] + (uint)*pbVar14;
      if (pbVar27 != (byte *)0x0) goto code_r0x0c2ae7cc;
code_r0x0c2ae974:
      iVar10 = (**(code **)(pbVar46 + 0xc))(puVar51);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      pbVar14 = *(byte **)pbVar46;
      pbVar27 = (byte *)(*(int *)(pbVar46 + 4) + -1);
      uVar16 = (uint)*pbVar14 << 8;
      puVar51[7] = uVar16;
      if (pbVar27 != (byte *)0x0) goto code_r0x0c2ae7de;
code_r0x0c2ae992:
      iVar10 = (**(code **)(pbVar46 + 0xc))(puVar51);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      pbVar40 = *(byte **)pbVar46;
      pbVar27 = *(byte **)(pbVar46 + 4);
      puVar51[7] = puVar51[7] + (uint)*pbVar40;
    }
    else {
      pbVar27 = pbVar27 + -2;
      pbVar14 = pbVar40 + 1;
      puVar51[8] = (uint)CONCAT11(bVar23,pbVar40[1]);
      if (pbVar27 == (byte *)0x0) goto code_r0x0c2ae974;
code_r0x0c2ae7cc:
      pbVar27 = pbVar27 + -1;
      uVar16 = (uint)pbVar14[1] << 8;
      pbVar14 = pbVar14 + 1;
      puVar51[7] = uVar16;
      if (pbVar27 == (byte *)0x0) goto code_r0x0c2ae992;
code_r0x0c2ae7de:
      pbVar40 = pbVar14 + 1;
      puVar51[7] = uVar16 + pbVar14[1];
    }
    pbVar27 = pbVar27 + -1;
    if (pbVar27 == (byte *)0x0) {
      iVar10 = (**(code **)(pbVar46 + 0xc))(puVar51);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
FUN_0c2ae9bc:
      pbVar40 = *(byte **)pbVar46;
      pbVar27 = *(byte **)(pbVar46 + 4);
    }
    else {
      pbVar40 = pbVar40 + 1;
    }
    uVar16 = *puVar51;
    pbVar35 = pbVar40 + 1;
    pbVar27 = pbVar27 + -1;
    puVar51[9] = (uint)*pbVar40;
    *(uint *)(uVar16 + 0x18) = puVar51[0x68];
    *(uint *)(uVar16 + 0x1c) = puVar51[7];
    *(uint *)(uVar16 + 0x20) = puVar51[8];
    *(uint *)(uVar16 + 0x24) = puVar51[9];
    *(undefined4 *)(*puVar51 + 0x14) = 100;
    (**(code **)(*puVar51 + 4))(puVar51,1);
    if (*(int *)(puVar51[0x6e] + 0x10) != 0) {
      *(undefined4 *)(*puVar51 + 0x14) = 0x3a;
      (**(code **)*puVar51)(puVar51);
    }
    if (((puVar51[8] == 0) || (puVar51[7] == 0)) || (uVar16 = puVar51[9], (int)uVar16 < 1)) {
      *(undefined4 *)(*puVar51 + 0x14) = 0x20;
      (**(code **)*puVar51)(puVar51);
      uVar16 = puVar51[9];
    }
    if ((byte *)(uVar16 * 3) != pbVar54 + (int)piVar48 * 0x100 + -8) {
      *(undefined4 *)(*puVar51 + 0x14) = 0xb;
      (**(code **)*puVar51)(puVar51);
      uVar16 = puVar51[9];
    }
    puVar38 = (uint *)puVar51[0x36];
    if (puVar38 == (uint *)0x0) {
      puVar38 = (uint *)(**(code **)puVar51[1])(puVar51,1,uVar16 * 0x54);
      uVar16 = puVar51[9];
      puVar51[0x36] = (uint)puVar38;
    }
    if (0 < (int)uVar16) {
      piVar48 = (int *)0x0;
      pbVar54 = (byte *)0x65;
      do {
        puVar55 = puVar38 + 0x15;
        puVar38[1] = (uint)piVar48;
        if (pbVar27 == (byte *)0x0) {
          iVar10 = (**(code **)(pbVar46 + 0xc))(puVar51);
          if (iVar10 == 0) {
            return (uint *)0x0;
          }
          pbVar35 = *(byte **)pbVar46;
          pbVar27 = *(byte **)(pbVar46 + 4);
        }
        pbVar27 = pbVar27 + -1;
        *puVar38 = (uint)*pbVar35;
        if (pbVar27 == (byte *)0x0) {
          iVar10 = (**(code **)(pbVar46 + 0xc))(puVar51);
          if (iVar10 == 0) {
            return (uint *)0x0;
          }
          pbVar40 = *(byte **)pbVar46;
          pbVar27 = *(byte **)(pbVar46 + 4);
        }
        else {
          pbVar40 = pbVar35 + 1;
        }
        bVar23 = *pbVar40;
        puVar31 = (uint *)(pbVar27 + -1);
        puVar38[2] = (int)(uint)bVar23 >> 4;
        puVar38[3] = bVar23 & 0xf;
        if (puVar31 == (uint *)0x0) {
          iVar10 = (**(code **)(pbVar46 + 0xc))(puVar51);
          if (iVar10 == 0) {
            return (uint *)0x0;
          }
          pbVar40 = *(byte **)pbVar46;
          puVar31 = *(uint **)(pbVar46 + 4);
        }
        else {
          pbVar40 = pbVar40 + 1;
        }
        pbVar35 = pbVar40 + 1;
        puVar38[4] = (uint)*pbVar40;
        puVar20 = (undefined *)*puVar51;
        iVar10 = 1;
        *(uint *)(puVar20 + 0x18) = *puVar38;
        pbVar27 = (byte *)puVar38[2];
FUN_0c2ae8bc:
        *(byte **)(puVar20 + 0x1c) = pbVar27;
        piVar48 = (int *)((int)piVar48 + 1);
        *(uint *)(puVar20 + 0x20) = puVar55[-0x12];
        pbVar27 = (byte *)((int)puVar31 + -1);
        *(uint *)(puVar20 + 0x24) = puVar55[-0x11];
        *(byte **)(*puVar51 + 0x14) = pbVar54;
        (**(code **)(*puVar51 + 4))(puVar51,iVar10);
        puVar38 = puVar55;
      } while ((int)piVar48 < (int)puVar51[9]);
    }
    *(undefined4 *)(puVar51[0x6e] + 0x10) = 1;
    *(byte **)pbVar46 = pbVar35;
    *(byte **)(pbVar46 + 4) = pbVar27;
    return (uint *)0x1;
  }
  if ((uint *)0x57 < puVar31) {
    uVar16 = 1 << ((uint)(puVar31 + -0x16) & 0xff);
    if ((uVar16 & 0x92) != 0) {
      uVar24 = *(undefined2 *)((int)puVar51 + 1);
      iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,(byte *)((int)puVar31 + -1),uVar24,0xffffffff);
      if (iVar10 == 0) goto code_r0x0c1ee318;
      if (-1 < (int)puStack_8c) {
        puStack_b8 = puStack_8c;
      }
      FUN_0c1b31e4(piVar48,puStack_ac);
      puVar57 = &UNK_0c1eebd5;
      uVar61 = FUN_0c1b3e24(&iStack_b0,(byte *)((int)puVar31 + 1),uVar24);
      pbVar14 = pbStack_90;
      goto code_r0x0c1ee27a;
    }
    if ((uVar16 & 0x48) != 0) {
      uVar24 = *(undefined2 *)((int)puVar51 + 1);
      goto code_r0x0c1ee318;
    }
    if ((int)(uVar16 << 0x1f) < 0) {
      uVar4 = *(ushort *)((int)puVar51 + 1);
      puVar31 = (uint *)(uint)uVar4;
      if (puVar31 < (uint *)0x100) {
        iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0x9190,0x59,puVar31,0xe,0xffffffff);
        puVar51 = (uint *)0xe;
        if ((iVar10 == 0) &&
           (iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0x8f8e,0x11,0x59,puVar31,0xe,0xffffffff),
           iVar10 == 0)) {
          iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,4,0x9d,0x11,0x59,puVar31,0xe,0xffffffff);
          if (iVar10 == 0) {
            iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,1,0x9d,0x11,0x59,puVar31,0xe,0xffffffff);
            if (iVar10 == 0) {
              iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0x5e5b58,0xffffffff,0x9d,0x11,0x59,puVar31,
                                    0xe,0xffffffff);
              if (iVar10 == 0) {
                FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
                puVar57 = &UNK_0c1f016d;
                uVar61 = FUN_0c1b3e24(&iStack_b0,0x58,puVar31);
                goto code_r0x0c1ee27a;
              }
              if (-1 < (int)puStack_8c) {
                puStack_b8 = puStack_8c;
              }
              FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
              FUN_0c1b3e24(&iStack_b0,puStack_88,iStack_84);
            }
            else {
              if (-1 < (int)puStack_8c) {
                puStack_b8 = puStack_8c;
              }
              FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
              system_tz(&iStack_b0,pbStack_80);
            }
          }
          else {
            if (-1 < (int)puStack_8c) {
              puStack_b8 = puStack_8c;
            }
            FUN_0c1b31e4(piVar48,puStack_ac);
            uVar16 = uStack_78;
            if (uStack_78 == 0x31) {
              FUN_0c21a21c(&iStack_b0,0xbf);
            }
            else {
              FUN_0c21a21c(&iStack_b0,4);
              uStack_b4 = uVar16;
              FUN_0c21a158(&iStack_b0,&uStack_b4,4);
            }
          }
          uVar17 = 0x94;
        }
        else {
          if (-1 < (int)puStack_8c) {
            puStack_b8 = puStack_8c;
          }
          FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
          if (puStack_88 == (uint *)0x8f) {
            uVar17 = 0x93;
          }
          else if (puStack_88 == (uint *)0x91) {
            uVar17 = 0x93;
          }
          else {
            uVar17 = 0x92;
          }
        }
        FUN_0c21a21c(&iStack_b0,uVar17);
        puVar57 = &UNK_0c1eeb81;
        uVar61 = FUN_0c21a21c(&iStack_b0,(char)uVar4);
        pbVar14 = pbStack_90;
        goto code_r0x0c1ee27a;
      }
    }
code_r0x0c1ee310:
code_r0x0c1ee22c:
    if ((((piVar48[0x56] != 0) && (piVar48[0x58] < piVar48[0x57])) &&
        ((uint *)piVar48[0x5a] <= puStack_ac)) &&
       (puVar31 = puStack_b8, puStack_b8 != (uint *)piVar48[0x59])) {
      *(uint **)(piVar48[0x56] + piVar48[0x58] * 8) = puStack_ac;
      *(uint **)(piVar48[0x56] + piVar48[0x58] * 8 + 4) = puStack_b8;
      piVar48[0x59] = (int)puStack_b8;
      piVar48[0x5a] = (int)puStack_ac;
      piVar48[0x58] = piVar48[0x58] + 1;
    }
    puVar57 = &UNK_0c1ee27b;
    uVar61 = FUN_0c21a158(&iStack_b0,puVar51,pbVar35);
    goto code_r0x0c1ee27a;
  }
  if (0x40 < ((uint)((int)puVar31 + -1) & 0xff)) goto code_r0x0c1ee310;
  switch((byte *)((int)puVar31 + -1)) {
  case (byte *)0x0:
    puVar31 = *(uint **)((int)puVar51 + 1);
    if (((puVar31 == (uint *)0x80000000) || (puVar31 == (uint *)0x0)) ||
       (iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0x8c,0xffffffff), iVar10 == 0)) {
      puVar57 = &UNK_0c1ee4d5;
      uVar61 = FUN_0c1b3c68(&puStack_98,pbVar46,0xe,0xffffffff);
      if ((int)uVar61 == 0) {
        puVar57 = &UNK_0c1ee4e9;
        iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0x6a69,0xffffffff);
        if (iVar10 == 0) {
          FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
          puVar57 = &UNK_0c1efd13;
          uVar61 = system_tz(&iStack_b0,puVar31);
          break;
        }
        if (puVar31 != (uint *)0x0) {
          puVar31 = (uint *)0x1;
        }
        goto code_r0x0c1eee34;
      }
    }
    else {
      if (-1 < (int)puStack_8c) {
        puStack_b8 = puStack_8c;
      }
      puVar57 = &UNK_0c1ef0e3;
      uVar61 = FUN_0c1b3c68(&puStack_98,pbStack_90,0xe,0xffffffff);
      if ((int)uVar61 == 0) {
        FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
        puVar57 = &UNK_0c1ef0fd;
        uVar61 = system_tz(&iStack_b0,-(int)puVar31);
        pbVar14 = pbStack_90;
        break;
      }
    }
    goto code_r0x0c1ee428;
  case (byte *)0x1:
  case (byte *)0x2:
    uVar16 = *(uint *)((int)puVar51 + 1);
    if (0xff < (int)uVar16) goto code_r0x0c1ee310;
    FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
    FUN_0c21a21c(&iStack_b0,(uint)((int)puVar31 + -0x45) & 0xff);
    puVar57 = &UNK_0c1eeecd;
    uVar61 = FUN_0c21a21c(&iStack_b0,uVar16 & 0xff);
    break;
  case (byte *)0x3:
    puVar31 = *(uint **)((int)puVar51 + 1);
    puVar57 = &UNK_0c1ee49b;
    uVar61 = FUN_0c1b3c68(&puStack_98,pbVar46,0xe,0xffffffff);
    if ((int)uVar61 == 0) {
      if (puVar31 == (uint *)0x31) {
        FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
        puVar57 = &UNK_0c1eeeed;
        uVar61 = FUN_0c21a21c(&iStack_b0,0xbf);
        break;
      }
      goto code_r0x0c1ee310;
    }
    if (0xd3 < (int)puVar31) {
      puVar57 = &UNK_0c1ee4af;
      uVar61 = FUN_0c1b64b4(*(undefined4 *)(pbVar40 + 0x10),puVar31);
    }
code_r0x0c1ee428:
    pbVar14 = pbStack_90;
    if (-1 < (int)puStack_8c) {
      puStack_b8 = puStack_8c;
    }
    break;
  default:
    goto code_r0x0c1ee310;
  case (byte *)0x5:
    puVar57 = &UNK_0c1ee423;
    uVar61 = FUN_0c1b3c68(&puStack_98,pbVar46,0xe,0xffffffff);
    if ((int)uVar61 != 0) goto code_r0x0c1ee428;
    puVar31 = (uint *)FUN_0c1b3c68(&puStack_98,pbVar46,0x28,0xffffffff);
    if (puVar31 == (uint *)0x0) {
      puVar57 = &UNK_0c1efd59;
      iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0x6a69,0xffffffff);
      if (iVar10 != 0) goto code_r0x0c1eee34;
      iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0xab,0xffffffff);
      if (iVar10 == 0) {
        iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0xac,0x6a69,0xffffffff);
        if (iVar10 != 0) {
          if (-1 < (int)puStack_8c) {
            puStack_b8 = puStack_8c;
          }
          puVar51 = puStack_b8;
          FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
          uVar17 = 0xf0;
          goto code_r0x0c1ef014;
        }
        goto code_r0x0c1ee310;
      }
      if (-1 < (int)puStack_8c) {
        puStack_b8 = puStack_8c;
      }
      FUN_0c1b31e4(piVar48,puStack_ac);
      puVar57 = &UNK_0c1efd91;
      uVar61 = FUN_0c21a21c(&iStack_b0,0xf0);
      pbVar14 = pbStack_90;
    }
    else {
      if (-1 < (int)puStack_8c) {
        puStack_b8 = puStack_8c;
      }
      FUN_0c1b31e4(piVar48,puStack_ac);
      puVar57 = &UNK_0c1eefdb;
      uVar61 = FUN_0c21a21c(&iStack_b0,0x29);
      pbVar14 = pbStack_90;
    }
    break;
  case (byte *)0x6:
    iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0xab,0xffffffff);
    if (iVar10 == 0) {
      iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0xac,0x6a69,0xffffffff);
      if (iVar10 == 0) goto code_r0x0c1eee14;
      if (-1 < (int)puStack_8c) {
        puStack_b8 = puStack_8c;
      }
      puVar51 = puStack_b8;
      FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
      uVar17 = 0xf1;
code_r0x0c1ef014:
      FUN_0c21a21c(&iStack_b0,uVar17);
      pbVar27 = (byte *)piVar48[0x56];
      puVar31 = (uint *)((uint)puStack_88 ^ 3);
      pbVar35 = pbStack_80;
      pbVar46 = pbStack_90;
      if ((pbVar27 != (byte *)0x0) && (iVar10 = piVar48[0x58], iVar10 < piVar48[0x57])) {
code_r0x0c1ee808:
        puVar34 = puStack_ac;
        if ((uint *)piVar48[0x5a] <= puStack_ac) goto code_r0x0c1eee80;
      }
code_r0x0c1ee812:
      if (puVar31 == (uint *)0x6b) goto code_r0x0c1ef150;
      goto code_r0x0c1ee818;
    }
    if (-1 < (int)puStack_8c) {
      puStack_b8 = puStack_8c;
    }
    FUN_0c1b31e4(piVar48,puStack_ac);
    puVar57 = &UNK_0c1ee409;
    uVar61 = FUN_0c21a21c(&iStack_b0,0xf1);
    pbVar14 = pbStack_90;
    break;
  case (byte *)0x8:
  case (byte *)0x9:
code_r0x0c1eee14:
    ppuStack_cc = &puStack_98;
    puVar57 = &UNK_0c1eee25;
    iVar10 = FUN_0c1b3c68(ppuStack_cc,pbVar46,0x6a69,0xffffffff);
    if (iVar10 == 0) goto code_r0x0c1ee310;
    puVar31 = (uint *)(uint)(puVar31 == (uint *)0xa);
code_r0x0c1eee34:
    pbVar46 = pbStack_90;
    if (-1 < (int)puStack_8c) {
      puStack_b8 = puStack_8c;
    }
    pbVar14 = pbVar46;
    if ((uint *)((int)puStack_88 + -0x69) == puVar31) {
      uStack_b4 = 0xffffffff;
      pbVar35 = (byte *)FUN_0c1b59f4(piVar48,pbStack_80,&puStack_bc,&uStack_b4);
      puVar45 = puStack_b8;
      puVar34 = puStack_bc;
      if ((int)pbVar46 < (int)puStack_94) {
        pbVar28 = pbVar46 + 1 + (int)puStack_98;
        pbVar27 = pbVar46;
        do {
          pbVar27 = pbVar27 + 5;
          bVar23 = pbVar28[-1];
          if (bVar23 != 0xc0) {
            if (bVar23 == 0xb4) {
              puVar31 = puStack_98;
              if (pbVar35 != *(byte **)pbVar28) goto code_r0x0c1ee980;
            }
            else if ((bVar23 != 0x6b) ||
                    (puVar31 = (uint *)((int)puStack_98 + (int)pbVar27),
                    pbVar35 != (byte *)puVar31[-1])) break;
            puVar57 = &UNK_0c1ef1ef;
            uVar61 = FUN_0c1b4584(piVar48,pbVar35,0xffffffff);
            goto code_r0x0c1ee27a;
          }
code_r0x0c1ee980:
          pbVar28 = pbVar28 + 5;
        } while ((int)pbVar27 < (int)puStack_94);
      }
      if ((puStack_bc + -10 < (uint *)0x2) || (puStack_bc == (uint *)0x2f)) {
        FUN_0c1b4584(piVar48,pbVar35,0xffffffff);
        FUN_0c1b31e4(piVar48,puStack_ac,puVar45);
        FUN_0c21a21c(&iStack_b0,(uint)puVar34 & 0xff);
        puVar57 = &UNK_0c1ef13b;
        uVar61 = FUN_0c1b57a4(piVar48,puVar55,puVar38,pbVar46,&puStack_b8);
        puVar31 = puVar34;
        puVar51 = puVar45;
        pbVar14 = (byte *)uVar61;
        break;
      }
      pbVar27 = (byte *)piVar48[0x56];
      puVar51 = puStack_b8;
      if ((pbVar27 != (byte *)0x0) && (iVar10 = piVar48[0x58], iVar10 < piVar48[0x57])) {
        puVar31 = (uint *)0x6b;
        goto code_r0x0c1ee808;
      }
code_r0x0c1ef150:
      pbVar27 = pbVar46;
      pbVar46 = (byte *)FUN_0c1b57a4(piVar48,puVar55,puVar38,pbVar27,&puStack_b8);
      puVar31 = (uint *)0x6b;
code_r0x0c1ee818:
      pbVar14 = pbVar46;
      if ((-1 < (int)pbVar35) && (pbVar27 = (byte *)piVar48[0x4b], (int)pbVar35 < (int)pbVar27)) {
        iVar33 = piVar48[0x55];
        iVar12 = piVar48[0x53];
        piVar48[0x55] = iVar33 + 1;
        iVar10 = iVar12 + iVar33 * 0x10;
        uVar61 = CONCAT44(iVar12,iVar10);
        pbVar27 = (byte *)(iVar33 * 0x10);
        *(uint **)(pbVar27 + iVar12) = puVar31;
        *(undefined4 *)(iVar10 + 4) = 4;
        *(byte **)(iVar10 + 0xc) = pbVar35;
        pbVar35 = (byte *)(iVar25 + (int)pbVar35 * 0x14);
        *(byte **)(iVar10 + 8) = (byte *)((int)puStack_ac + 1);
        if (*(int *)(pbVar35 + 0xc) != -1) {
          puVar51 = (uint *)((*(int *)(pbVar35 + 0xc) - (int)puStack_ac) + -1);
          if (puVar51 == (uint *)(int)(char)puVar51) goto code_r0x0c1ef176;
          if ((puVar51 == (uint *)(int)(short)puVar51) && (puVar31 == (uint *)0x6b)) {
            pbVar27 = pbVar27 + iVar12;
            pbVar27[0] = 0xeb;
            pbVar27[1] = 0;
            pbVar27[2] = 0;
            pbVar27[3] = 0;
            *(undefined4 *)(iVar10 + 4) = 2;
            FUN_0c21a21c(&iStack_b0,0xeb);
            uStack_b4 = CONCAT22(uStack_b4._2_2_,(short)puVar51);
            puVar57 = &UNK_0c1ef269;
            uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,2);
            puVar31 = (uint *)0x2;
            break;
          }
          goto code_r0x0c1ee872;
        }
        iVar33 = (*(int *)(pbVar35 + 8) - (int)pbVar54) + -1;
        puVar51 = puStack_ac;
        if (iVar33 < 0x80) {
          if ((byte *)((int)puVar31 + -0x69) < (byte *)0x3) {
            *(undefined4 *)(iVar10 + 4) = 1;
            *(byte **)(pbVar27 + iVar12) = (byte *)((int)puVar31 + 0x7f);
            FUN_0c21a21c(&iStack_b0,(uint)((int)puVar31 + 0x7f) & 0xff);
            FUN_0c21a21c(&iStack_b0,0);
            puVar31 = (uint *)((int)puStack_ac + -1);
            puVar57 = &UNK_0c1eef91;
            uVar61 = FUN_0c1d3ac4(pbVar40,0xc);
            puVar53 = (undefined4 *)uVar61;
            if (puVar53 == (undefined4 *)0x0) goto code_r0x0c1efcda;
            puVar53[1] = puVar31;
            puVar53[2] = 1;
            *puVar53 = *(undefined4 *)(pbVar35 + 0x10);
            *(undefined4 **)(pbVar35 + 0x10) = puVar53;
            puVar51 = (uint *)0x1;
            break;
          }
          goto code_r0x0c1ee872;
        }
        if ((0x7fff < iVar33) || (puVar31 != (uint *)0x6b)) goto code_r0x0c1ee872;
        pbVar27 = pbVar27 + iVar12;
        pbVar27[0] = 0xeb;
        pbVar27[1] = 0;
        pbVar27[2] = 0;
        pbVar27[3] = 0;
        *(undefined4 *)(iVar10 + 4) = 2;
        FUN_0c21a21c(&iStack_b0,0xeb);
        uStack_b4 = uStack_b4 & 0xffff0000;
        FUN_0c21a158(&iStack_b0,&uStack_b4,2);
        puVar51 = (uint *)((int)puStack_ac + -2);
        puVar57 = &UNK_0c1eed91;
        uVar61 = FUN_0c1d3ac4(pbVar40,0xc);
        puVar53 = (undefined4 *)uVar61;
        if (puVar53 != (undefined4 *)0x0) {
          puVar53[1] = puVar51;
          puVar53[2] = 2;
          *puVar53 = *(undefined4 *)(pbVar35 + 0x10);
          *(undefined4 **)(pbVar35 + 0x10) = puVar53;
          puVar31 = (uint *)0x2;
          break;
        }
code_r0x0c1efcda:
        FUN_0c21a344(&iStack_b0);
        goto code_r0x0c1edfc2;
      }
      uVar61 = FUN_0c124180(0x2cb3a3ec,0x7cdf,0);
code_r0x0c1ef176:
      if ((byte *)((int)puVar31 + -0x69) < (byte *)0x3) {
        puVar31 = (uint *)((int)puVar31 + 0x7f);
        *(undefined4 *)((int)uVar61 + 4) = 1;
        *(uint **)(pbVar27 + (int)((ulonglong)uVar61 >> 0x20)) = puVar31;
        FUN_0c21a21c(&iStack_b0,(uint)puVar31 & 0xff);
        puVar57 = &UNK_0c1ef19d;
        uVar61 = FUN_0c21a21c(&iStack_b0,(uint)puVar51 & 0xff);
        break;
      }
code_r0x0c1ee872:
      FUN_0c21a21c(&iStack_b0,(uint)puVar31 & 0xff);
      uStack_b4 = *(int *)(pbVar35 + 0xc) - (int)puStack_ac;
      puVar57 = &UNK_0c1ee893;
      uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,4);
      if (*(int *)(pbVar35 + 0xc) == -1) {
        puVar31 = puStack_ac + -1;
        puVar57 = &UNK_0c1ee8a7;
        uVar61 = FUN_0c1d3ac4(pbVar40,0xc);
        puVar53 = (undefined4 *)uVar61;
        if (puVar53 == (undefined4 *)0x0) goto code_r0x0c1efcda;
        puVar53[1] = puVar31;
        puVar53[2] = 4;
        *puVar53 = *(undefined4 *)(pbVar35 + 0x10);
        *(undefined4 **)(pbVar35 + 0x10) = puVar53;
      }
      break;
    }
    if ((-1 < (int)pbStack_80) && ((int)pbStack_80 < piVar48[0x4b])) {
      uVar61 = CONCAT44((int)pbStack_80 * 5,iVar10);
      pbVar27 = (byte *)(*(int *)(piVar48[0x49] + (int)pbStack_80 * 0x14) + -1);
      *(byte **)(piVar48[0x49] + (int)pbStack_80 * 0x14) = pbVar27;
      if (-1 < (int)pbVar27) break;
      iVar10 = 0;
      FUN_0c124180(0x2cb3a3ec,0x556c);
      puVar34 = extraout_r1;
code_r0x0c1eee80:
      if (puVar51 != (uint *)piVar48[0x59]) {
        *(uint **)(pbVar27 + iVar10 * 8) = puVar34;
        *(uint **)(piVar48[0x56] + piVar48[0x58] * 8 + 4) = puVar51;
        piVar48[0x59] = (int)puVar51;
        piVar48[0x5a] = (int)puVar34;
        pbVar27 = (byte *)(piVar48[0x58] + 1);
        piVar48[0x58] = (int)pbVar27;
      }
      goto code_r0x0c1ee812;
    }
    FUN_0c124180(0x2cb3a3ec,0x5569,0);
code_r0x0c1efd2a:
    FUN_0c21a21c(&iStack_b0,0x59);
    uStack_b4 = CONCAT22(uStack_b4._2_2_,(short)puVar31);
    puVar57 = &UNK_0c1efd45;
    uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,2);
    goto code_r0x0c1ee0c6;
  case (byte *)0xd:
    puVar57 = &UNK_0c1ee3c1;
    uVar61 = FUN_0c1b3c68(&puStack_98,pbVar46,0x29,0xffffffff);
    if ((int)uVar61 == 0) goto code_r0x0c1ee310;
    if (-1 < (int)puStack_8c) {
      puStack_b8 = puStack_8c;
    }
    break;
  case (byte *)0x10:
    uVar17 = 0xffffffff;
    iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0x5f5c59,0xffffffff,0xffffffff);
    puVar34 = puStack_88;
    pbVar54 = pbStack_90;
    if (iVar10 == 0) goto code_r0x0c1ee310;
    if (-1 < (int)puStack_8c) {
      puStack_b8 = puStack_8c;
    }
    puVar51 = (uint *)((int)puStack_88 + 1);
    iVar10 = FUN_0c1b3c68(&puStack_98,pbStack_90,0xe,0xffffffff,uVar17);
    pbVar35 = pbStack_90;
    puVar45 = puStack_b8;
    puVar11 = puVar51;
    if (iVar10 != 0) {
      if (-1 < (int)puStack_8c) {
        puStack_b8 = puStack_8c;
      }
      puVar45 = puStack_b8;
      iVar10 = FUN_0c1b3c68(&puStack_98,pbStack_90,(byte *)((int)puVar34 + -1),iStack_84,0xffffffff)
      ;
      puVar31 = puStack_8c;
      pbVar14 = pbStack_90;
      puVar11 = puVar34;
      pbVar54 = pbVar35;
      if (iVar10 != 0) {
        FUN_0c1b31e4(piVar48,puStack_ac,puVar45);
        puVar57 = &UNK_0c1ef233;
        uVar61 = FUN_0c1b3e24(&iStack_b0,puVar51,iStack_84);
        if (-1 < (int)puVar31) {
          puStack_b8 = puVar31;
        }
        break;
      }
    }
    FUN_0c1b31e4(piVar48,puStack_ac,puVar45);
    puVar57 = &UNK_0c1ee3af;
    uVar61 = FUN_0c1b3e24(&iStack_b0,puVar11,iStack_84);
    puVar31 = puVar45;
    puVar51 = puVar11;
    pbVar14 = pbVar54;
    break;
  case (byte *)0x14:
    iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0x3b43,0xe,0xffffffff);
    if (iVar10 == 0) goto code_r0x0c1ee310;
    if (-1 < (int)puStack_8c) {
      puStack_b8 = puStack_8c;
    }
    FUN_0c1b31e4(piVar48,puStack_ac);
    FUN_0c21a21c(&iStack_b0,(uint)puStack_88 & 0xff);
    uStack_b4 = uStack_78;
    puVar57 = &UNK_0c1ee485;
    uVar61 = FUN_0c21a158(&iStack_b0,&uStack_b4,4);
    pbVar14 = pbStack_90;
    break;
  case (byte *)0x21:
  case (byte *)0x23:
    goto code_r0x0c1ee2b4;
  case (byte *)0x27:
  case (byte *)0x28:
  case (byte *)0x2d:
  case (byte *)0x2e:
  case (byte *)0x2f:
    pbVar14 = (byte *)FUN_0c1b57a4(piVar48,puVar55,puVar38,pbVar46,&puStack_b8);
    goto code_r0x0c1ee22c;
  case (byte *)0x40:
    if (*(int *)((int)puVar51 + 1) != 0x32) goto code_r0x0c1ee310;
    FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
    puVar57 = &UNK_0c1ee517;
    uVar61 = FUN_0c21a21c(&iStack_b0,0xe7);
  }
code_r0x0c1ee27a:
  pbVar54 = pbVar14;
  if ((int)puVar38 <= (int)pbVar14) {
code_r0x0c1ee282:
    if (piVar48[0x4b] < 1) {
code_r0x0c1ef300:
      iVar10 = piVar48[0x55];
      piVar9 = (int *)piVar48[0x53];
      if (iVar10 < 1) goto code_r0x0c1ef470;
      iVar25 = 0;
      iStack_c8 = 0;
      goto code_r0x0c1ef35a;
    }
    iVar10 = 0;
    while (*(int *)(iVar25 + 0x10 + iVar10 * 4) == 0) {
      iVar10 = iVar10 + 5;
      if (piVar48[0x4b] * 5 == iVar10) goto code_r0x0c1ef300;
    }
    FUN_0c124180(0x2cb3a3ec,0x7ef7,0);
code_r0x0c1ee2b4:
    uVar24 = *(undefined2 *)((int)puVar51 + 1);
    iVar10 = FUN_0c1b3c68(&puStack_98,pbVar46,0x28,0xffffffff);
    if (iVar10 == 0) {
code_r0x0c1ee318:
      FUN_0c1b31e4(piVar48,puStack_ac,puStack_b8);
      puVar57 = &UNK_0c1ee32f;
      uVar61 = FUN_0c1b3e24(&iStack_b0,puVar31,uVar24);
      pbVar14 = pbVar46;
    }
    else {
      if (-1 < (int)puStack_8c) {
        puStack_b8 = puStack_8c;
      }
      FUN_0c1b31e4(piVar48,puStack_ac);
      FUN_0c1b3e24(&iStack_b0,(byte *)((int)puVar31 + 1),uVar24);
      puVar57 = &UNK_0c1ee2fd;
      uVar61 = FUN_0c1b57a4(piVar48,puVar55,puVar38,pbStack_90,&puStack_b8);
      pbVar14 = (byte *)uVar61;
    }
    goto code_r0x0c1ee27a;
  }
  goto code_r0x0c1ee156;
code_r0x0c1ef35a:
  do {
    iVar12 = *piVar9;
    iVar25 = iVar25 + 1;
    if (iVar12 < 0x6c) {
      if (iVar12 < 0x69) goto code_r0x0c1ef350;
      iVar33 = 3;
      iVar19 = 0x82;
      iVar13 = 3;
code_r0x0c1ef326:
      uVar16 = piVar9[2];
      iVar21 = *(int *)(piVar48[0x49] + piVar9[3] * 0x14 + 0xc) - uVar16;
      if ((iVar21 + 0x80 < 0 == SCARRY4(iVar21,0x80)) && (iVar21 <= iVar19)) {
        if (iVar12 == 0xeb) {
          iVar12 = 0xea;
        }
        else {
          iVar12 = iVar12 + 0x7f;
        }
        piVar9[1] = 1;
        *piVar9 = iVar12;
        *(char *)(iStack_b0 + (uVar16 - 1)) = (char)iVar12;
      }
      else {
        if ((iVar21 != (short)iVar21) || (iVar12 != 0x6b)) goto code_r0x0c1ef350;
        iVar33 = 2;
        iVar13 = 2;
        *piVar9 = 0xeb;
        piVar9[1] = 2;
        *(undefined1 *)(iStack_b0 + uVar16 + -1) = 0xeb;
      }
      iVar10 = piVar9[1] + uVar16;
      iVar10 = func_0x0c4c7d80(iVar10 + iStack_b0,iVar10 + iVar33 + iStack_b0,
                               (byte *)((int)puStack_ac + (-iVar10 - iVar33)));
      iStack_c8 = iStack_c8 + 1;
      iVar12 = piVar48[0x4b];
      puStack_ac = (uint *)((int)puStack_ac - iVar33);
      if (0 < iVar12) {
        iVar10 = 0;
      }
      iVar19 = piVar48[0x49];
      if (0 < iVar12) {
        do {
          while (*(int *)(iVar19 + 0xc) <= (int)uVar16) {
            iVar10 = iVar10 + 1;
            iVar19 = iVar19 + 0x14;
            if (iVar12 <= iVar10) goto code_r0x0c1ef3e8;
          }
          *(int *)(iVar19 + 0xc) = *(int *)(iVar19 + 0xc) - iVar13;
          iVar12 = piVar48[0x4b];
          iVar10 = iVar10 + 1;
          iVar19 = iVar19 + 0x14;
        } while (iVar10 < iVar12);
      }
code_r0x0c1ef3e8:
      iVar10 = piVar48[0x55];
      iVar12 = iVar25;
      piVar39 = piVar9 + 4;
      if (iVar25 < iVar10) {
        do {
          while ((int)uVar16 < piVar39[2]) {
            piVar39[2] = piVar39[2] - iVar13;
            iVar10 = piVar48[0x55];
            iVar12 = iVar12 + 1;
            piVar39 = piVar39 + 4;
            if (iVar10 <= iVar12) goto code_r0x0c1ef414;
          }
          iVar12 = iVar12 + 1;
          piVar39 = piVar39 + 4;
        } while (iVar12 < iVar10);
code_r0x0c1ef414:
        iVar12 = piVar48[0x58];
        if (0 < iVar12) goto code_r0x0c1ef41c;
        goto code_r0x0c1ef350;
      }
      iVar12 = piVar48[0x58];
      if (0 < iVar12) {
code_r0x0c1ef41c:
        iVar10 = 0;
        do {
          while (uVar26 = *(uint *)(piVar48[0x56] + iVar10 * 8), uVar26 <= uVar16) {
            iVar10 = iVar10 + 1;
            if (iVar12 <= iVar10) goto code_r0x0c1ef444;
          }
          *(uint *)(piVar48[0x56] + iVar10 * 8) = uVar26 - iVar33;
          iVar12 = piVar48[0x58];
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar12);
code_r0x0c1ef444:
        iVar10 = piVar48[0x55];
        goto code_r0x0c1ef350;
      }
      break;
    }
    if (iVar12 == 0xeb) {
      iVar33 = 1;
      iVar13 = 1;
      iVar19 = 0x80;
      goto code_r0x0c1ef326;
    }
code_r0x0c1ef350:
    piVar9 = piVar9 + 4;
  } while (iVar25 < iVar10);
  piVar9 = (int *)piVar48[0x53];
  if ((iStack_c8 != 0) && (0 < iVar10)) {
    iVar25 = 0;
    do {
      iVar12 = piVar9[1];
      iVar19 = piVar9[2];
      iVar33 = *(int *)(piVar48[0x49] + piVar9[3] * 0x14 + 0xc) - iVar19;
      if (iVar12 == 2) {
        *(short *)(iStack_b0 + iVar19) = (short)iVar33;
        iVar10 = piVar48[0x55];
      }
      else if (iVar12 == 4) {
        *(int *)(iStack_b0 + iVar19) = iVar33;
        iVar10 = piVar48[0x55];
      }
      else if (iVar12 == 1) {
        *(char *)(iStack_b0 + iVar19) = (char)iVar33;
        iVar10 = piVar48[0x55];
      }
      iVar25 = iVar25 + 1;
      piVar9 = piVar9 + 4;
    } while (iVar25 < iVar10);
    piVar9 = (int *)piVar48[0x53];
  }
code_r0x0c1ef470:
  (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,piVar9);
  piVar48[0x53] = 0;
  (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,piVar48[0x49]);
  piVar48[0x49] = 0;
  uVar16 = *(byte *)((int)piVar48 + 0x6e) & 2;
  iVar10 = piVar48[0x56];
  if (((*(byte *)((int)piVar48 + 0x6e) & 2) == 0) && (iVar10 != 0)) {
    piVar9 = piVar48 + 0x5d;
    uVar26 = piVar48[0x5c];
    FUN_0c21a0f4(piVar9,*(undefined4 *)(*piVar48 + 0x10),&UNK_0c272f11);
    iVar25 = piVar48[0x58];
    if (iVar25 < 1) {
      iVar10 = piVar48[0x56];
    }
    else {
      iVar10 = piVar48[0x56];
      iVar12 = 0;
      do {
        puVar51 = (uint *)(iVar10 + iVar12 * 8);
        uVar36 = puVar51[1];
        if ((-1 < (int)uVar36) && (iVar33 = uVar36 - uVar26, iVar33 != 0)) {
          uVar15 = *puVar51;
          iVar19 = uVar15 - uVar16;
          if (-1 < iVar19) {
            uVar16 = uVar15;
            uVar26 = uVar36;
            if ((iVar33 + 1U < 5) && (iVar19 < 0x33)) {
              FUN_0c21a21c(piVar9,iVar33 + 2 + iVar19 * 5 & 0xff);
              iVar25 = piVar48[0x58];
              iVar10 = piVar48[0x56];
            }
            else {
              FUN_0c21a21c(piVar9,0);
              FUN_0c1b3df8(piVar9,iVar19);
              FUN_0c1b3df8(piVar9,iVar33 >> 0x1f ^ iVar33 * 2);
              iVar25 = piVar48[0x58];
              iVar10 = piVar48[0x56];
            }
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar25);
    }
  }
  (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,iVar10);
  piVar48[0x56] = 0;
  FUN_0c21a344(piVar48 + 0x40);
  piVar48[0x40] = iStack_b0;
  piVar48[0x41] = (int)puStack_ac;
  piVar48[0x42] = iStack_a8;
  piVar48[0x43] = iStack_a4;
  piVar48[0x44] = iStack_a0;
  piVar48[0x45] = iStack_9c;
  piVar48[0x48] = 1;
  if (piVar48[0x43] != 0) {
    FUN_0c1cfe3c(pbVar40);
    goto code_r0x0c1edfc2;
  }
  puVar51 = (uint *)piVar48[0x41];
  iVar10 = piVar48[0x40];
  puStack_98 = puVar51;
  pbVar46 = (byte *)(*(code *)**(undefined4 **)(pbVar40 + 0x10))
                              (*(undefined4 **)(pbVar40 + 0x10) + 4,(int)puVar51 << 1);
  if (pbVar46 == (byte *)0x0) {
    iVar10 = *(int *)(pbVar40 + 0x10);
    if (*(char *)(iVar10 + 0x88) == '\0') {
      *(undefined1 *)(iVar10 + 0x88) = 1;
      FUN_0c1cfd50(pbVar40,0x2cb4f760);
      *(undefined1 *)(iVar10 + 0x88) = 0;
      if (*(code **)(iVar10 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar10 + 0xdc))(pbVar40);
      }
    }
    goto code_r0x0c1edfc2;
  }
  pbStack_90 = pbVar46;
  if (0 < (int)puVar51) {
    func_0x0c4c8980(pbVar46,0xff,(int)puVar51 << 1);
  }
  ppuVar56 = &puStack_98;
  puStack_88 = (uint *)0x0;
  iStack_84 = 0;
  puStack_94 = (uint *)0x0;
  puStack_8c = (uint *)0x0;
  iVar25 = FUN_0c1d2ab8(pbVar40,ppuVar56,0,0,0);
  pbVar46 = pbStack_90;
  puVar51 = puStack_8c;
  if (iVar25 != 0) goto code_r0x0c1ef720;
  puVar53 = (undefined4 *)0x2cce9038;
  ppuStack_cc = (uint **)puStack_98;
  do {
    puVar51 = puStack_8c;
    puVar38 = puStack_8c + (int)puStack_88;
    puVar31 = puStack_88;
code_r0x0c1ef5c6:
    if ((int)puVar31 < 1) {
      (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,pbVar46);
      (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,puVar51);
      puVar51 = puStack_94;
      if ((int)((uint)*(byte *)((int)piVar48 + 0x6e) << 0x1e) < 0) {
        iVar25 = piVar48[0x4e] * 8 + 0x40;
        if (piVar48[0x11] != 0) {
          iVar10 = 0x40;
          goto code_r0x0c1ef860;
        }
        iVar10 = 0x40;
        iVar12 = iVar25;
      }
      else {
        iVar10 = 0x58;
        iVar25 = piVar48[0x4e] * 8 + 0x58;
code_r0x0c1ef860:
        iVar12 = iVar25 + (piVar48[0x22] + piVar48[0x1f]) * 0x10;
      }
      iVar33 = iVar12 + piVar48[0x50] * 8;
      puVar38 = (uint *)FUN_0c1d4020(pbVar40,piVar48[0x41] + iVar33);
      if (puVar38 == (uint *)0x0) goto code_r0x0c1edfc2;
      uVar16 = (int)puVar38 + iVar33;
      puVar38[5] = uVar16;
      *puVar38 = 1;
      puVar38[6] = piVar48[0x41];
      func_0x0c4c8db0(uVar16,piVar48[0x40],piVar48[0x41]);
      (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,piVar48[0x40]);
      piVar48[0x40] = 0;
      puVar38[7] = piVar48[0x1c];
      iVar33 = piVar48[0x1f];
      iVar19 = piVar48[0x22];
      if (iVar33 + iVar19 < 1) goto code_r0x0c1ef972;
      if (((int)((uint)*(byte *)((int)piVar48 + 0x6e) << 0x1e) < 0) && (piVar48[0x11] == 0)) {
        if (iVar33 < 1) goto code_r0x0c1ef8fe;
        iVar25 = 0;
        goto code_r0x0c1ef8e6;
      }
      uVar16 = (int)puVar38 + iVar25;
      puVar38[8] = uVar16;
      iVar25 = piVar48[0x22] << 4;
      if (iVar25 != 0) {
        func_0x0c4c8db0(uVar16,piVar48[0x20],iVar25);
        uVar16 = puVar38[8];
        iVar25 = piVar48[0x22] << 4;
      }
      uVar26 = piVar48[0x1f];
      if ((uVar26 & 0xfffffff) != 0) {
        func_0x0c4c8db0(uVar16 + iVar25,piVar48[0x1d]);
        goto code_r0x0c1ef946;
      }
      goto code_r0x0c1ef94a;
    }
    puVar38 = puVar38 + -1;
    uVar16 = *puVar38;
    pcVar29 = (code *)(uint)*(byte *)(iVar10 + uVar16);
    puVar31 = (uint *)((int)puVar31 + -1);
    if (0xf2 < ((uint)(pcVar29 + -1) & 0xff)) {
      FUN_0c1cfd50(pbVar40,0x2cb3b838,pcVar29,uVar16);
      goto code_r0x0c1ef720;
    }
    pcVar22 = pcVar29;
    if ((code *)0xb1 < pcVar29) {
      pcVar22 = pcVar29 + 0xf;
    }
    puVar34 = (uint *)(*(byte *)((int)pcVar22 * 4 + 0x2cce9038) + uVar16);
    if ((int)ppuStack_cc < (int)puVar34) {
      FUN_0c1cfd50(pbVar40,0x2cb3b1e4,pcVar29,uVar16);
      goto code_r0x0c1ef720;
    }
    bVar23 = *(byte *)((int)pcVar22 * 4 + 0x2cce903b);
    ppuStack_d4 = (uint **)(uint)*(byte *)((int)pcVar22 * 4 + 0x2cce9039);
    if ((bVar23 & 0xfd) == 0xd) {
      ppuVar47 = (uint **)((int)ppuStack_d4 + (uint)*(ushort *)(iVar10 + uVar16 + 1));
    }
    else {
      ppuVar47 = ppuStack_d4;
      if (bVar23 == 0xe) {
        ppuVar47 = (uint **)((int)ppuStack_d4 + (int)(pcVar29 + -0xec));
      }
    }
    if ((int)(uint)*(ushort *)(pbVar46 + uVar16 * 2) < (int)ppuVar47) {
      FUN_0c1cfd50(pbVar40,0x2cb3b858,pcVar29,uVar16);
      goto code_r0x0c1ef720;
    }
    puVar55 = (uint *)((uint)*(ushort *)(pbVar46 + uVar16 * 2) +
                      ((uint)*(byte *)((int)pcVar22 * 4 + 0x2cce903a) - (int)ppuVar47));
    if (((int)puStack_94 < (int)puVar55) && (puStack_94 = puVar55, 0xfffe < (int)puVar55)) {
      FUN_0c1cfd50(pbVar40,0x2cb3b20c,pcVar29,uVar16);
      goto code_r0x0c1ef720;
    }
    if (pcVar29 < (code *)0x78) {
      if ((code *)0x68 < pcVar29) {
        pcVar22 = pcVar29 + -0x69;
        bVar60 = pcVar22 == (code *)0xe;
        switch(pcVar22) {
        case (code *)0x0:
        case (code *)0x1:
        case (code *)0x3:
          goto FUN_0c2af700;
        case (code *)0x2:
          goto FUN_0c2af7c0;
        case (code *)0x4:
FUN_0c2af794:
          puVar31 = *ppuVar56;
          puVar51 = (uint *)((int)ppuVar56[1] + -1);
          pbVar46 = pbVar46 + (byte)*puVar31;
          if (puVar51 == (uint *)0x0) {
code_r0x0c2af7a4:
            iVar10 = (*(code *)ppuVar56[3])(puVar55);
            if (iVar10 == 0) {
              return (uint *)0x0;
            }
            puVar31 = *ppuVar56;
            puVar51 = ppuVar56[1];
          }
          else {
code_r0x0c2af3f4:
            puVar31 = (uint *)((int)puVar31 + 1);
          }
          puVar51 = (uint *)((int)puVar51 + -1);
          puVar38 = (uint *)((int)puVar31 + 1);
          uVar16 = (uint)(byte)*puVar31;
          *(undefined4 *)(*puVar55 + 0x14) = 0x67;
          *(uint *)(*puVar55 + 0x18) = uVar16;
          (**(code **)(*puVar55 + 4))(puVar55,1);
          if (pbVar46 == (byte *)((uVar16 + 3) * 2)) {
            if (uVar16 == 0) {
              *(undefined4 *)(*puVar55 + 0x14) = 0xb;
              (**(code **)*puVar55)(puVar55);
              puVar55[0x52] = 0;
              puVar55[0x53] = 0;
              puVar55[0x54] = 0;
              puVar55[0x55] = 0;
              puVar55[0x56] = 0;
              goto code_r0x0c2af560;
            }
            if (4 < uVar16) {
              *(undefined4 *)(*puVar55 + 0x14) = 0xb;
              (**(code **)*puVar55)(puVar55);
            }
            puVar55[0x52] = uVar16;
            puVar55[0x53] = 0;
            puVar55[0x54] = 0;
            puVar55[0x55] = 0;
            puVar55[0x56] = 0;
          }
          else {
            *(undefined4 *)(*puVar55 + 0x14) = 0xb;
            (**(code **)*puVar55)(puVar55);
            puVar55[0x54] = 0;
            puVar55[0x55] = 0;
            puVar55[0x52] = uVar16;
            puVar55[0x53] = 0;
            puVar55[0x56] = 0;
            if (uVar16 == 0) goto code_r0x0c2af560;
          }
          iVar10 = 0;
          ppuStack_d4 = (uint **)(puVar55 + 0x52);
          do {
            if (puVar51 == (uint *)0x0) {
              iVar25 = (*(code *)ppuVar56[3])(puVar55);
              if (iVar25 == 0) {
                return (uint *)0x0;
              }
              puVar38 = *ppuVar56;
              puVar51 = ppuVar56[1];
            }
            puVar51 = (uint *)((int)puVar51 + -1);
            uVar26 = (uint)(byte)*puVar38;
            if (puVar51 == (uint *)0x0) {
              iVar25 = (*(code *)ppuVar56[3])(puVar55);
              if (iVar25 == 0) {
                return (uint *)0x0;
              }
              puVar31 = *ppuVar56;
              puVar51 = ppuVar56[1];
            }
            else {
              puVar31 = (uint *)((int)puVar38 + 1);
            }
            puVar51 = (uint *)((int)puVar51 + -1);
            uVar15 = puVar55[9];
            puVar34 = (uint *)puVar55[0x36];
            puVar38 = (uint *)((int)puVar31 + 1);
            uVar36 = *puVar31;
            puVar31 = puVar34;
            if ((int)uVar15 < 1) {
code_r0x0c2af4ce:
              *(undefined4 *)(*puVar55 + 0x14) = 5;
              *(uint *)(*puVar55 + 0x18) = uVar26;
              (**(code **)*puVar55)(puVar55);
            }
            else {
              if (uVar26 == *puVar34) {
                if (puVar55[0x53] == 0) goto code_r0x0c2af4e4;
                puVar31 = puVar34 + 0x15;
                if (uVar15 != 1) goto code_r0x0c2af49a;
                goto code_r0x0c2af4ce;
              }
              puVar31 = puVar34 + 0x15;
              if (uVar15 == 1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
              puVar31 = puVar34 + 0x15;
              if ((uVar26 != *puVar31) || (puVar55[0x54] != 0)) {
                puVar31 = puVar34 + 0x2a;
                if (uVar15 != 2) {
                  if ((uVar26 == puVar34[0x2a]) && (puVar55[0x55] == 0)) goto code_r0x0c2af4e4;
                  puVar31 = puVar34 + 0x3f;
                  if (uVar15 != 3) {
                    if ((uVar26 == puVar34[0x3f]) && (puVar55[0x56] == 0)) goto code_r0x0c2af4e4;
                    puVar31 = puVar34 + 0x54;
                  }
                }
                goto code_r0x0c2af4ce;
              }
            }
code_r0x0c2af4e4:
            ppuStack_d4 = ppuStack_d4 + 1;
            *ppuStack_d4 = puVar31;
            puVar31[6] = (byte)uVar36 & 0xf;
            puVar31[5] = (int)(uint)(byte)uVar36 >> 4;
            uVar36 = *puVar55;
            *(uint *)(uVar36 + 0x18) = uVar26;
            *(uint *)(uVar36 + 0x1c) = puVar31[5];
            *(uint *)(uVar36 + 0x20) = puVar31[6];
            *(undefined4 *)(*puVar55 + 0x14) = 0x68;
            (**(code **)(*puVar55 + 4))(puVar55,1);
            if (iVar10 != 0) {
              if (puVar31 == (uint *)puVar55[0x53]) {
                *(undefined4 *)(*puVar55 + 0x14) = 5;
                *(uint *)(*puVar55 + 0x18) = uVar26;
                (**(code **)*puVar55)(puVar55);
              }
              if (iVar10 != 1) {
                if (puVar31 == (uint *)puVar55[0x54]) {
                  *(undefined4 *)(*puVar55 + 0x14) = 5;
                  *(uint *)(*puVar55 + 0x18) = uVar26;
                  (**(code **)*puVar55)(puVar55);
                }
                if (iVar10 != 2) {
                  if (puVar31 == (uint *)puVar55[0x55]) {
                    *(undefined4 *)(*puVar55 + 0x14) = 5;
                    *(uint *)(*puVar55 + 0x18) = uVar26;
                    (**(code **)*puVar55)(puVar55);
                  }
                  if ((iVar10 == 4) && (puVar31 == (uint *)puVar55[0x56])) {
                    *(undefined4 *)(*puVar55 + 0x14) = 5;
                    *(uint *)(*puVar55 + 0x18) = uVar26;
                    (**(code **)*puVar55)(puVar55);
                  }
                }
              }
            }
            iVar10 = iVar10 + 1;
            if ((int)uVar16 <= iVar10) {
code_r0x0c2af560:
              if (puVar51 == (uint *)0x0) {
                iVar10 = (*(code *)ppuVar56[3])(puVar55);
                if (iVar10 == 0) {
                  return (uint *)0x0;
                }
                puVar38 = *ppuVar56;
                puVar51 = ppuVar56[1];
              }
              puVar55[100] = (uint)(byte)*puVar38;
              puVar51 = (uint *)((int)puVar51 + -1);
              if (puVar51 == (uint *)0x0) {
                iVar10 = (*(code *)ppuVar56[3])(puVar55);
                if (iVar10 == 0) {
                  return (uint *)0x0;
                }
                puVar38 = *ppuVar56;
                puVar51 = ppuVar56[1];
              }
              else {
                puVar38 = (uint *)((int)puVar38 + 1);
              }
              puVar51 = (uint *)((int)puVar51 + -1);
              puVar55[0x65] = (uint)(byte)*puVar38;
              if (puVar51 == (uint *)0x0) {
                iVar10 = (*(code *)ppuVar56[3])(puVar55);
                if (iVar10 == 0) {
                  return (uint *)0x0;
                }
                puVar38 = *ppuVar56;
                puVar51 = ppuVar56[1];
              }
              else {
                puVar38 = (uint *)((int)puVar38 + 1);
              }
              uVar16 = *puVar38;
              uVar26 = *puVar55;
              puVar55[0x66] = (int)(uint)(byte)uVar16 >> 4;
              puVar55[0x67] = (byte)uVar16 & 0xf;
              *(uint *)(uVar26 + 0x18) = puVar55[100];
              *(uint *)(uVar26 + 0x1c) = puVar55[0x65];
              *(uint *)(uVar26 + 0x20) = puVar55[0x66];
              *(uint *)(uVar26 + 0x24) = puVar55[0x67];
              *(undefined4 *)(*puVar55 + 0x14) = 0x69;
              (**(code **)(*puVar55 + 4))(puVar55,1);
              *(undefined4 *)(puVar55[0x6e] + 0x14) = 0;
              puVar55[0x24] = puVar55[0x24] + 1;
              *ppuVar56 = (uint *)((int)puVar38 + 1);
              ppuVar56[1] = (uint *)((int)puVar51 + -1);
              puVar55[0x68] = 0;
              return (uint *)0x1;
            }
          } while( true );
        case (code *)0x5:
          goto code_r0x0c2af5c8;
        case (code *)0x6:
        case (code *)0x7:
        case (code *)0x8:
          goto FUN_0c2af762;
        case (code *)0x9:
        case (code *)0xb:
          return (uint *)0x0;
        case (code *)0xa:
          goto FUN_0c2af766;
        case (code *)0xc:
        case (code *)0xd:
        case (code *)0xe:
          goto FUN_0c2af6a8;
        default:
          goto code_r0x0c1ef762;
        }
      }
      if ((0xd < ((uint)(pcVar29 + -0x23) & 0xff)) ||
         (-1 < (int)((0x3865U >> ((uint)(pcVar29 + -0x23) & 0xff)) << 0x1f))) {
code_r0x0c1ef762:
        puStack_88 = puVar31;
        goto code_r0x0c1ef6ca;
      }
      goto code_r0x0c1ef5c6;
    }
    if (pcVar29 == (code *)0xea) {
      puStack_88 = puVar31;
      puVar34 = (uint *)((int)*(char *)(iVar10 + uVar16 + 1) + uVar16 + 1);
    }
    else if (pcVar29 < (code *)0xeb) {
      if (1 < ((uint)(pcVar29 + 0x18) & 0xff)) goto code_r0x0c1ef762;
      puStack_88 = puVar31;
      iVar25 = FUN_0c1d2ab8(pbVar40,ppuVar56,(int)*(char *)(iVar10 + uVar16 + 1) + uVar16 + 1,pcVar29,puVar55)
      ;
      pbVar46 = pbStack_90;
      puVar51 = puStack_8c;
      if (iVar25 != 0) goto code_r0x0c1ef720;
      ppuStack_cc = (uint **)puStack_98;
    }
    else {
      if (pcVar29 != (code *)0xeb) goto code_r0x0c1ef762;
      puStack_88 = puVar31;
      puVar34 = (uint *)((int)*(short *)(iVar10 + uVar16 + 1) + uVar16 + 1);
    }
code_r0x0c1ef6ca:
    puVar51 = puStack_8c;
    if (ppuStack_cc <= puVar34) {
      FUN_0c1cfd50(pbVar40,0x2cb3b1e4,pcVar29,puVar34);
      puVar51 = puStack_8c;
      goto code_r0x0c1ef720;
    }
    if (((int)puStack_94 < (int)puVar55) && (puStack_94 = puVar55, 0xfffe < (int)puVar55)) {
      FUN_0c1cfd50(pbVar40,0x2cb3b20c,pcVar29,puVar34);
      puVar51 = puStack_8c;
      goto code_r0x0c1ef720;
    }
    puVar38 = (uint *)(uint)*(ushort *)(pbVar46 + (int)puVar34 * 2);
    if (puVar38 == (uint *)0xffff) {
      *(short *)(pbVar46 + (int)puVar34 * 2) = (short)puVar55;
      puVar38 = (uint *)((int)puStack_88 + 1);
      puVar51 = puStack_88;
      if (iStack_84 < (int)puVar38) {
        iVar25 = FUN_0c1d05bc(pbVar40,&puStack_8c,4,&iStack_84,puVar38);
        pbVar46 = pbStack_90;
        puVar51 = puStack_8c;
        if (iVar25 != 0) goto code_r0x0c1ef720;
        ppuStack_cc = (uint **)puStack_98;
        puVar38 = (uint *)((int)puStack_88 + 1);
        puVar51 = puStack_88;
      }
      puStack_88 = puVar38;
      puStack_8c[(int)puVar51] = (uint)puVar34;
    }
    else if (puVar55 != puVar38) {
      FUN_0c1cfd50(pbVar40,0x2cb3b22c,puVar38,puVar55,puVar34);
code_r0x0c1ef720:
      (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,pbVar46);
      (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,puVar51);
code_r0x0c1edfc2:
      FUN_0c1b8534(pbVar40,piVar48);
      return (uint *)0x0;
    }
  } while( true );
FUN_0c2af700:
  puVar55[0x3f] = uVar16;
  puVar55[0x40] = uVar16;
  puVar55[0x48] = (uint)pbVar46;
  puVar55[0x45] = (uint)pcVar29;
  bVar23 = (byte)pcVar29;
  *(byte *)(puVar55 + 10) = bVar23;
  puVar55[0x4b] = (uint)pcVar29;
  puVar55[0x46] = (uint)pcVar29;
  *(short *)(puVar55 + 0x47) = (short)puVar34;
  *(byte *)((int)puVar55 + 0x11e) = bVar23;
  puVar55[0x49] = (uint)pcVar29;
  *(byte *)(puVar55 + 0x4a) = bVar23;
  puVar31[3] = (uint)pcVar22;
code_r0x0c2af0f4:
  while (puVar55[0x68] = 0, *(int *)(puVar55[0x6e] + 0xc) != 0) {
    iVar10 = FUN_0c2aec10(puVar55);
    if (iVar10 == 0) {
      return (uint *)0x0;
    }
    uVar16 = puVar55[0x68];
    if (uVar16 != 1) goto code_r0x0c2af050;
code_r0x0c2af162:
    *(undefined4 *)(*puVar55 + 0x14) = 0x5c;
    *(uint *)(*puVar55 + 0x18) = puVar55[0x68];
    (**(code **)(*puVar55 + 4))(puVar55,1);
  }
  puVar53 = (undefined4 *)puVar55[6];
  pbVar46 = (byte *)*puVar53;
  iVar10 = puVar53[1];
  if (iVar10 == 0) {
    iVar10 = (*(code *)puVar53[3])(puVar55);
    if (iVar10 == 0) {
      return (uint *)0x0;
    }
    pbVar46 = (byte *)*puVar53;
    iVar10 = puVar53[1];
  }
  uVar16 = (uint)*pbVar46;
  if (iVar10 == 1) {
    iVar10 = (*(code *)puVar53[3])(puVar55);
    if (iVar10 == 0) {
      return (uint *)0x0;
    }
    pbVar40 = (byte *)*puVar53 + 1;
    uVar26 = (uint)*(byte *)*puVar53;
    iVar10 = puVar53[1] + -1;
    if (uVar16 == 0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
    *(undefined4 *)(*puVar55 + 0x14) = 0x35;
    *(uint *)(*puVar55 + 0x18) = uVar16;
    *(uint *)(*puVar55 + 0x1c) = uVar26;
    (**(code **)*puVar55)(puVar55);
  }
  else {
    pbVar40 = pbVar46 + 2;
    uVar26 = (uint)pbVar46[1];
    iVar10 = iVar10 + -2;
    if (uVar16 != 0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
    if (uVar26 != 0xd8) goto code_r0x0c2af136;
  }
  puVar55[0x68] = uVar26;
  *puVar53 = pbVar40;
  puVar53[1] = iVar10;
  uVar16 = puVar55[0x68];
  if (uVar16 == 1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(uVar16) {
  case 0xc0:
  case 0xc1:
    iVar10 = FUN_0c2ae760(puVar55,0);
    break;
  case 0xc2:
    iVar10 = FUN_0c2ae760(puVar55,1,0);
    break;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    uVar17 = 0x3c;
    goto code_r0x0c2af1a2;
  case 0xc4:
    iVar10 = FUN_0c2aed7c(puVar55);
    break;
  case 0xc9:
    iVar10 = FUN_0c2ae760(puVar55,0,1);
    break;
  case 0xca:
    iVar10 = FUN_0c2ae760(puVar55,1);
    bVar60 = iVar10 == 0;
FUN_0c2af6a8:
    if (bVar60) {
      return (uint *)0x0;
    }
    goto code_r0x0c2af0f4;
  case 0xcc:
code_r0x0c2af5c8:
    puVar53 = (undefined4 *)puVar55[6];
    puVar41 = (undefined1 *)*puVar53;
    iVar10 = puVar53[1];
    if (iVar10 == 0) {
      iVar10 = (*(code *)puVar53[3])(puVar55);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      puVar41 = (undefined1 *)*puVar53;
      iVar10 = puVar53[1];
    }
    uVar1 = *puVar41;
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      iVar10 = (*(code *)puVar53[3])(puVar55);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      puVar41 = (undefined1 *)*puVar53;
      iVar10 = puVar53[1];
    }
    else {
      puVar41 = puVar41 + 1;
    }
    pbVar46 = puVar41 + 1;
    iVar10 = iVar10 + -1;
    uVar16 = (uint)CONCAT11(uVar1,*puVar41);
    ppuStack_d4 = (uint **)(uVar16 - 2);
    if (0 < (int)ppuStack_d4) {
      ppuVar56 = ppuStack_d4;
      ppuStack_d4 = (uint **)((uVar16 - 4) - (uVar16 - 3 & 0xfffffffe));
      do {
        if (iVar10 == 0) {
          iVar10 = (*(code *)puVar53[3])(puVar55);
          if (iVar10 == 0) {
            return (uint *)0x0;
          }
          pbVar46 = (byte *)*puVar53;
          iVar10 = puVar53[1];
        }
        iVar10 = iVar10 + -1;
        puVar34 = (uint *)(uint)*pbVar46;
        if (iVar10 == 0) {
          puVar31 = (uint *)(*(code *)puVar53[3])(puVar55);
FUN_0c2af7c0:
          if (puVar31 == (uint *)0x0) {
            return (uint *)0x0;
          }
          pbVar40 = (byte *)*puVar53;
          iVar10 = puVar53[1];
        }
        else {
          pbVar40 = pbVar46 + 1;
        }
        pbVar46 = pbVar40 + 1;
        bVar23 = *pbVar40;
        uVar16 = (uint)bVar23;
        *(undefined4 *)(*puVar55 + 0x14) = 0x4f;
        *(uint **)(*puVar55 + 0x18) = puVar34;
        *(uint *)(*puVar55 + 0x1c) = uVar16;
        iVar10 = iVar10 + -1;
        (**(code **)(*puVar55 + 4))(puVar55,1);
        ppuVar56 = (uint **)((int)ppuVar56 + -2);
        if (puVar34 < (uint *)0x20) {
          if (0xf < (int)puVar34) goto code_r0x0c2af674;
          ((byte *)((int)puVar34 + (int)puVar55))[0xe4] = (byte)(uVar16 & 0xf);
          ((byte *)((int)puVar34 + (int)puVar55))[0xf4] = bVar23 >> 4;
          if ((uint)(bVar23 >> 4) < (uVar16 & 0xf)) {
            *(undefined4 *)(*puVar55 + 0x14) = 0x1d;
            *(uint *)(*puVar55 + 0x18) = uVar16;
            (**(code **)*puVar55)(puVar55);
          }
        }
        else {
          *(undefined4 *)(*puVar55 + 0x14) = 0x1c;
          *(uint **)(*puVar55 + 0x18) = puVar34;
          (**(code **)*puVar55)(puVar55);
code_r0x0c2af674:
          ((byte *)((int)puVar34 + (int)puVar55))[0xf4] = bVar23;
        }
      } while (ppuVar56 != ppuStack_d4);
    }
    if (ppuStack_d4 != (uint **)0x0) {
      *(undefined4 *)(*puVar55 + 0x14) = 0xb;
      (**(code **)*puVar55)(puVar55);
    }
    *puVar53 = pbVar46;
    puVar53[1] = iVar10;
    goto code_r0x0c2af0f4;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    goto code_r0x0c2af162;
  case 0xd8:
    goto code_r0x0c2af6ae;
  case 0xd9:
    *(undefined4 *)(*puVar55 + 0x14) = 0x55;
    (**(code **)(*puVar55 + 4))(puVar55,1);
    puVar55[0x68] = 0;
    return (uint *)0x2;
  case 0xda:
    ppuVar56 = (uint **)puVar55[6];
    puVar38 = *ppuVar56;
    puVar51 = ppuVar56[1];
    if (*(int *)(puVar55[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*puVar55 + 0x14) = 0x3e;
      (**(code **)*puVar55)(puVar55);
    }
    if (puVar51 == (uint *)0x0) {
      iVar10 = (*(code *)ppuVar56[3])(puVar55);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      puVar38 = *ppuVar56;
      puVar51 = ppuVar56[1];
    }
    pbVar46 = (byte *)((uint)(byte)*puVar38 * 0x100);
    if (puVar51 == (uint *)0x1) {
      iVar10 = (*(code *)ppuVar56[3])(puVar55);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      goto FUN_0c2af794;
    }
    puVar51 = (uint *)((int)puVar51 + -2);
    puVar31 = (uint *)((int)puVar38 + 1);
    pbVar46 = pbVar46 + *(byte *)((int)puVar38 + 1);
    if (puVar51 == (uint *)0x0) goto code_r0x0c2af7a4;
    goto code_r0x0c2af3f4;
  case 0xdb:
    ppuVar47 = (uint **)puVar55[6];
    puVar38 = *ppuVar47;
    puVar51 = ppuVar47[1];
    if (puVar51 == (uint *)0x0) {
      iVar10 = (*(code *)ppuVar47[3])(puVar55);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      puVar38 = *ppuVar47;
      puVar51 = ppuVar47[1];
    }
    puVar51 = (uint *)((int)puVar51 + -1);
    piVar48 = (int *)((uint)(byte)*puVar38 << 8);
    puVar31 = puVar55;
    if (puVar51 == (uint *)0x0) {
FUN_0c2af762:
      pcVar29 = (code *)ppuVar47[3];
FUN_0c2af766:
      iVar10 = (*pcVar29)(puVar31);
      if (iVar10 == 0) {
        return (uint *)0x0;
      }
      puVar38 = *ppuVar47;
      puVar51 = ppuVar47[1];
    }
    else {
      puVar38 = (uint *)((int)puVar38 + 1);
    }
    puVar51 = (uint *)((int)puVar51 + -1);
    iVar10 = (int)piVar48 + ((byte)*puVar38 - 2);
    puVar38 = (uint *)((int)puVar38 + 1);
    while (0 < iVar10) {
      if (puVar51 == (uint *)0x0) {
        iVar25 = (*(code *)ppuVar47[3])(puVar55);
        if (iVar25 == 0) {
          return (uint *)0x0;
        }
        puVar38 = *ppuVar47;
        puVar51 = ppuVar47[1];
      }
      puVar31 = (uint *)((int)puVar38 + 1);
      bVar23 = (byte)*puVar38;
      *(undefined4 *)(*puVar55 + 0x14) = 0x51;
      uVar16 = bVar23 & 0xf;
      *(uint *)(*puVar55 + 0x18) = uVar16;
      iVar25 = (int)(uint)bVar23 >> 4;
      *(int *)(*puVar55 + 0x1c) = iVar25;
      (**(code **)(*puVar55 + 4))(puVar55,1);
      puVar51 = (uint *)((int)puVar51 + -1);
      if ((bVar23 & 0xc) != 0) {
        *(undefined4 *)(*puVar55 + 0x14) = 0x1f;
        *(uint *)(*puVar55 + 0x18) = uVar16;
        (**(code **)*puVar55)(puVar55);
      }
      puVar49 = (ushort *)puVar55[uVar16 + 0x29];
      if (puVar49 == (ushort *)0x0) {
        puVar49 = (ushort *)FUN_0c2a6404(puVar55);
        puVar55[uVar16 + 0x29] = (uint)puVar49;
      }
      piVar9 = (int *)0x2ccfd1d0;
      puVar38 = puVar31;
      if (iVar25 == 0) {
        do {
          if (puVar51 == (uint *)0x0) {
            iVar12 = (*(code *)ppuVar47[3])(puVar55);
            if (iVar12 == 0) {
              return (uint *)0x0;
            }
            puVar38 = *ppuVar47;
            puVar51 = ppuVar47[1];
          }
          piVar39 = piVar9 + 1;
          puVar31 = (uint *)((int)puVar38 + 1);
          puVar51 = (uint *)((int)puVar51 + -1);
          puVar49[*piVar9] = (ushort)(byte)*puVar38;
          puVar38 = puVar31;
          piVar9 = piVar39;
        } while (piVar39 != (int *)0x2ccfd2d0);
        uVar16 = *puVar55;
        if (1 < *(int *)(uVar16 + 0x68)) {
code_r0x0c2af95c:
          puVar50 = puVar49;
          while( true ) {
            *(uint *)(uVar16 + 0x18) = (uint)*puVar50;
            *(uint *)(uVar16 + 0x1c) = (uint)puVar50[1];
            *(uint *)(uVar16 + 0x20) = (uint)puVar50[2];
            *(uint *)(uVar16 + 0x24) = (uint)puVar50[3];
            *(uint *)(uVar16 + 0x28) = (uint)puVar50[4];
            *(uint *)(uVar16 + 0x2c) = (uint)puVar50[5];
            *(uint *)(uVar16 + 0x30) = (uint)puVar50[6];
            *(uint *)(uVar16 + 0x34) = (uint)puVar50[7];
            *(undefined4 *)(*puVar55 + 0x14) = 0x5d;
            (**(code **)(*puVar55 + 4))(puVar55,2);
            if (puVar50 + 8 == puVar49 + 0x40) break;
            uVar16 = *puVar55;
            puVar50 = puVar50 + 8;
          }
          if (iVar25 != 0) goto code_r0x0c2af902;
        }
        iVar10 = iVar10 + -0x41;
        puVar38 = puVar31;
      }
      else {
        do {
          if (puVar51 == (uint *)0x0) {
            iVar12 = (*(code *)ppuVar47[3])(puVar55);
            if (iVar12 == 0) {
              return (uint *)0x0;
            }
            puVar31 = *ppuVar47;
            puVar51 = ppuVar47[1];
          }
          uVar16 = *puVar31;
          puVar51 = (uint *)((int)puVar51 + -1);
          puVar38 = (uint *)((int)puVar31 + 1);
          if (puVar51 == (uint *)0x0) {
            iVar12 = (*(code *)ppuVar47[3])(puVar55);
            if (iVar12 == 0) {
              return (uint *)0x0;
            }
            puVar38 = *ppuVar47;
            puVar51 = ppuVar47[1];
          }
          piVar39 = piVar9 + 1;
          puVar31 = (uint *)((int)puVar38 + 1);
          puVar51 = (uint *)((int)puVar51 + -1);
          puVar49[*piVar9] = CONCAT11((byte)uVar16,(byte)*puVar38);
          piVar9 = piVar39;
        } while (piVar39 != (int *)0x2ccfd2d0);
        uVar16 = *puVar55;
        if (1 < *(int *)(uVar16 + 0x68)) goto code_r0x0c2af95c;
code_r0x0c2af902:
        iVar10 = iVar10 + -0x81;
        puVar38 = puVar31;
      }
    }
    if (iVar10 != 0) {
      *(undefined4 *)(*puVar55 + 0x14) = 0xb;
      (**(code **)*puVar55)(puVar55);
    }
    *ppuVar47 = puVar38;
    ppuVar47[1] = puVar51;
    goto code_r0x0c2af0f4;
  case 0xdc:
    iVar10 = FUN_0c2aeb8c(puVar55);
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar17 = 0x44;
code_r0x0c2af1a2:
    *(undefined4 *)(*puVar55 + 0x14) = uVar17;
    *(uint *)(*puVar55 + 0x18) = puVar55[0x68];
    (**(code **)*puVar55)(puVar55);
    goto code_r0x0c2af0f4;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    iVar10 = (**(code **)(puVar55[0x6e] + (uVar16 - 0xd8) * 4))(puVar55);
    break;
  case 0xfe:
    iVar10 = (**(code **)(puVar55[0x6e] + 0x1c))(puVar55);
  }
  if (iVar10 == 0) {
    return (uint *)0x0;
  }
  goto code_r0x0c2af0f4;
code_r0x0c2af20a:
  puVar53 = (undefined4 *)puVar55[6];
  puVar41 = (undefined1 *)*puVar53;
  iVar10 = puVar53[1];
  if (iVar10 == 0) {
    iVar10 = (*(code *)puVar53[3])(puVar55);
    if (iVar10 == 0) {
      return (uint *)0x0;
    }
    puVar41 = (undefined1 *)*puVar53;
    iVar10 = puVar53[1];
  }
  uVar1 = *puVar41;
  iVar10 = iVar10 + -1;
  if (iVar10 == 0) {
    iVar10 = (*(code *)puVar53[3])(puVar55);
    if (iVar10 == 0) {
      return (uint *)0x0;
    }
    puVar41 = (undefined1 *)*puVar53;
    iVar10 = puVar53[1];
  }
  else {
    puVar41 = puVar41 + 1;
  }
  iVar10 = iVar10 + -1;
  if (CONCAT11(uVar1,*puVar41) != 4) {
    *(undefined4 *)(*puVar55 + 0x14) = 0xb;
    (**(code **)*puVar55)(puVar55);
  }
  if (iVar10 == 0) {
    iVar10 = (*(code *)puVar53[3])(puVar55);
    if (iVar10 == 0) {
      return (uint *)0x0;
    }
    puVar41 = (undefined1 *)*puVar53;
    iVar10 = puVar53[1];
  }
  else {
    puVar41 = puVar41 + 1;
  }
  uVar1 = *puVar41;
  iVar10 = iVar10 + -1;
  if (iVar10 == 0) {
    iVar10 = (*(code *)puVar53[3])(puVar55);
    if (iVar10 == 0) {
      return (uint *)0x0;
    }
    puVar41 = (undefined1 *)*puVar53;
    iVar10 = puVar53[1];
  }
  else {
    puVar41 = puVar41 + 1;
  }
  uVar3 = *puVar41;
  *(undefined4 *)(*puVar55 + 0x14) = 0x52;
  *(uint *)(*puVar55 + 0x18) = (uint)CONCAT11(uVar1,uVar3);
  (**(code **)(*puVar55 + 4))(puVar55,1);
  puVar55[0x45] = (uint)CONCAT11(uVar1,uVar3);
  *puVar53 = puVar41 + 1;
  puVar53[1] = iVar10 + -1;
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  *(undefined4 *)(*puVar55 + 0x14) = 0x66;
  (**(code **)(*puVar55 + 4))(puVar55,1);
  puVar31 = (uint *)puVar55[0x6e];
  if (puVar31[3] != 0) {
    *(undefined4 *)(*puVar55 + 0x14) = 0x3d;
    (**(code **)*puVar55)(puVar55);
    puVar31 = (uint *)puVar55[0x6e];
  }
  pcVar29 = (code *)0x0;
  uVar16 = 0x1010101;
  puVar55[0x41] = 0x5050505;
  puVar55[0x42] = 0x5050505;
  puVar55[0x43] = 0x5050505;
  puVar55[0x44] = 0x5050505;
  puVar34 = (uint *)0x101;
  pbVar46 = (byte *)0x10001;
  pcVar22 = (code *)0x1;
  puVar55[0x39] = 0;
  puVar55[0x3a] = 0;
  puVar55[0x3b] = 0;
  puVar55[0x3c] = 0;
  puVar55[0x3d] = 0x1010101;
  puVar55[0x3e] = 0x1010101;
  goto FUN_0c2af700;
code_r0x0c1ed136:
  in_r12 = 0xb9;
  iVar10 = *(int *)(pbVar46 + 1);
  uVar24 = *(undefined2 *)(pbVar46 + 9);
  *(int *)(iRam00000125 + *(int *)(pbVar46 + 5) * 0x14) =
       *(int *)(iRam00000125 + *(int *)(pbVar46 + 5) * 0x14) + -1;
  piStack_30 = (int *)0xb9;
  iStack_28 = ((int *)ppiVar42)[8];
  piStack_2c = (int *)ppiVar42 + 0xd;
  param_1 = (uint *)FUN_0c1ebe80(((int *)ppiVar42)[7],1,iVar10,uVar24);
  if (0xd3 < iVar10) {
    FUN_0c1b64b4(*(undefined4 *)(((int *)ppiVar42)[7] + 0x10),iVar10);
  }
  goto code_r0x0c1ecf3a;
  while( true ) {
    FUN_0c21a21c((int *)ppiVar42 + 0xd,3);
    ((int *)ppiVar42)[0xc] = (*(int *)(iVar25 + 0xc) << 1) >> 8;
    FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
    FUN_0c21a21c((int *)ppiVar42 + 0xd,0x5c);
    *(short *)((int *)ppiVar42 + 0xc) = (short)iVar10;
    FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
    iVar10 = iVar10 + 1;
    if (iRam00000089 <= iVar10) break;
code_r0x0c1ed78e:
    iVar25 = iRam00000081 + iVar10 * 0x10;
    if (*(int *)(iVar25 + 0xc) << 1 < 0) {
      iVar10 = iVar10 + 1;
      if (iRam00000089 <= iVar10) break;
      goto code_r0x0c1ed78e;
    }
  }
code_r0x0c1ed7a2:
  if (0 < iRam0000007d) {
    iVar25 = 0;
    iVar10 = iRam0000007d;
    do {
      iVar12 = iRam00000075 + iVar25 * 0x10;
      if ((*(int *)(iVar12 + 4) == 0) && (-1 < *(int *)(iVar12 + 0xc) << 1)) {
        FUN_0c21a21c((int *)ppiVar42 + 0xd,3);
        ((int *)ppiVar42)[0xc] = (*(int *)(iVar12 + 0xc) << 1) >> 8;
        FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0x59);
        *(short *)((int *)ppiVar42 + 0xc) = (short)iVar25;
        FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
        iVar10 = iRam0000007d;
      }
      iVar25 = iVar25 + 1;
    } while (iVar25 < iVar10);
  }
  if (iRam00000195 == 0) {
    if (iRam000000f5 < 1) goto code_r0x0c1ed9bc;
    iVar10 = -0x14;
    piVar9 = (int *)0xffffffff;
    goto code_r0x0c1ed8ae;
  }
  piVar39 = (int *)((int)piRam0000012d + 1);
  piVar9 = piRam0000012d;
  if (iRam00000129 < (int)piVar39) {
    piStack_30 = piVar39;
    iVar10 = FUN_0c1d05bc(uRam00000001,0x125,0x14,0x129);
    if (iVar10 == 0) {
      piVar39 = (int *)((int)piRam0000012d + 1);
      piVar9 = piRam0000012d;
      goto code_r0x0c1ed824;
    }
code_r0x0c1edc14:
    FUN_0c21a21c((int *)ppiVar42 + 0xd,8);
    FUN_0c21a21c((int *)ppiVar42 + 0xd,0x69);
    ((int *)ppiVar42)[0xc] = -1;
    FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
    piVar9 = piVar52;
code_r0x0c1edc3c:
    FUN_0c124180(0x2cb3a3ec,0x5569,0);
  }
  else {
code_r0x0c1ed824:
    iVar10 = iRam00000125;
    in_r12 = 0;
    piRam0000012d = piVar39;
    *(undefined4 *)(iRam00000125 + (int)piVar9 * 0x14) = 0;
    iVar10 = iVar10 + (int)piVar9 * 0x14;
    *(undefined4 *)(iVar10 + 4) = 0xffffffff;
    *(undefined4 *)(iVar10 + 8) = 0xffffffff;
    *(undefined4 *)(iVar10 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar10 + 0x10) = 0;
    FUN_0c21a21c((int *)ppiVar42 + 0xd,8);
    FUN_0c21a21c((int *)ppiVar42 + 0xd,0x69);
    ((int *)ppiVar42)[0xc] = (int)piVar9;
    FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
    iVar10 = (int)piVar9 * 0x14;
    if (((int)piVar9 < 0) || ((int)piRam0000012d <= (int)piVar9)) goto code_r0x0c1edc3c;
    iVar25 = *(int *)(iRam00000125 + (int)piVar9 * 0x14) + 1;
    *(int *)(iRam00000125 + (int)piVar9 * 0x14) = iVar25;
    if (-1 < iVar25) {
      iRam00000151 = iRam00000151 + 1;
      if (iRam000000f5 < 1) goto code_r0x0c1ed986;
code_r0x0c1ed8ae:
      param_1 = (uint *)0x0;
      ((int *)ppiVar42)[2] = uVar16;
      ((int *)ppiVar42)[3] = (int)puVar34;
      *ppiVar42 = (int *)iVar10;
      ((int *)ppiVar42)[1] = (int)piVar9;
      goto code_r0x0c1ed8ba;
    }
code_r0x0c1edd0e:
    FUN_0c124180(0x2cb3a3ec,0x556c,0);
code_r0x0c1edd1a:
    FUN_0c21a21c((int *)ppiVar42 + 0xd,0x11);
code_r0x0c1ed5a6:
    if (((int *)ppiVar42)[0xb] != 0) {
      FUN_0c21a21c((int *)ppiVar42 + 0xd,0x5e);
      goto code_r0x0c1ed5b8;
    }
  }
  FUN_0c21a21c((int *)ppiVar42 + 0xd,0x58);
code_r0x0c1ed5b8:
  *(short *)((int *)ppiVar42 + 0xc) = (short)((int *)ppiVar42)[5];
  FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
  FUN_0c21a21c((int *)ppiVar42 + 0xd,0x2c);
  FUN_0c21a21c((int *)ppiVar42 + 0xd,0x24);
  uVar24 = 0;
code_r0x0c1ed5e2:
  *(undefined2 *)((int *)ppiVar42 + 0xc) = uVar24;
  FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,2);
code_r0x0c1ed5f0:
  if (0xd3 < (int)piVar9) {
    FUN_0c1b64b4(*(undefined4 *)(((int *)ppiVar42)[7] + 0x10),piVar9);
  }
  goto code_r0x0c1ecf38;
code_r0x0c1ed08e:
  if (*(int *)(pbVar46 + 1) != 0) {
    FUN_0c21a158((int *)ppiVar42 + 0xd,pbVar46,piVar52);
  }
  goto code_r0x0c1ecf38;
code_r0x0c1ed4ba:
  uVar16 = ((int *)ppiVar42)[4];
  puVar34 = (uint *)((int *)ppiVar42)[3];
  iVar10 = FUN_0c1b3c68((int *)ppiVar42 + 0x13,iVar33,uVar16,0xffffffff);
  if (iVar10 != 0) {
    iVar10 = ((int *)ppiVar42)[5];
    iRam00000151 = iRam00000151 + 1;
    if ((int)piRam0000012d <= iVar10) goto code_r0x0c1edc3c;
    iVar25 = *(int *)(iRam00000125 + iVar10 * 0x14) + -1;
    *(int *)(iRam00000125 + iVar10 * 0x14) = iVar25;
    if (iVar25 < 0) goto code_r0x0c1edd0e;
    puVar34 = (uint *)((int *)ppiVar42)[0x19];
    if (((int)puVar34 < 0) || ((int)piRam0000012d <= (int)puVar34)) goto code_r0x0c1edc3c;
    iVar10 = *(int *)(iRam00000125 + (int)puVar34 * 0x14) + 1;
    *(int *)(iRam00000125 + (int)puVar34 * 0x14) = iVar10;
    if (iVar10 < 0) goto code_r0x0c1edd0e;
    FUN_0c21a21c((int *)ppiVar42 + 0xd,uVar16 & 0xff);
    ((int *)ppiVar42)[0xc] = (int)puVar34;
    FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
    iVar10 = ((int *)ppiVar42)[2];
    if (iVar10 != -1) {
      if (iVar10 != ((int *)ppiVar42)[6]) {
        iRam0000015d = iRam0000015d + 1;
        FUN_0c21a21c((int *)ppiVar42 + 0xd,0xc0);
        ((int *)ppiVar42)[0xc] = iVar10;
        FUN_0c21a158((int *)ppiVar42 + 0xd,(int *)ppiVar42 + 0xc,4);
      }
      ((int *)ppiVar42)[6] = ((int *)ppiVar42)[2];
    }
    goto code_r0x0c1ecf3a;
  }
code_r0x0c1ecf2c:
  FUN_0c21a158((int *)ppiVar42 + 0xd,pbVar46,piVar52);
  goto code_r0x0c1ecf38;
code_r0x0c1ef8e6:
  do {
    while (*(int *)(piVar48[0x1d] + iVar25 * 0x10) < 0xd4) {
      iVar25 = iVar25 + 1;
      if (iVar33 <= iVar25) goto code_r0x0c1ef8fa;
    }
    iVar25 = iVar25 + 1;
    FUN_0c1b64b4(*(undefined4 *)(pbVar40 + 0x10));
    iVar33 = piVar48[0x1f];
  } while (iVar25 < iVar33);
code_r0x0c1ef8fa:
  iVar19 = piVar48[0x22];
code_r0x0c1ef8fe:
  if (0 < iVar19) {
    iVar25 = 0;
    do {
      while (*(int *)(piVar48[0x20] + iVar25 * 0x10) < 0xd4) {
        iVar25 = iVar25 + 1;
        if (iVar19 <= iVar25) goto code_r0x0c1ef91a;
      }
      iVar25 = iVar25 + 1;
      FUN_0c1b64b4(*(undefined4 *)(pbVar40 + 0x10));
      iVar19 = piVar48[0x22];
    } while (iVar25 < iVar19);
  }
code_r0x0c1ef91a:
  if (0 < piVar48[0x50]) {
    iVar25 = 0;
    do {
      while( true ) {
        iVar33 = iVar25 * 8;
        iVar19 = piVar48[0x52] + iVar25 * 8;
        if (0xd3 < *(int *)(iVar19 + 4)) break;
        *(undefined4 *)(iVar19 + 4) = 0;
        iVar25 = iVar25 + 1;
        if (piVar48[0x50] <= iVar25) goto code_r0x0c1ef946;
      }
      FUN_0c1b64b4(*(undefined4 *)(pbVar40 + 0x10));
      iVar25 = iVar25 + 1;
      *(undefined4 *)(piVar48[0x52] + iVar33 + 4) = 0;
    } while (iVar25 < piVar48[0x50]);
  }
code_r0x0c1ef946:
  uVar26 = piVar48[0x1f];
code_r0x0c1ef94a:
  *(short *)((int)puVar38 + 0x2a) = (short)uVar26;
  *(short *)(puVar38 + 10) = (short)piVar48[0x22];
  *(short *)(puVar38 + 0xb) = (short)piVar48[0x23];
  (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,piVar48[0x20]);
  (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,piVar48[0x1d]);
code_r0x0c1ef972:
  uVar16 = piVar48[0x4e];
  puVar38[0xe] = uVar16;
  if (uVar16 != 0) {
    puVar38[0xd] = (int)puVar38 + iVar10;
    func_0x0c4c8db0((int)puVar38 + iVar10,piVar48[0x4d],uVar16 << 3);
  }
  (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,piVar48[0x4d]);
  piVar48[0x4d] = 0;
  *(short *)((int)puVar38 + 0x2e) = (short)puVar51;
  if ((int)((uint)*(byte *)((int)piVar48 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < piVar48[0x5b]) {
      FUN_0c1b64b4(*(undefined4 *)(pbVar40 + 0x10));
    }
    FUN_0c21a344(piVar48 + 0x5d);
  }
  else {
    *(byte *)((int)puVar38 + 0x12) = *(byte *)((int)puVar38 + 0x12) | 4;
    puVar38[0x10] = piVar48[0x5b];
    puVar38[0x11] = piVar48[0x5c];
    iVar10 = piVar48[0x5e];
    uVar16 = (**(code **)(*(int *)(pbVar40 + 0x10) + 8))
                       (*(int *)(pbVar40 + 0x10) + 0x10,piVar48[0x5d],iVar10);
    if (uVar16 == 0) {
      if (iVar10 != 0) {
        FUN_0c1cfe3c(pbVar40);
      }
      puVar38[0x14] = 0;
      uVar16 = piVar48[0x5d];
    }
    puVar38[0x14] = uVar16;
    puVar38[0x13] = piVar48[0x5e];
    puVar38[0x15] = piVar48[99];
    puVar38[0x12] = piVar48[100];
  }
  if ((int *)piVar48[0x33] != piVar48 + 0x34) {
    (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10);
  }
  uVar16 = piVar48[0x50];
  puVar38[0xf] = uVar16;
  if (uVar16 != 0) {
    puVar38[9] = (int)puVar38 + iVar12;
    func_0x0c4c8db0((int)puVar38 + iVar12,piVar48[0x52],uVar16 << 3);
  }
  (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,piVar48[0x52]);
  piVar48[0x52] = 0;
  bVar23 = *(byte *)((int)puVar38 + 0x11);
  bVar5 = (byte)piVar48[0xd] & 1;
  *(byte *)((int)puVar38 + 0x11) = bVar23 & 0xfe | bVar5;
  *(byte *)((int)puVar38 + 0x11) = bVar23 & 0xfc | bVar5 | (byte)((piVar48[0xe] & 1U) << 1);
  bVar23 = *(byte *)((int)puVar38 + 0x11);
  *(undefined1 *)(puVar38 + 4) = *(undefined1 *)((int)piVar48 + 0x6e);
  bVar5 = (byte)((piVar48[0x18] & 1U) << 2);
  *(byte *)((int)puVar38 + 0x11) = bVar23 & 0xfb | bVar5;
  *(byte *)((int)puVar38 + 0x11) =
       bVar23 & 0xcb | bVar5 | (byte)((*(byte *)(piVar48 + 0x1b) & 3) << 4);
  if (piVar48[0x2d] < 0) {
    uVar16 = piVar48[0x2e];
    if (uVar16 != 0) {
      uVar16 = 1;
    }
  }
  else {
    uVar16 = 1;
  }
  bVar23 = *(byte *)((int)puVar38 + 0x11);
  bVar6 = (byte)((uVar16 & 1) << 3);
  *(byte *)((int)puVar38 + 0x11) = bVar23 & 0xf7 | bVar6;
  bVar5 = *(byte *)((int)puVar38 + 0x12);
  bVar7 = (byte)((piVar48[0x14] & 1U) << 6);
  *(byte *)((int)puVar38 + 0x11) = bVar23 & 0xb7 | bVar6 | bVar7;
  *(byte *)((int)puVar38 + 0x11) = bVar23 & 0x37 | bVar6 | bVar7 | (byte)((piVar48[0x15] & 1U) << 7)
  ;
  bVar7 = (byte)piVar48[0x16] & 1;
  *(byte *)((int)puVar38 + 0x12) = bVar5 & 0xfe | bVar7;
  bVar23 = (byte)((piVar48[0x17] & 1U) << 1);
  *(byte *)((int)puVar38 + 0x12) = bVar5 & 0xfc | bVar7 | bVar23;
  *(byte *)((int)puVar38 + 0x12) = bVar5 & 0xf4 | bVar7 | bVar23 | (byte)((piVar48[0x1a] & 1U) << 3)
  ;
  *(int *)pbVar40 = *(int *)pbVar40 + 1;
  puVar38[0xc] = (uint)pbVar40;
  iVar10 = *(int *)(pbVar40 + 0x10);
  *(undefined1 *)(puVar38 + 1) = 1;
  puVar51 = (uint *)(iVar10 + 0x50);
  uVar16 = *puVar51;
  *(uint **)(uVar16 + 4) = puVar38 + 2;
  puVar38[2] = uVar16;
  puVar38[3] = (uint)puVar51;
  *(uint **)(iVar10 + 0x50) = puVar38 + 2;
  if (piVar48[1] != 0) {
    iVar10 = piVar48[6];
    piVar9 = (int *)piVar48[7];
    *(int **)(iVar10 + 4) = piVar9;
    *piVar9 = iVar10;
    piVar48[6] = 0;
    piVar48[7] = 0;
  }
  (**(code **)(*(int *)(pbVar40 + 0x10) + 4))(*(int *)(pbVar40 + 0x10) + 0x10,piVar48);
  return puVar38;
}


