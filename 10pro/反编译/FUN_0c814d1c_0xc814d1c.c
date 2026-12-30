// FUN_0c814d1c @ 0xc814d1c  (thumb)

undefined4 *
FUN_0c814d1c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  char cVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  char *pcVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  bool bVar30;
  int *piStack_68;
  int *piStack_60;
  undefined1 auStack_58 [4];
  int *piStack_54;
  int *piStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_3b;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  piVar6 = (int *)FUN_0c689664(0x10,param_2,param_3,param_5);
  piVar28 = (int *)0x14;
  *(char *)((int)piVar6 + 0xd) = '\0';
  cVar15 = cRam2cc95030;
  iVar14 = iRam2cc9502c;
  iVar10 = iRam2cc95028;
  auStack_4c = (undefined1  [4])0x11;
  uStack_48 = 0xd;
  *piVar6 = iRam2cc95024;
  piVar6[1] = iVar10;
  *(char *)(piVar6 + 3) = cVar15;
  uStack_37 = uRam2cc95064;
  uStack_3b = uRam2cc95060;
  uVar12 = uRam2cc9505c;
  piVar6[2] = iVar14;
  uStack_40 = CONCAT31((int3)uVar12,0x14);
  uStack_3c = (undefined1)((uint)uVar12 >> 0x18);
  uStack_35 = 0;
  piStack_44 = piVar6;
  piVar7 = (int *)FUN_0c689664(0x20);
  *(char *)(piVar7 + 6) = '\0';
  iVar5 = iRam2cc9bd38;
  iVar14 = iRam2cc9bd34;
  iVar10 = iRam2cc9bd30;
  uStack_30 = 0x18;
  *piVar7 = iRam2cc9bd2c;
  piVar7[1] = iVar10;
  piVar7[2] = iVar14;
  iVar14 = iRam2cc9bd40;
  iVar10 = iRam2cc9bd3c;
  piVar7[3] = iVar5;
  piVar7[4] = iVar10;
  piVar7[5] = iVar14;
  uStack_34 = 0x21;
  piStack_2c = piVar7;
  puVar8 = (undefined4 *)FUN_0c689664(0x20);
  uStack_28 = 0x21;
  piVar16 = param_1 + 9;
  *(undefined1 *)(puVar8 + 5) = 0;
  uVar3 = uRam2cc9514c;
  uVar2 = uRam2cc95148;
  uVar12 = uRam2cc95144;
  *puVar8 = uRam2cc95140;
  uVar4 = uRam2cc95150;
  piVar26 = (int *)(auStack_4c + 1);
  uStack_24 = 0x14;
  puVar8[1] = uVar12;
  puVar8[2] = uVar2;
  puVar8[3] = uVar3;
  puVar8[4] = uVar4;
  piStack_68 = param_1;
  piStack_60 = piVar26;
  puStack_20 = puVar8;
LAB_0c814de4:
  piVar21 = (int *)piStack_68[9];
  piVar22 = piVar16;
  piVar29 = piVar16;
  piVar27 = piVar16;
  if ((int *)piStack_68[8] != piVar16) {
    piVar24 = piVar21;
    piVar23 = piVar16;
    if (piVar21 == (int *)0x0) {
      do {
        piVar22 = (int *)piVar23[2];
        bVar30 = (int *)*piVar22 == piVar23;
        piVar23 = piVar22;
      } while (bVar30);
    }
    else {
      do {
        piVar22 = piVar24;
        piVar24 = (int *)piVar22[1];
      } while ((int *)piVar22[1] != (int *)0x0);
    }
    piVar23 = (int *)(uint)*(byte *)((int)piStack_60 + -1);
    bVar30 = -1 < (int)piVar23 << 0x1f;
    piVar24 = piStack_60;
    if (!bVar30) {
      piVar23 = *(int **)((int)piStack_60 + 3);
      piVar24 = *(int **)((int)piStack_60 + 7);
    }
    if (bVar30) {
      piVar23 = (int *)((uint)piVar23 >> 1);
    }
    if ((int)((uint)*(byte *)(piVar22 + 4) << 0x1f) < 0) {
      piVar17 = (int *)piVar22[5];
      pcVar9 = (char *)piVar22[6];
    }
    else {
      piVar17 = (int *)(uint)(*(byte *)(piVar22 + 4) >> 1);
      pcVar9 = (char *)((int)piVar22 + 0x11);
    }
    piVar20 = piVar23;
    if (piVar17 <= piVar23) {
      piVar20 = piVar17;
    }
    iVar10 = FUN_0c130b48(pcVar9,piVar24,piVar20);
    if (iVar10 == 0) {
      if (piVar23 <= piVar17) goto joined_r0x0c814e4c;
    }
    else if (-1 < iVar10) goto joined_r0x0c814e4c;
  }
  if (piVar21 != (int *)0x0) {
    iVar10 = piVar22[1];
    piVar27 = piVar22 + 1;
    goto LAB_0c814e90;
  }
LAB_0c814f34:
  piVar23 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)((int)piStack_60 + -1) << 0x1f) < 0) {
    uVar25 = *(uint *)((int)piStack_60 + 3);
    uVar12 = *(undefined4 *)((int)piStack_60 + 7);
    if (uVar25 < 0xb) {
      *(char *)(piVar23 + 4) = (char)(uVar25 << 1);
      pcVar9 = (char *)((int)piVar23 + 0x11);
    }
    else {
      if (0xffffffef < uVar25) {
LAB_0c815598:
        puVar8 = (undefined4 *)heapcheck();
        puVar11 = (undefined4 *)FUN_0c689664(0x38);
        if (puVar11 != (undefined4 *)0x0) {
          func_0x0c4c8980(puVar11,0,0x38);
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0;
          puVar11[4] = 0;
          puVar11[5] = 0;
          puVar11[6] = 0;
          puVar11[7] = 0;
          puVar11[9] = 0;
          puVar11[10] = 0;
          puVar11[0xb] = 0;
          puVar11[0xc] = 0;
          puVar11[8] = puVar11 + 9;
          puVar11[0xd] = 0;
        }
        *puVar8 = puVar11;
        return puVar8;
      }
      uVar18 = uVar25 + 0x10 & 0xfffffff0;
      pcVar9 = (char *)FUN_0c689664(uVar18);
      piVar23[4] = uVar18 | 1;
      piVar23[5] = uVar25;
      piVar23[6] = (int)pcVar9;
    }
    func_0x0c4c8db0(pcVar9,uVar12,uVar25 + 1);
  }
  else {
    iVar10 = *(int *)((int)piStack_60 + 3);
    iVar14 = *(int *)((int)piStack_60 + 7);
    piVar23[4] = *(int *)((int)piStack_60 + -1);
    piVar23[5] = iVar10;
    piVar23[6] = iVar14;
  }
  *piVar23 = 0;
  piVar23[1] = 0;
  piVar23[2] = (int)piVar29;
  *piVar27 = (int)piVar23;
  if (*(int *)piStack_68[8] != 0) {
    piStack_68[8] = *(int *)piStack_68[8];
    piVar23 = (int *)*piVar27;
  }
  piVar21 = (int *)piStack_68[9];
  bVar30 = piVar21 == piVar23;
  piVar29 = piStack_68;
  if (bVar30) {
    piVar29 = (int *)0x1;
  }
  cVar15 = (char)piVar29;
  if (!bVar30) {
    cVar15 = '\0';
  }
  *(char *)(piVar23 + 3) = cVar15;
  if (!bVar30) {
    do {
      piVar29 = (int *)piVar23[2];
      if ((char)piVar29[3] != '\0') break;
      piVar17 = (int *)piVar29[2];
      piVar22 = (int *)*piVar17;
      if (piVar29 == piVar22) {
        iVar10 = piVar17[1];
        if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
          if ((int *)*piVar29 != piVar23) {
            piVar21 = (int *)piVar29[1];
            iVar10 = *piVar21;
            piVar29[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar29;
              piVar17 = (int *)piVar29[2];
            }
            piVar21[2] = (int)piVar17;
            piVar22 = (int *)*piVar17;
            if (piVar29 == piVar22) {
              *piVar17 = (int)piVar21;
            }
            if (piVar29 != piVar22) {
              piVar17[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar29;
            piVar29[2] = (int)piVar21;
            piVar17 = (int *)piVar21[2];
            piVar29 = piVar21;
          }
          *(char *)(piVar29 + 3) = '\x01';
          *(char *)(piVar17 + 3) = '\0';
          iVar14 = *piVar17;
          iVar10 = *(int *)(iVar14 + 4);
          *piVar17 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar17;
          }
          piVar21 = (int *)piVar17[2];
          *(int **)(iVar14 + 8) = piVar21;
          piVar29 = (int *)*piVar21;
          if (piVar29 == piVar17) {
            *piVar21 = iVar14;
          }
          if (piVar29 != piVar17) {
            piVar21[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar17;
          piVar17[2] = iVar14;
          piStack_68[10] = piStack_68[10] + 1;
          goto LAB_0c814e94;
        }
        *(char *)(piVar29 + 3) = '\x01';
        *(bool *)(piVar17 + 3) = piVar21 == piVar17;
        *(undefined1 *)(iVar10 + 0xc) = 1;
      }
      else {
        if (piVar22 == (int *)0x0) goto LAB_0c8150a4;
        if ((char)piVar22[3] != '\0') goto LAB_0c8150a4;
        piVar27 = (int *)0x1;
        *(char *)(piVar29 + 3) = '\x01';
        *(bool *)(piVar17 + 3) = piVar21 == piVar17;
        *(char *)(piVar22 + 3) = '\x01';
      }
      piVar23 = piVar17;
    } while (piVar21 != piVar17);
  }
  piStack_68[10] = piStack_68[10] + 1;
LAB_0c814e94:
  do {
    piVar29 = piStack_68;
    piStack_60 = piStack_60 + 3;
    if ((int *)&stack0xffffffe5 != piStack_60) goto LAB_0c814de4;
    piVar24 = (int *)0x2cc59880;
    FUN_0c688864(puVar8,0x20);
    FUN_0c688864(piVar7,0x20);
    FUN_0c688864(piVar6,0x10);
    piVar21 = (int *)piStack_68[1];
    pcVar9 = (char *)0x2cc59880;
    do {
      pcVar19 = pcVar9;
      pcVar9 = pcVar19 + 1;
    } while (*pcVar9 != '\0');
    piVar22 = piVar7;
    piVar23 = piVar6;
    if (*(short *)((int)piVar21 + 0xe) == 3) {
      piVar27 = (int *)piVar21[2];
      piVar23 = piVar27 + *piVar21 * 8;
      if (piVar27 != piVar23) {
        piVar22 = (int *)(pcVar19 + -0x2cc5987f);
        piVar26 = piVar27;
        do {
          puVar11 = (undefined4 *)((uint)*(ushort *)((int)piVar27 + 0xe) << 0x15);
          if (-1 < (int)puVar11) goto LAB_0c815198;
          piVar21 = piVar27;
          if ((int)((uint)*(ushort *)((int)piVar27 + 0xe) << 0x13) < 0) {
            if (piVar22 == (int *)(0xd - (uint)*(byte *)((int)piVar27 + 0xd))) goto LAB_0c81504c;
          }
          else if (piVar22 == (int *)*piVar27) {
            while( true ) {
              piVar27 = (int *)piVar21[2];
LAB_0c81504c:
              if ((piVar27 != piVar24) &&
                 (puVar11 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar27,piVar22),
                 piVar27 = piVar21, puVar11 != (undefined4 *)0x0)) break;
              if (piVar23 == piVar21) goto LAB_0c814f0e;
              pcVar9 = (char *)0x2cc59880;
              do {
                pcVar9 = pcVar9 + 1;
              } while (*pcVar9 != '\0');
              piVar22 = (int *)(pcVar9 + -(int)piVar24);
              piVar27 = piVar21;
              while ((int)((uint)*(ushort *)((int)piVar26 + 0xe) << 0x15) < 0) {
                piVar27 = (int *)((uint)*(ushort *)((int)piVar26 + 0xe) << 0x13);
                if ((int)piVar27 < 0) {
                  piVar17 = (int *)(0xd - (uint)*(byte *)((int)piVar26 + 0xd));
                  piVar21 = piVar26;
                  if (piVar22 != piVar17) goto LAB_0c815090;
LAB_0c8151da:
                  if ((piVar21 != piVar24) &&
                     (puVar11 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar21,piVar22),
                     puVar11 != (undefined4 *)0x0)) goto LAB_0c815090;
                  if (piVar23 == piVar26) goto LAB_0c815098;
                  if (*(short *)((int)piVar26 + 0x1e) == 4) {
                    piVar27 = (int *)piVar26[6];
                    piVar28 = piVar27 + piVar26[4] * 4;
                    while( true ) {
                      if (piVar27 == piVar28) {
                        return puVar11;
                      }
                      pcVar9 = (char *)0x2ccbbda8;
                      do {
                        pcVar19 = pcVar9;
                        pcVar9 = pcVar19 + 1;
                      } while (*pcVar9 != '\0');
                      if (*(short *)((int)piVar27 + 0xe) != 3) break;
                      piVar22 = (int *)piVar27[2];
                      piVar24 = piVar22 + *piVar27 * 8;
                      piVar21 = piVar26;
                      if (piVar24 != piVar22) {
                        piVar26 = (int *)(pcVar19 + -0x2ccbbda7);
                        piVar23 = piVar22;
                        while( true ) {
                          puVar11 = (undefined4 *)((uint)*(ushort *)((int)piVar23 + 0xe) << 0x15);
                          if (-1 < (int)puVar11) goto LAB_0c815198;
                          piVar21 = piVar26;
                          if (-1 < (int)((uint)*(ushort *)((int)piVar23 + 0xe) << 0x13)) break;
                          piVar17 = piVar23;
                          if (piVar26 == (int *)(0xd - (uint)*(byte *)((int)piVar23 + 0xd)))
                          goto LAB_0c81525c;
LAB_0c815248:
                          piVar23 = piVar23 + 8;
                          if (piVar24 == piVar23) goto LAB_0c81524e;
                        }
                        if (piVar26 != (int *)*piVar23) goto LAB_0c815248;
                        piVar17 = (int *)piVar23[2];
LAB_0c81525c:
                        if ((piVar17 != (int *)0x2ccbbda8) &&
                           (puVar11 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar17,piVar26),
                           puVar11 != (undefined4 *)0x0)) goto LAB_0c815248;
                        if (piVar24 == piVar23) goto LAB_0c81524e;
                        pcVar9 = (char *)0x2ccbbda8;
                        do {
                          pcVar19 = pcVar9;
                          pcVar9 = pcVar19 + 1;
                        } while (*pcVar19 != '\0');
                        piVar17 = (int *)0x2ccbbda8;
                        piVar23 = (int *)(pcVar19 + -0x2ccbbda8);
                        while( true ) {
                          if (piVar24 == piVar22) goto LAB_0c815098;
                          if (-1 < (int)((uint)*(ushort *)((int)piVar22 + 0xe) << 0x15))
                          goto LAB_0c815198;
                          puVar11 = (undefined4 *)((uint)*(ushort *)((int)piVar22 + 0xe) << 0x13);
                          if (-1 < (int)puVar11) break;
                          piVar17 = (int *)(0xd - (uint)*(byte *)((int)piVar22 + 0xd));
                          piVar20 = piVar22;
                          if (piVar23 == piVar17) goto LAB_0c8152c0;
LAB_0c81529e:
                          piVar22 = piVar22 + 8;
                        }
                        piVar17 = (int *)*piVar22;
                        if (piVar23 != piVar17) goto LAB_0c81529e;
                        piVar20 = (int *)piVar22[2];
LAB_0c8152c0:
                        piVar17 = (int *)0x2ccbbda8;
                        if ((piVar20 != (int *)0x2ccbbda8) &&
                           (puVar11 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar20,piVar23),
                           puVar11 != (undefined4 *)0x0)) goto LAB_0c81529e;
                        if (-1 < (int)((uint)*(ushort *)((int)piVar22 + 0x1e) << 0x15))
                        goto LAB_0c81524e;
                        if ((int)((uint)*(ushort *)((int)piVar22 + 0x1e) << 0x13) < 0) {
                          piVar22 = piVar22 + 4;
                        }
                        else {
                          piVar22 = (int *)piVar22[6];
                        }
                        piVar21 = (int *)func_0x0c4c85b0(piVar22);
                        if (piVar21 < (int *)0xb) {
                          auStack_58[0] = (char)((int)piVar21 << 1);
                          piVar23 = (int *)(auStack_58 + 1);
                          if (piVar21 != (int *)0x0) goto LAB_0c81558a;
                        }
                        else {
                          piVar24 = (int *)((uint)(piVar21 + 4) & 0xfffffff0);
                          piVar23 = (int *)FUN_0c689664(piVar24);
                          auStack_58 = (undefined1  [4])((uint)piVar24 | 1);
                          piStack_54 = piVar21;
                          piStack_50 = piVar23;
LAB_0c81558a:
                          piVar23 = (int *)func_0x0c4c7d80(piVar23,piVar22,piVar21);
                        }
                        piVar17 = (int *)piVar29[9];
                        *(char *)((int)piVar23 + (int)piVar21) = '\0';
                        piVar22 = piVar16;
                        piVar23 = piVar16;
                        if (piVar17 == (int *)0x0) goto LAB_0c81537e;
                        bVar30 = ((uint)auStack_58 & 1) == 0;
                        piVar21 = piVar26;
                        if (bVar30) {
                          piVar21 = (int *)((uint)auStack_58 >> 1 & 0x7f);
                        }
                        piVar26 = piStack_54;
                        piStack_60 = piStack_50;
                        if (bVar30) {
                          piVar26 = piVar21;
                          piStack_60 = (int *)(auStack_58 + 1);
                        }
                        do {
                          while( true ) {
                            piVar22 = piVar17;
                            bVar1 = *(byte *)(piVar22 + 4);
                            bVar30 = (bVar1 & 1) == 0;
                            if (bVar30) {
                              bVar1 = bVar1 >> 1;
                            }
                            piVar24 = (int *)(uint)bVar1;
                            if (bVar30) {
                              pcVar9 = (char *)((int)piVar22 + 0x11);
                            }
                            else {
                              piVar24 = (int *)piVar22[5];
                              pcVar9 = (char *)piVar22[6];
                            }
                            piStack_68 = piVar24;
                            if (piVar26 <= piVar24) {
                              piStack_68 = piVar26;
                            }
                            iVar10 = FUN_0c130b48(piStack_60);
                            if (iVar10 == 0) break;
                            if (-1 < iVar10) goto LAB_0c81536a;
LAB_0c815550:
                            piVar17 = (int *)*piVar22;
                            piVar23 = piVar22;
                            if ((int *)*piVar22 == (int *)0x0) goto LAB_0c81537e;
                          }
                          if (piVar26 < piVar24) goto LAB_0c815550;
LAB_0c81536a:
                          iVar10 = FUN_0c130b48(pcVar9,piStack_60,piStack_68);
                          if (iVar10 == 0) {
                            if (piVar24 < piVar26) goto LAB_0c81553e;
                            break;
                          }
                          if (-1 < iVar10) break;
LAB_0c81553e:
                          piVar17 = (int *)piVar22[1];
                          piVar23 = piVar22 + 1;
                        } while ((int *)piVar22[1] != (int *)0x0);
LAB_0c81537e:
                        piVar21 = piVar26;
                        if (*piVar23 == 0) {
                          piVar24 = (int *)FUN_0c689664(0x1c);
                          piVar17 = piStack_50;
                          piVar21 = piStack_54;
                          if ((int)auStack_58 << 0x1f < 0) {
                            if (piStack_54 < (int *)0xb) {
                              *(char *)(piVar24 + 4) = (char)((int)piStack_54 << 1);
                              pcVar9 = (char *)((int)piVar24 + 0x11);
                            }
                            else {
                              piStack_68 = piStack_50;
                              if ((int *)0xffffffef < piStack_54) goto LAB_0c815598;
                              piStack_60 = (int *)((uint)(piStack_54 + 4) & 0xfffffff0);
                              pcVar9 = (char *)FUN_0c689664(piStack_60);
                              piVar24[4] = (uint)piStack_60 | 1;
                              piVar24[5] = (int)piVar21;
                              piVar24[6] = (int)pcVar9;
                            }
                            func_0x0c4c7d80(pcVar9,piVar17,(char *)((int)piVar21 + 1));
                          }
                          else {
                            piVar24[4] = (int)auStack_58;
                            piVar24[5] = (int)piStack_54;
                            piVar24[6] = (int)piStack_50;
                            piVar21 = piVar26;
                          }
                          piVar24[2] = (int)piVar22;
                          *piVar24 = 0;
                          piVar24[1] = 0;
                          *piVar23 = (int)piVar24;
                          if (*(int *)piVar29[8] != 0) {
                            piVar29[8] = *(int *)piVar29[8];
                          }
                          piVar26 = (int *)*piVar23;
                          piVar17 = (int *)piVar29[9];
                          piVar22 = (int *)0x1;
                          *(bool *)(piVar26 + 3) = piVar17 == piVar26;
                          while ((piVar17 != piVar26 &&
                                 (piVar20 = (int *)piVar26[2], (char)piVar20[3] == '\0'))) {
                            piVar13 = (int *)piVar20[2];
                            piVar23 = (int *)*piVar13;
                            if (piVar20 == piVar23) {
                              piVar23 = (int *)piVar13[1];
                              if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                                if ((int *)*piVar20 != piVar26) {
                                  piVar26 = (int *)piVar20[1];
                                  iVar10 = *piVar26;
                                  piVar20[1] = iVar10;
                                  if (iVar10 != 0) {
                                    *(int **)(iVar10 + 8) = piVar20;
                                    piVar13 = (int *)piVar20[2];
                                  }
                                  piVar26[2] = (int)piVar13;
                                  piVar17 = (int *)*piVar13;
                                  if (piVar20 == piVar17) {
                                    *piVar13 = (int)piVar26;
                                  }
                                  if (piVar20 != piVar17) {
                                    piVar13[1] = (int)piVar26;
                                  }
                                  *piVar26 = (int)piVar20;
                                  piVar20[2] = (int)piVar26;
                                  piVar26 = piVar20;
                                }
                                iVar10 = piVar26[2];
                                *(undefined1 *)(iVar10 + 0xc) = 1;
                                piVar26 = *(int **)(iVar10 + 8);
                                *(undefined1 *)(piVar26 + 3) = 0;
                                iVar14 = *piVar26;
                                iVar10 = *(int *)(iVar14 + 4);
                                *piVar26 = iVar10;
                                if (iVar10 != 0) {
                                  *(int **)(iVar10 + 8) = piVar26;
                                }
                                piVar20 = (int *)piVar26[2];
                                *(int **)(iVar14 + 8) = piVar20;
                                piVar17 = (int *)*piVar20;
                                if (piVar26 == piVar17) {
                                  *piVar20 = iVar14;
                                }
                                if (piVar26 != piVar17) {
                                  piVar20[1] = iVar14;
                                }
                                *(int **)(iVar14 + 4) = piVar26;
                                piVar26[2] = iVar14;
                                break;
                              }
                            }
                            else if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                              if ((int *)*piVar20 == piVar26) {
                                iVar10 = piVar26[1];
                                *piVar20 = iVar10;
                                if (iVar10 != 0) {
                                  *(int **)(iVar10 + 8) = piVar20;
                                  piVar13 = (int *)piVar20[2];
                                }
                                piVar26[2] = (int)piVar13;
                                piVar17 = (int *)*piVar13;
                                if (piVar20 == piVar17) {
                                  *piVar13 = (int)piVar26;
                                }
                                if (piVar20 != piVar17) {
                                  piVar13[1] = (int)piVar26;
                                }
                                piVar26[1] = (int)piVar20;
                                piVar20[2] = (int)piVar26;
                                piVar26 = piVar20;
                              }
                              iVar10 = piVar26[2];
                              *(undefined1 *)(iVar10 + 0xc) = 1;
                              iVar14 = *(int *)(iVar10 + 8);
                              *(undefined1 *)(iVar14 + 0xc) = 0;
                              piVar26 = *(int **)(iVar14 + 4);
                              iVar10 = *piVar26;
                              *(int *)(iVar14 + 4) = iVar10;
                              if (iVar10 != 0) {
                                *(int *)(iVar10 + 8) = iVar14;
                              }
                              piVar17 = *(int **)(iVar14 + 8);
                              piVar26[2] = (int)piVar17;
                              iVar10 = *piVar17;
                              if (iVar14 == iVar10) {
                                *piVar17 = (int)piVar26;
                              }
                              if (iVar14 != iVar10) {
                                piVar17[1] = (int)piVar26;
                              }
                              *piVar26 = iVar14;
                              *(int **)(iVar14 + 8) = piVar26;
                              break;
                            }
                            *(char *)(piVar20 + 3) = '\x01';
                            *(bool *)(piVar13 + 3) = piVar17 == piVar13;
                            *(char *)(piVar23 + 3) = '\x01';
                            piVar26 = piVar13;
                          }
                          piVar29[10] = piVar29[10] + 1;
                        }
                        piVar26 = piStack_50;
                        if (-1 < (int)auStack_58 << 0x1f) {
                          piVar26 = (int *)(auStack_58 + 1);
                        }
                        puVar11 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd88,0x2cc9bd48,0xfd,piVar26);
                        if ((int)auStack_58 << 0x1f < 0) {
                          puVar11 = (undefined4 *)
                                    FUN_0c688864(piStack_50,(uint)auStack_58 & 0xfffffffe);
                        }
                      }
LAB_0c81524e:
                      piVar27 = piVar27 + 4;
                      piVar26 = piVar21;
                    }
                    goto LAB_0c8151a8;
                  }
                  goto LAB_0c814f0e;
                }
                piVar17 = (int *)*piVar26;
                if (piVar22 == piVar17) {
                  piVar21 = (int *)piVar26[2];
                  goto LAB_0c8151da;
                }
LAB_0c815090:
                piVar26 = piVar26 + 8;
                if (piVar23 == piVar26) goto LAB_0c815098;
              }
LAB_0c815198:
              puVar11 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
              piVar21 = piVar27;
            }
          }
          piVar27 = piVar27 + 8;
        } while (piVar27 != piVar23);
      }
LAB_0c814f0e:
      puVar8 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd60,0x2cc9bd48,0xf4);
      return puVar8;
    }
LAB_0c8151a8:
    FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
    iVar10 = FUN_0c130b48(piVar26,piVar24,piVar28);
    if (iVar10 != 0) goto LAB_0c814fee;
    if (piVar29 < piVar23) {
LAB_0c814ff4:
      piVar21 = (int *)piVar22[1];
      piVar27 = piVar22 + 1;
      piVar29 = piVar22;
joined_r0x0c814e4c:
      if (piVar21 != (int *)0x0) {
        do {
          piVar22 = piVar21;
          if ((int)((uint)*(byte *)(piVar22 + 4) << 0x1f) < 0) {
            piVar29 = (int *)piVar22[5];
            piVar26 = (int *)piVar22[6];
          }
          else {
            piVar29 = (int *)(uint)(*(byte *)(piVar22 + 4) >> 1);
            piVar26 = (int *)((int)piVar22 + 0x11);
          }
          piVar28 = piVar23;
          if (piVar29 <= piVar23) {
            piVar28 = piVar29;
          }
          iVar10 = FUN_0c130b48(piVar24,piVar26,piVar28);
          if (iVar10 == 0) {
            if (piVar29 <= piVar23) goto code_r0x0c814e7a;
          }
          else if (-1 < iVar10) goto LAB_0c8151b4;
          piVar21 = (int *)*piVar22;
          piVar29 = piVar22;
          piVar27 = piVar22;
          if ((int *)*piVar22 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c814f34;
    }
LAB_0c814e8e:
    iVar10 = *piVar27;
LAB_0c814e90:
    piVar29 = piVar22;
    if (iVar10 == 0) goto LAB_0c814f34;
  } while( true );
LAB_0c815098:
  piVar29 = (int *)0x0;
  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
  if ((int *)*piVar29 == piVar23) {
    iVar10 = piVar23[1];
    *piVar29 = iVar10;
    if (iVar10 != 0) {
      *(int **)(iVar10 + 8) = piVar29;
      piVar17 = (int *)piVar29[2];
    }
    piVar23[2] = (int)piVar17;
    piVar21 = (int *)*piVar17;
    if (piVar29 == piVar21) {
      *piVar17 = (int)piVar23;
    }
    if (piVar29 != piVar21) {
      piVar17[1] = (int)piVar23;
    }
    piVar23[1] = (int)piVar29;
    piVar29[2] = (int)piVar23;
    piVar17 = (int *)piVar23[2];
    piVar29 = piVar23;
  }
  *(char *)(piVar29 + 3) = '\x01';
  *(char *)(piVar17 + 3) = '\0';
  piVar29 = (int *)piVar17[1];
  iVar10 = *piVar29;
  piVar17[1] = iVar10;
  if (iVar10 != 0) {
    *(int **)(iVar10 + 8) = piVar17;
  }
  puVar11 = (undefined4 *)piVar17[2];
  piVar29[2] = (int)puVar11;
  piVar21 = (int *)*puVar11;
  if (piVar21 == piVar17) {
    *puVar11 = piVar29;
  }
  if (piVar21 != piVar17) {
    puVar11[1] = piVar29;
  }
  *piVar29 = (int)piVar17;
  piVar17[2] = (int)piVar29;
  piStack_68[10] = piStack_68[10] + 1;
  goto LAB_0c814e94;
code_r0x0c814e7a:
  if (piVar29 < piVar23) {
    iVar10 = FUN_0c130b48(piVar26,piVar24,piVar28);
    if (iVar10 == 0) goto LAB_0c814ff4;
  }
  else {
    iVar10 = FUN_0c130b48(piVar26,piVar24,piVar28);
    if (iVar10 == 0) goto LAB_0c814e8e;
  }
LAB_0c814fee:
  if (-1 < iVar10) goto LAB_0c814e8e;
  goto LAB_0c814ff4;
}


