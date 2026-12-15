// FUN_0cb8de30 @ 0xcb8de30  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8de30(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  char *unaff_r4;
  uint unaff_r5;
  uint *puVar16;
  uint *unaff_r6;
  uint uVar17;
  char *pcVar18;
  char *pcVar19;
  byte bVar20;
  ushort uVar21;
  ushort uVar22;
  int *piVar23;
  char *pcVar24;
  uint uVar25;
  int *piVar26;
  uint *puVar27;
  uint *puVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  char cVar31;
  char cVar32;
  bool bVar33;
  undefined8 uVar34;
  int iStack_58;
  char *pcStack_54;
  char *pcStack_50;
  uint uStack_4c;
  char *pcStack_48;
  uint uStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  int *piStack_38;
  int iStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  uint uStack_28;
  
  if (param_1 == 0) {
    iStack_34 = 0x2014f7b4;
  }
  else {
    iStack_34 = 0x2014f7b4;
    if (iRam2014f950 << 0x14 < 0) {
      piVar14 = (int *)*param_3;
      puStack_40 = puRam2014f96c;
      piStack_38 = piVar14;
      if (puRam2014f96c != (uint *)0x0) {
        do {
          if (*piVar14 == *(int *)*puStack_40) {
            if ((int *)*puStack_40 != (int *)0x0) {
              FUN_0cb5f1e4(0x2cd73c04);
              goto LAB_0cb8de72;
            }
            break;
          }
          puStack_40 = (uint *)puStack_40[-1];
        } while (puStack_40 != (uint *)0x0);
      }
      piVar23 = (int *)param_3[1];
      if (piVar14 < piVar23) {
        uVar17 = 0;
        uVar25 = 0;
        do {
          iVar6 = FUN_0ca4ed90(piVar14 + 1,0x2ce9d6ec,0xc);
          if ((iVar6 == 0) && (iVar6 = FUN_0ca4ed90((int)piVar14 + 0x12,0x2ce9d6fa,2), iVar6 == 0))
          {
            iVar6 = 4;
            uVar7 = 9;
            iVar10 = 2;
          }
          else {
            iVar6 = 0x20;
            uVar7 = 0x17;
            iVar10 = 0x10;
          }
          switch((char)piVar14[5]) {
          case '\0':
          case '\x01':
            uVar25 = uVar25 + 1;
            uVar17 = uVar7;
            break;
          case '\x02':
            uVar25 = uVar25 + 1;
            uVar17 = uVar17 + 0xb + iVar10;
            break;
          case '\x03':
            uVar25 = uVar25 + 2;
            uVar17 = uVar17 + 0xf + iVar6;
            break;
          case '\x04':
            uVar25 = uVar25 + 1;
            uVar17 = uVar17 + 5 + iVar10;
          }
          piVar14 = piVar14 + 8;
        } while (piVar14 < piVar23);
        if ((uVar17 < 0x10000) && (uVar25 < 0x100)) {
          uVar17 = uVar17 + uVar25 * 0x10000;
          if (uVar17 != 0) {
            if (puStack_40 == (uint *)0x0) {
              uVar22 = 0x17;
              iVar6 = *(int *)(iStack_34 + 0x1b8);
              if (iVar6 != 0) {
                uVar21 = 0x17;
                do {
                  uVar22 = uVar21;
                  if (*(byte *)(iVar6 + 0x10) < uVar21) break;
                  iVar6 = *(int *)(iVar6 + -4);
                  uVar22 = uVar21 + 1;
                  uVar21 = uVar21 + 1;
                } while (iVar6 != 0);
                if (0x7f < uVar22) {
                  FUN_0cb5f1e4(0x2cd73b64,0x69);
                  goto LAB_0cb8de72;
                }
                uVar22 = uVar22 & 0xff;
              }
              puStack_40 = (uint *)FUN_0cb5fdb4(0x14);
              *(char *)(puStack_40 + 4) = (char)uVar22;
              for (iVar6 = *(int *)(iStack_34 + 0x1b8);
                  (iVar6 != 0 && (*(byte *)(iVar6 + 0x10) < uVar22)); iVar6 = *(int *)(iVar6 + -4))
              {
              }
              FUN_0cb5fe14(0x2014f96c,iVar6,puStack_40);
            }
            puVar5 = puStack_40;
            *puStack_40 = *param_3;
            uVar25 = param_3[2];
            *(char *)((int)puStack_40 + 0x11) = (char)(uVar17 >> 0x10);
            *(short *)(puStack_40 + 3) = (short)uVar25;
            uVar25 = FUN_0cbb5f3c();
            puVar5[1] = uVar25;
            func_0x0cbbb510(uVar25,0,*(undefined1 *)((int)puVar5 + 0x11));
            uVar25 = FUN_0cbb5f3c((short)param_3[2]);
            puVar5[2] = uVar25;
            uVar17 = uVar17 & 0xffff;
            func_0x0cbbb510(uVar25,0,(short)param_3[2]);
            pcVar8 = (char *)FUN_0cbb5f3c(uVar17);
            func_0x0cbbb510(pcVar8,0,uVar17);
            pcStack_30 = (char *)puVar5[2];
            uStack_44 = puVar5[1];
            if (piStack_38 < (int *)param_3[1]) {
              pcStack_2c = (char *)0x1;
              piVar14 = (int *)0x0;
              uVar25 = piStack_38[7];
              pcStack_48 = (char *)0x0;
              pcVar18 = pcVar8;
              piVar23 = piStack_38;
              pcStack_50 = pcVar8;
              uStack_4c = uVar17;
              puStack_3c = param_3;
              if (*(byte *)(piStack_38 + 5) - 3 < 2) goto LAB_0cb8e066;
              do {
                uVar17 = 1;
                piVar26 = piVar23;
LAB_0cb8df90:
                bVar20 = (byte)uVar17;
                piVar15 = piVar26 + 1;
                iVar6 = FUN_0ca4ed90(piVar15,0x2ce9d6ec,0xc);
                if ((iVar6 == 0) &&
                   (iVar6 = FUN_0ca4ed90((int)piVar26 + 0x12,0x2ce9d6fa,2), iVar6 == 0)) {
                  pcVar8 = (char *)(uint)*(ushort *)(piVar26 + 4);
                }
                else {
                  pcVar8 = (char *)0x0;
                }
                piVar23 = piVar26 + 8;
                cVar31 = (char)pcVar8;
                cVar32 = (char)((uint)pcVar8 >> 8);
                pcVar19 = pcStack_2c;
                pcVar24 = pcStack_30;
                switch((char)piVar26[5]) {
                case '\0':
                  pcVar18[2] = '\0';
                  *pcVar18 = '\x01';
                  pcVar18[4] = '\0';
                  pcVar18[1] = bVar20;
                  pcVar18[5] = '(';
                  pcVar18[3] = '\x02';
                  if (pcVar8 != (char *)0x0) goto LAB_0cb8e248;
LAB_0cb8e27a:
                  pcVar18[6] = '\x10';
                  iVar13 = piVar26[4];
                  iVar6 = piVar26[2];
                  iVar10 = piVar26[3];
                  *(int *)(pcVar18 + 7) = *piVar15;
                  *(int *)(pcVar18 + 0xb) = iVar6;
                  *(int *)(pcVar18 + 0xf) = iVar10;
                  *(int *)(pcVar18 + 0x13) = iVar13;
                  cVar31 = (char)piVar26[5];
                  pcVar18 = pcVar18 + 0x17;
                  break;
                case '\x01':
                  *pcVar18 = '\x01';
                  pcVar18[2] = '\0';
                  pcVar18[4] = '\x01';
                  pcVar18[1] = bVar20;
                  pcVar18[5] = '(';
                  pcVar18[3] = '\x02';
                  if (pcVar8 == (char *)0x0) goto LAB_0cb8e27a;
LAB_0cb8e248:
                  pcVar18[7] = cVar31;
                  pcVar18[6] = '\x02';
                  pcVar18[8] = cVar32;
                  cVar31 = (char)piVar26[5];
                  pcVar18 = pcVar18 + 9;
                  break;
                case '\x02':
                  uVar22 = 0x17;
                  puVar9 = *(undefined4 **)(iStack_34 + 0x1b8);
                  puVar11 = puVar9;
                  if (puVar9 == (undefined4 *)0x0) {
LAB_0cb8e430:
                    pcStack_54 = pcVar8;
                    iVar10 = FUN_0cb5fdb4(0x14);
                    cVar31 = (char)uVar22;
                    *(char *)(iVar10 + 0x10) = cVar31;
                    for (iVar6 = *(int *)(iStack_34 + 0x1b8);
                        (iVar6 != 0 && (*(byte *)(iVar6 + 0x10) < uVar22));
                        iVar6 = *(int *)(iVar6 + -4)) {
                    }
                    FUN_0cb5fe14(0x2014f96c,iVar6,iVar10);
                    pcVar8 = pcStack_54;
                  }
                  else {
                    do {
                      if (*piVar26 == *(int *)*puVar11) {
                        cVar31 = *(char *)(puVar11 + 4);
                        goto LAB_0cb8e1fc;
                      }
                      puVar1 = puVar11 + -1;
                      puVar11 = (undefined4 *)*puVar1;
                    } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
                    uVar21 = 0x17;
                    do {
                      uVar22 = uVar21;
                      if (*(byte *)(puVar9 + 4) < uVar21) break;
                      puVar9 = (undefined4 *)puVar9[-1];
                      uVar22 = uVar21 + 1;
                      uVar21 = uVar21 + 1;
                    } while (puVar9 != (undefined4 *)0x0);
                    if (uVar22 < 0x80) {
                      uVar22 = uVar22 & 0xff;
                      goto LAB_0cb8e430;
                    }
                    cVar31 = '\0';
                    pcStack_54 = pcVar8;
                    FUN_0cb5f1e4(0x2cd73bb0,*piVar26,0x69);
                    pcVar8 = pcStack_54;
                  }
LAB_0cb8e1fc:
                  pcVar18[2] = '\0';
                  pcVar18[3] = '\x02';
                  pcVar18[4] = '\x02';
                  pcVar18[5] = '(';
                  pcVar18[1] = bVar20;
                  pcVar18[7] = cVar31;
                  *pcVar18 = (char)pcStack_2c;
                  pcVar18[8] = -1;
                  pcVar19 = pcStack_2c;
                  pcVar24 = pcStack_30;
                  if (pcVar8 == (char *)0x0) {
                    pcVar18[6] = '\x14';
                    iVar13 = piVar26[4];
                    iVar10 = piVar26[3];
                    iVar6 = piVar26[2];
                    *(int *)(pcVar18 + 0xb) = *piVar15;
                    *(int *)(pcVar18 + 0xf) = iVar6;
                    *(int *)(pcVar18 + 0x13) = iVar10;
                    *(int *)(pcVar18 + 0x17) = iVar13;
                    cVar31 = (char)piVar26[5];
                    pcVar18 = pcVar18 + 0x1b;
                  }
                  else {
                    pcVar18[0xb] = (char)pcVar8;
                    pcVar18[0xc] = (char)((uint)pcVar8 >> 8);
                    pcVar18[6] = '\x06';
                    cVar31 = (char)piVar26[5];
                    pcVar18 = pcVar18 + 0xd;
                  }
                  break;
                case '\x03':
                  pcVar18[4] = '\x03';
                  pcVar18[6] = '\x03';
                  pcVar18[1] = '\x01';
                  pcVar18[3] = '\x02';
                  pcVar18[2] = '\0';
                  *pcVar18 = (char)pcStack_2c;
                  pcVar18[5] = '(';
                  pcVar18[7] = (char)piVar26[6];
                  cVar2 = (char)pcStack_2c + '\x01';
                  if (pcVar8 == (char *)0x0) {
                    pcVar18[6] = '\x13';
                    iVar13 = piVar26[2];
                    iVar6 = piVar26[3];
                    iVar10 = piVar26[4];
                    pcVar19 = pcVar18 + 0x1a;
                    *(int *)(pcVar18 + 10) = *piVar15;
                    *(int *)(pcVar18 + 0xe) = iVar13;
                    *(int *)(pcVar18 + 0x12) = iVar6;
                    *(int *)(pcVar18 + 0x16) = iVar10;
                  }
                  else {
                    pcVar18[6] = '\x05';
                    pcVar18[10] = cVar31;
                    pcVar18[0xb] = cVar32;
                    pcVar19 = pcVar18 + 0xc;
                  }
                  *pcVar19 = cVar2;
                  if (-1 < piVar26[6] << 0x1e) {
                    bVar20 = bVar20 & 0xf0;
                  }
                  if ((piVar26[6] & 0x4cU) == 0) {
                    bVar20 = bVar20 & 0xf;
                  }
                  pcVar19[1] = bVar20;
                  pcVar19[2] = '\0';
                  if (pcVar8 == (char *)0x0) {
                    pcVar19[3] = '\x10';
                    iVar6 = piVar26[2];
                    iVar10 = piVar26[3];
                    iVar13 = piVar26[4];
                    pcVar18 = pcVar19 + 0x14;
                    *(int *)(pcVar19 + 4) = *piVar15;
                    *(int *)(pcVar19 + 8) = iVar6;
                    *(int *)(pcVar19 + 0xc) = iVar10;
                    *(int *)(pcVar19 + 0x10) = iVar13;
                  }
                  else {
                    pcVar19[4] = cVar31;
                    pcVar19[5] = cVar32;
                    pcVar18 = pcVar19 + 6;
                    pcVar19[3] = '\x02';
                  }
                  pcVar24 = pcStack_30 + 1;
                  *pcStack_30 = cVar2;
                  pcStack_2c[uStack_44] = (char)((int)piVar26 - (int)piStack_38 >> 5);
                  piVar15 = (int *)puStack_3c[1];
                  pcVar18 = pcVar18 + 1;
                  pcVar8 = (char *)((uint)(pcStack_2c + 2) & 0xff);
                  for (piVar14 = piVar23; (piVar14 < piVar15 && ((char)piVar14[5] == '\x04'));
                      piVar14 = piVar14 + 8) {
                    iVar6 = FUN_0ca4ed90(piVar14 + 1,0x2ce9d6ec,0xc);
                    if ((iVar6 == 0) &&
                       ((iVar6 = FUN_0ca4ed90((int)piVar14 + 0x12,0x2ce9d6fa,2), iVar6 == 0 &&
                        ((short)piVar14[4] == 0x2902)))) {
                      pcVar19 = (char *)((uint)(pcStack_2c + 3) & 0xff);
                      pcStack_30 = pcVar24;
                      pcStack_48 = pcVar8;
                      if ((char)piVar26[5] == '\x03') goto LAB_0cb8e190;
                      goto LAB_0cb8e01e;
                    }
                  }
                  piVar14 = (int *)0x0;
                  cVar31 = (char)piVar26[5];
                  pcVar19 = pcVar8;
                  break;
                case '\x04':
                  if (piVar14 == piVar26) {
                    piVar14 = (int *)0x0;
                    pcStack_2c = pcStack_48;
                  }
                  pcVar18[1] = bVar20;
                  *pcVar18 = (char)pcStack_2c;
                  pcVar18[2] = '\0';
                  if (pcVar8 == (char *)0x0) {
                    pcVar18[3] = '\x10';
                    iVar6 = piVar26[2];
                    iVar10 = piVar26[3];
                    iVar13 = piVar26[4];
                    pcVar8 = pcVar18 + 0x14;
                    *(int *)(pcVar18 + 4) = *piVar15;
                    *(int *)(pcVar18 + 8) = iVar6;
                    *(int *)(pcVar18 + 0xc) = iVar10;
                    *(int *)(pcVar18 + 0x10) = iVar13;
                  }
                  else {
                    pcVar18[4] = cVar31;
                    pcVar18[5] = cVar32;
                    pcVar8 = pcVar18 + 6;
                    pcVar18[3] = '\x02';
                  }
                  cVar31 = (char)piVar26[5];
                  pcVar18 = pcVar8 + 1;
                  break;
                default:
                  goto LAB_0cb8e01e;
                }
                pcStack_30 = pcVar24;
                if (cVar31 == '\x03') {
LAB_0cb8e190:
                  piVar15 = (int *)puStack_3c[1];
                  pcStack_30 = pcVar24;
                  pcVar8 = pcStack_50;
                  uVar17 = uStack_4c;
                  param_3 = puStack_3c;
                  pcStack_2c = pcVar19;
                }
                else {
LAB_0cb8e01e:
                  *pcStack_30 = (char)pcStack_2c;
                  pcStack_2c[uStack_44 - 1] = (char)((int)piVar26 - (int)piStack_38 >> 5);
                  bVar33 = pcStack_48 != pcStack_2c;
                  pcStack_2c = pcVar19;
                  if (bVar33) {
                    pcStack_2c = (char *)((uint)(pcVar19 + 1) & 0xff);
                  }
                  piVar15 = (int *)puStack_3c[1];
                  pcStack_30 = pcStack_30 + 1;
                  pcVar8 = pcStack_50;
                  uVar17 = uStack_4c;
                  param_3 = puStack_3c;
                }
                pcStack_50 = pcVar8;
                uStack_4c = uVar17;
                puStack_3c = param_3;
                if (piVar15 <= piVar23) goto LAB_0cb8e1a6;
                uVar25 = piVar26[0xf];
              } while (1 < *(byte *)(piVar26 + 0xd) - 3);
LAB_0cb8e066:
              uVar17 = uVar25 & 1;
              piVar26 = piVar23;
              if ((int)(uVar25 << 0x1e) < 0) {
                if ((int)(uVar25 << 0x1d) < 0) {
                  uVar17 = uVar17 | 0x30;
                }
                else {
                  uVar17 = uVar17 | 0x10;
                }
                if ((int)(uVar25 << 0x1c) < 0) {
                  uVar17 = uVar17 | 0x40;
                }
                if ((int)(uVar25 << 0x1b) < 0) {
                  uVar17 = uVar17 | 0x80;
                }
              }
              goto LAB_0cb8df90;
            }
LAB_0cb8e1a6:
            *(ushort *)((int)puStack_40 + 0xe) = *(ushort *)((int)puStack_40 + 0xe) | 0x40;
            FUN_0cb99504(pcVar8,uVar17,0,&UNK_0cb8ea25,(char)puStack_40[4]);
            goto FUN_0ca56d98;
          }
        }
        else {
          FUN_0cb5f1e4(0x2cd73b14,uVar25,uVar17,0xff);
        }
      }
    }
  }
LAB_0cb8de72:
  if (*(code **)(iStack_34 + 0x10c) != (code *)0x0) {
    (**(code **)(iStack_34 + 0x10c))(1,*param_3,(short)param_3[2]);
  }
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  cVar32 = SCARRY4((int)&iStack_58,0x34);
  cVar31 = (int)&stack0xffffffdc < 0;
  uVar17 = 0x20133f48;
  if (param_3 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar29 = 0xca56dc5;
    uVar34 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar34 >> 0x20);
    puVar16 = (uint *)uVar34;
    if (cVar31 != cVar32) goto code_r0x0ca56e66;
    puVar28 = &uStack_28;
    puVar27 = (uint *)(puVar16[1] & 0xfffffffc);
    uStack_28 = uVar17;
    if ((puVar16[1] & 1) == 0) {
      if ((uint *)0xf < puVar27) {
        param_3 = (uint *)puVar16[3];
        puVar5 = (uint *)param_3[2];
        if (puVar5 != puVar16) goto LAB_0ca56e2e;
        param_3 = (uint *)param_3[1];
        if (puVar27 < (uint *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (uint *)puVar5[2];
        if (param_3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar34 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar27;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar34 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(uint **)(iVar6 + 0xc) = puVar27;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar27) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar27;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar34 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar31 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (uint *)(param_3[1] & 0xfffffffc);
        cVar31 = SBORROW4((int)param_3,(int)puVar27);
        if (puVar27 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar32 = '\0';
      uVar29 = 0xca56e63;
      uVar34 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar28;
      if (cVar32 != cVar31) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar34 >> 0x20);
      puVar16 = (uint *)uVar34;
      *(undefined4 *)((int)puVar4 + -4) = uVar29;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint **)((int)puVar4 + -0x14) = param_3;
      param_3 = (uint *)0x0;
      puVar28 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar10 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar6 + 0x18);
      uVar29 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar29);
      puVar27 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar31 = SBORROW4((int)puVar27,(int)*(uint **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar27 == *(uint **)((int)puVar4 + -0x50)) {
        uVar17 = *(uint *)((int)puVar4 + -0x4c);
        uVar25 = *(uint *)((int)puVar4 + -0x48);
        uVar7 = *(uint *)((int)puVar4 + -0x44);
        *puVar16 = *(uint *)((int)puVar4 + -0x50);
        puVar16[1] = uVar17;
        puVar16[2] = uVar25;
        puVar16[3] = uVar7;
        uVar17 = *(uint *)((int)puVar4 + -0x3c);
        uVar25 = *(uint *)((int)puVar4 + -0x38);
        puVar16[4] = *(uint *)((int)puVar4 + -0x40);
        puVar16[5] = uVar17;
        puVar16[6] = uVar25;
        return puVar16;
      }
      uVar30 = 0xca56ef3;
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar31 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar30;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar29,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar25 = 0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar25 = param_3[-1];
      puVar16 = (uint *)(uVar25 & 1);
      if (puVar16 == (uint *)0x0) {
        func_0x0cbbb510(&piStack_38,0,0x20);
        FUN_0c9e8620(0,&piStack_38,8,0);
        uVar17 = 0x2ce28000;
        uStack_4c = uStack_28;
        pcStack_50 = pcStack_2c;
        pcStack_54 = pcStack_30;
        iStack_58 = iStack_34;
        pcStack_48 = unaff_r4;
        uStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,piStack_38);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_3[-1] = uVar25 & 0xfffffffe;
      uVar25 = uVar25 & 0xfffffffc;
      puVar4 = param_3 + -2;
      puVar5[7] = puVar5[7] - uVar25;
      puVar27 = (uint *)((int)puVar4 + uVar25);
      uVar17 = puVar27[1];
      unaff_r6 = puVar16;
      if ((int)(uVar17 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar27 = uVar25;
        puVar27[1] = uVar17 | 2;
      }
      else {
        uVar17 = uVar17 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar27 + uVar17);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar27 + uVar17) != uVar17) goto LAB_0ca56cd8;
        uVar7 = puVar27[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar12 = puVar27[2];
        *(uint *)(uVar7 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar27[3];
        }
        uVar25 = uVar25 + uVar17;
        param_3[-1] = param_3[-1] & 3 | uVar25;
        *unaff_r6 = uVar25;
        puVar27 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - param_3[-2]);
        uVar17 = puVar4[1];
        unaff_r6 = (uint *)(uVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar4[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        uVar12 = puVar4[2];
        *(uint *)(uVar7 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar4[3];
        }
        uVar25 = uVar25 + (uVar17 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar25;
        *puVar27 = uVar25;
      }
      uVar25 = puVar4[1];
      uVar7 = uVar25 & 0xfffffffc;
      uVar17 = uVar25;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar17 = uVar25 << 0x1f;
      if ((int)uVar17 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar25 >> 4)) * 0x10;
        iVar6 = iVar10 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar10 = 0x120;
      }
      uVar17 = iVar10 + (int)puVar5;
      uVar34 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar12 = iVar6 + (int)puVar5;
      uVar3 = *(uint *)(uVar17 + 0x34);
      if (*(uint *)(uVar17 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar25 = uVar3;
        uVar17 = *(uint *)(uVar25 + 4);
        if ((uVar17 == 0) || (uVar17 = uVar17 & 0xfffffffc, uVar7 <= uVar17)) {
          *(uint **)(uVar12 + 8) = puVar4;
          puVar4[2] = uVar25;
          puVar4[3] = uVar12;
          *(uint **)(uVar25 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar17 = *(uint *)(uVar25 + 8);
        uVar12 = uVar25;
        uVar3 = uVar17;
      } while (uVar17 != 0);
    }
    *(uint **)(uVar25 + 8) = puVar4;
    puVar4[2] = uVar17;
    puVar4[3] = uVar25;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar16 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar16);
      unaff_r6 = puVar16;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar34 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar34;
      *(int *)(uVar17 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar7;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar34 >> 0x20);
    }
  }
  return puVar4;
}


