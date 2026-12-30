// FUN_0c793dd8 @ 0xc793dd8  (thumb)

void FUN_0c793dd8(int param_1,int *param_2,int param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  int *unaff_r4;
  char *pcVar9;
  int *unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  char *pcVar13;
  undefined8 uVar14;
  
  piVar11 = (int *)0x2ccbacd0;
  pcVar13 = (char *)0x2ccbacd0;
  do {
    pcVar9 = pcVar13;
    pcVar13 = pcVar9 + 1;
  } while (*pcVar13 != '\0');
  pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
  if (pcVar13 != (char *)0x3) goto LAB_0c793f7a;
  piVar10 = (int *)param_2[2];
  unaff_r8 = piVar10 + *param_2 * 8;
  piVar6 = piVar10;
  if (piVar10 == unaff_r8) goto LAB_0c793e2e;
  unaff_r4 = (int *)(pcVar9 + -0x2ccbaccf);
  piVar12 = piVar10;
  do {
    unaff_r6 = piVar10;
    if (-1 < (int)((uint)*(ushort *)((int)piVar10 + 0xe) << 0x15)) goto LAB_0c793f6a;
    piVar6 = piVar12;
    if ((int)((uint)*(ushort *)((int)piVar10 + 0xe) << 0x13) < 0) {
      if (unaff_r4 == (int *)(0xd - (uint)*(byte *)((int)piVar10 + 0xd))) goto LAB_0c793f18;
    }
    else if (unaff_r4 == (int *)*piVar10) goto LAB_0c793f76;
LAB_0c793e28:
    piVar10 = piVar10 + 8;
    piVar12 = piVar6;
    if (piVar10 == unaff_r8) {
LAB_0c793e2e:
      unaff_r6 = (int *)0x2cc871d8;
      pcVar9 = (char *)0x2cc871d8;
      do {
        pcVar7 = pcVar9;
        pcVar9 = pcVar7 + 1;
      } while (*pcVar9 != '\0');
      unaff_r9 = piVar6;
      if (pcVar13 != (char *)0x3) goto LAB_0c793f7a;
      piVar12 = (int *)param_2[2];
      unaff_r8 = piVar12 + *param_2 * 8;
      piVar11 = piVar12;
      if (piVar12 == unaff_r8) goto LAB_0c793e7a;
      unaff_r4 = (int *)(pcVar7 + -0x2cc871d7);
      while ((int)((uint)*(ushort *)((int)piVar12 + 0xe) << 0x15) < 0) {
        unaff_r9 = piVar12;
        if (-1 < (int)((uint)*(ushort *)((int)piVar12 + 0xe) << 0x13)) goto LAB_0c793f86;
        piVar6 = piVar12;
        if (unaff_r4 == (int *)(0xd - (uint)*(byte *)((int)piVar12 + 0xd))) goto LAB_0c793f94;
LAB_0c793e72:
        piVar12 = piVar6 + 8;
        piVar6 = piVar12;
        if (piVar12 == unaff_r8) {
LAB_0c793e7a:
          unaff_r6 = (int *)0x2ccad87c;
          pcVar9 = (char *)0x2ccad87c;
          do {
            pcVar7 = pcVar9;
            pcVar9 = pcVar7 + 1;
          } while (*pcVar9 != '\0');
          unaff_r9 = piVar6;
          if (pcVar13 != (char *)0x3) goto LAB_0c793f7a;
          unaff_r4 = (int *)param_2[2];
          piVar11 = unaff_r4 + *param_2 * 8;
          if (unaff_r4 != piVar11) {
            piVar6 = (int *)(pcVar7 + -0x2ccad87b);
            unaff_r8 = unaff_r4;
            do {
              piVar12 = piVar6;
              if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15)) goto LAB_0c793f6a;
              if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13)) {
                if (piVar6 != (int *)*unaff_r8) goto LAB_0c793eba;
                piVar10 = (int *)unaff_r8[2];
LAB_0c794072:
                if ((piVar10 != (int *)0x2ccad87c) &&
                   (iVar4 = FUN_0c130b48(0x2ccad87c,piVar10,piVar6), iVar4 != 0)) goto LAB_0c793eba;
                if (piVar11 != unaff_r8) {
                  pcVar9 = (char *)0x2ccad87c;
                  do {
                    pcVar13 = pcVar9;
                    pcVar9 = pcVar13 + 1;
                  } while (*pcVar13 != '\0');
                  pcVar13 = pcVar13 + -0x2ccad87c;
                  while( true ) {
                    if (unaff_r4 == piVar11) goto LAB_0c793f5e;
                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) break;
                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13)) {
                      if (pcVar13 != (char *)*unaff_r4) goto LAB_0c7940bc;
                      piVar10 = (int *)unaff_r4[2];
LAB_0c794228:
                      if ((piVar10 != (int *)0x2ccad87c) &&
                         (iVar4 = FUN_0c130b48(0x2ccad87c,piVar10,pcVar13), iVar4 != 0))
                      goto LAB_0c7940bc;
                      uVar8 = (uint)*(ushort *)((int)unaff_r4 + 0x1e);
                      if ((int)(uVar8 << 0x1b) < 0) {
                        if ((int)(uVar8 << 0x16) < 0) {
                          uVar14 = *(undefined8 *)(unaff_r4 + 4);
                        }
                        else if ((int)(uVar8 << 0x1a) < 0) {
                          uVar14 = FUN_0c67ddd8(unaff_r4[4]);
                        }
                        else {
                          piVar10 = (int *)(uVar8 << 0x19);
                          if ((int)piVar10 < 0) {
                            uVar14 = FUN_0c67ddb8(unaff_r4[4]);
                          }
                          else if ((int)(uVar8 << 0x18) < 0) {
                            uVar14 = FUN_0c67de50(unaff_r4[4],unaff_r4[5]);
                          }
                          else {
                            if (-1 < (int)(uVar8 << 0x17)) goto LAB_0c794124;
                            uVar14 = FUN_0c67de40(unaff_r4[4],unaff_r4[5]);
                          }
                        }
                        fVar3 = (float)FUN_0c67e49c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
                        *(int *)(param_3 + 0x18) = (int)(fVar3 * 1000.0);
                        pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
                      }
                      else {
                        FUN_0c130d20(4,0x2cc871a8,0x2cc871e4,0x2cc871f8,0x2ccad87c);
                        pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
                      }
                      goto LAB_0c793ec2;
                    }
                    piVar10 = unaff_r4;
                    if (pcVar13 == (char *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd)))
                    goto LAB_0c794228;
LAB_0c7940bc:
                    unaff_r4 = unaff_r4 + 8;
                  }
                  goto LAB_0c793f6a;
                }
                break;
              }
              piVar10 = unaff_r8;
              if (piVar6 == (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd))) goto LAB_0c794072;
LAB_0c793eba:
              unaff_r8 = unaff_r8 + 8;
            } while (unaff_r8 != piVar11);
          }
LAB_0c793ec2:
          piVar10 = (int *)0x2cca5e68;
          pcVar9 = (char *)0x2cca5e68;
          do {
            pcVar7 = pcVar9;
            pcVar9 = pcVar7 + 1;
          } while (*pcVar9 != '\0');
          unaff_r6 = piVar10;
          unaff_r9 = piVar6;
          if (pcVar13 != (char *)0x3) goto LAB_0c793f7a;
          unaff_r4 = (int *)param_2[2];
          piVar6 = (int *)(pcVar7 + -0x2cca5e67);
          piVar11 = unaff_r4 + *param_2 * 8;
          unaff_r8 = unaff_r4;
          while( true ) {
            unaff_r9 = piVar6;
            if (piVar11 == unaff_r8) goto LAB_0c7941d6;
            unaff_r6 = piVar10;
            piVar12 = piVar6;
            if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15)) break;
            piVar12 = unaff_r8;
            if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13)) goto LAB_0c794130;
            if (piVar6 == (int *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd))) {
LAB_0c79413e:
              if ((unaff_r8 == piVar10) ||
                 (iVar4 = FUN_0c130b48(0x2cca5e68,unaff_r8,piVar6), iVar4 == 0)) {
                pcVar9 = (char *)0x2cca5e68;
                do {
                  pcVar7 = pcVar9;
                  pcVar9 = pcVar7 + 1;
                } while (*pcVar7 != '\0');
                unaff_r8 = (int *)(pcVar7 + -(int)piVar10);
                do {
                  unaff_r6 = piVar10;
                  if (piVar11 == unaff_r4) goto LAB_0c793f5e;
                  piVar12 = piVar6;
                  if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c793f6a;
                  if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
                    piVar12 = unaff_r4;
                    if (unaff_r8 == (int *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) {
LAB_0c7941ae:
                      if ((piVar12 == piVar10) ||
                         (iVar4 = FUN_0c130b48(0x2cca5e68,piVar12,unaff_r8), iVar4 == 0))
                      goto LAB_0c7941be;
                    }
                  }
                  else if (unaff_r8 == (int *)*unaff_r4) {
                    piVar12 = (int *)unaff_r4[2];
                    goto LAB_0c7941ae;
                  }
                  unaff_r4 = unaff_r4 + 8;
                } while( true );
              }
            }
LAB_0c793f06:
            unaff_r8 = piVar12 + 8;
          }
          break;
        }
      }
      goto LAB_0c793f6a;
    }
  } while( true );
LAB_0c7941be:
  uVar8 = (uint)*(ushort *)((int)unaff_r4 + 0x1e);
  unaff_r9 = piVar6;
  if ((int)(uVar8 << 0x1b) < 0) {
    if ((int)(uVar8 << 0x16) < 0) {
      uVar14 = *(undefined8 *)(unaff_r4 + 4);
    }
    else if ((int)(uVar8 << 0x1a) < 0) {
      uVar14 = FUN_0c67ddd8(unaff_r4[4]);
    }
    else if ((int)(uVar8 << 0x19) < 0) {
      uVar14 = FUN_0c67ddb8(unaff_r4[4]);
    }
    else if ((int)(uVar8 << 0x18) < 0) {
      uVar14 = FUN_0c67de50(unaff_r4[4],unaff_r4[5]);
    }
    else {
      piVar10 = (int *)(uVar8 << 0x17);
      if (-1 < (int)piVar10) goto LAB_0c794124;
      uVar14 = FUN_0c67de40(unaff_r4[4],unaff_r4[5]);
    }
    fVar3 = (float)FUN_0c67e49c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    if (fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) {
      *(float *)(param_3 + 0x20) = fVar3;
      pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
    }
  }
  else {
    FUN_0c130d20(4,0x2cc871a8,0x2cc871e4,0x2cc871fc,piVar10);
    pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
  }
LAB_0c7941d6:
  piVar6 = (int *)0x2cc87200;
  pcVar9 = (char *)0x2cc87200;
  do {
    pcVar7 = pcVar9;
    pcVar9 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  unaff_r6 = piVar6;
  if (pcVar13 == (char *)0x3) {
    unaff_r4 = (int *)param_2[2];
    piVar11 = unaff_r4 + *param_2 * 8;
    unaff_r8 = unaff_r4;
    while( true ) {
      if (unaff_r8 == piVar11) goto LAB_0c7943be;
      piVar12 = (int *)0x2cc87200;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15)) goto LAB_0c793f6a;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13)) break;
      piVar10 = unaff_r8;
      if (pcVar7 + -0x2cc87200 == (char *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd)))
      goto LAB_0c794318;
LAB_0c794220:
      unaff_r8 = unaff_r8 + 8;
    }
    if (pcVar7 + -0x2cc87200 != (char *)*unaff_r8) goto LAB_0c794220;
    piVar10 = (int *)unaff_r8[2];
LAB_0c794318:
    if ((piVar10 != (int *)0x2cc87200) && (iVar4 = FUN_0c130b48(0x2cc87200), iVar4 != 0))
    goto LAB_0c794220;
    pcVar9 = (char *)0x2cc87200;
    do {
      pcVar13 = pcVar9;
      pcVar9 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    pcVar13 = pcVar13 + -0x2cc87200;
    while( true ) {
      unaff_r6 = piVar6;
      if (piVar11 == unaff_r4) goto LAB_0c793f5e;
      unaff_r6 = (int *)0x2cc87200;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c793f6a;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13)) break;
      piVar10 = unaff_r4;
      if (pcVar13 == (char *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) goto LAB_0c79438a;
LAB_0c79435e:
      unaff_r4 = unaff_r4 + 8;
    }
    if (pcVar13 != (char *)*unaff_r4) goto LAB_0c79435e;
    piVar10 = (int *)unaff_r4[2];
LAB_0c79438a:
    if ((piVar10 != (int *)0x2cc87200) &&
       (iVar4 = FUN_0c130b48(0x2cc87200,piVar10,pcVar13), iVar4 != 0)) goto LAB_0c79435e;
    uVar1 = *(ushort *)((int)unaff_r4 + 0x1e);
    piVar11 = (int *)(uint)uVar1;
    if ((uVar1 & 0x400) == 0) {
LAB_0c7943a6:
      if ((uVar1 & 0x20) == 0) {
        FUN_0c130d20(4,0x2cc871a8,0x2cc871e4,0x2cc87218,0x2cc87200);
        pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
      }
      else {
        iVar4 = unaff_r4[4];
        if (iVar4 < 0) {
          FUN_0c130d20(4,0x2cc87220,0x2cc871e4,0x2cc8721c,0x2cc87200,iVar4);
          pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
        }
        else {
          *(short *)(param_3 + 0x14) = (short)iVar4;
          pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
        }
      }
    }
    else {
      if ((uVar1 & 0x1000) == 0) {
        piVar10 = (int *)unaff_r4[6];
      }
      else {
        piVar10 = unaff_r4 + 4;
      }
      iVar4 = func_0x0c4c9518(piVar10,0x2cc8720c);
      if (iVar4 != 0) goto LAB_0c7943a6;
      *(undefined2 *)(param_3 + 0x14) = 0xffff;
      pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
    }
LAB_0c7943be:
    unaff_r6 = (int *)0x2cc8725c;
    pcVar9 = (char *)0x2cc8725c;
    do {
      pcVar7 = pcVar9;
      pcVar9 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    unaff_r9 = piVar6;
    if (pcVar13 != (char *)0x3) goto LAB_0c793f7a;
    unaff_r4 = (int *)param_2[2];
    piVar6 = (int *)0x2cc8725c;
    piVar11 = unaff_r4 + *param_2 * 8;
    for (unaff_r8 = unaff_r4; unaff_r8 != piVar11; unaff_r8 = unaff_r8 + 8) {
      piVar12 = piVar6;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15)) goto LAB_0c793f6a;
      if ((int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13) < 0) {
        piVar10 = unaff_r8;
        if (pcVar7 + -0x2cc8725c == (char *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd))) {
LAB_0c794418:
          if ((piVar10 == (int *)0x2cc8725c) || (iVar4 = FUN_0c130b48(0x2cc8725c), iVar4 == 0)) {
            pcVar9 = (char *)0x2cc8725c;
            do {
              pcVar13 = pcVar9;
              pcVar9 = pcVar13 + 1;
            } while (*pcVar13 != '\0');
            pcVar13 = pcVar13 + -0x2cc8725c;
            do {
              if (unaff_r4 == piVar11) goto LAB_0c793f5e;
              if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c793f6a;
              if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
                piVar10 = unaff_r4;
                if (pcVar13 == (char *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd)))
                goto LAB_0c794482;
              }
              else if (pcVar13 == (char *)*unaff_r4) {
                piVar10 = (int *)unaff_r4[2];
LAB_0c794482:
                if ((piVar10 == (int *)0x2cc8725c) ||
                   (iVar4 = FUN_0c130b48(0x2cc8725c,piVar10,pcVar13), iVar4 == 0)) {
                  if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15) < 0) {
                    if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
                      piVar10 = unaff_r4 + 4;
                    }
                    else {
                      piVar10 = (int *)unaff_r4[6];
                    }
                    uVar2 = FUN_0c78f690(*(undefined4 *)(param_1 + 0x38),piVar10);
                    *(undefined1 *)(param_3 + 0x13) = uVar2;
                    pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
                  }
                  else {
                    FUN_0c130d20(4,0x2cc871a8,0x2cc871e4,0x2cc87268,0x2cc8725c);
                    pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
                  }
                  goto LAB_0c7944ac;
                }
              }
              unaff_r4 = unaff_r4 + 8;
            } while( true );
          }
        }
      }
      else if (pcVar7 + -0x2cc8725c == (char *)*unaff_r8) {
        piVar10 = (int *)unaff_r8[2];
        goto LAB_0c794418;
      }
    }
LAB_0c7944ac:
    piVar10 = (int *)0x2cc8726c;
    unaff_r6 = (int *)0x2cc8726c;
    piVar6 = (int *)0x2cc8726c;
    do {
      unaff_r9 = piVar6;
      piVar6 = (int *)((int)unaff_r9 + 1);
    } while ((char)*unaff_r9 != '\0');
    if (pcVar13 != (char *)0x3) goto LAB_0c793f7a;
    unaff_r4 = (int *)param_2[2];
    unaff_r8 = (int *)0x2cc8726c;
    piVar12 = unaff_r9 + -0xb321c9b;
    piVar11 = unaff_r4 + *param_2 * 8;
    param_2 = unaff_r4;
    while( true ) {
      if (piVar11 == param_2) {
        return;
      }
      if (-1 < (int)((uint)*(ushort *)((int)param_2 + 0xe) << 0x15)) goto LAB_0c793f6a;
      if (-1 < (int)((uint)*(ushort *)((int)param_2 + 0xe) << 0x13)) break;
      piVar6 = param_2;
      if (piVar12 == (int *)(0xd - (uint)*(byte *)((int)param_2 + 0xd))) goto LAB_0c79450a;
LAB_0c7944f2:
      param_2 = param_2 + 8;
    }
    if (piVar12 != (int *)*param_2) goto LAB_0c7944f2;
    piVar6 = (int *)param_2[2];
LAB_0c79450a:
    if ((piVar6 != (int *)0x2cc8726c) &&
       (iVar4 = FUN_0c130b48(0x2cc8726c,piVar6,piVar12), iVar4 != 0)) goto LAB_0c7944f2;
    pcVar9 = (char *)0x2cc8726c;
    do {
      pcVar7 = pcVar9;
      pcVar9 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    piVar6 = (int *)0x2cc8726c;
    param_2 = (int *)(pcVar7 + -0x2cc8726c);
    while( true ) {
      if (unaff_r4 == piVar11) goto LAB_0c793f5e;
      piVar12 = piVar6;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c793f6a;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13)) break;
      piVar12 = unaff_r4;
      if (param_2 == (int *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) goto LAB_0c7945f8;
LAB_0c794548:
      unaff_r4 = unaff_r4 + 8;
    }
    if (param_2 != (int *)*unaff_r4) goto LAB_0c794548;
    piVar12 = (int *)unaff_r4[2];
LAB_0c7945f8:
    if ((piVar12 != (int *)0x2cc8726c) &&
       (iVar4 = FUN_0c130b48(0x2cc8726c,piVar12,param_2), iVar4 != 0)) goto LAB_0c794548;
    uVar8 = (uint)*(ushort *)((int)unaff_r4 + 0x1e);
    if (-1 < (int)(uVar8 << 0x1b)) {
      FUN_0c130d20(4,0x2cc871a8,0x2cc871e4,0x2cc87278,0x2cc8726c);
      return;
    }
    param_2 = (int *)(uVar8 << 0x16);
    if ((int)param_2 < 0) {
      uVar14 = *(undefined8 *)(unaff_r4 + 4);
LAB_0c794574:
      uVar5 = FUN_0c67e49c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      *(undefined4 *)(param_3 + 0x24) = uVar5;
      return;
    }
    if ((int)(uVar8 << 0x1a) < 0) {
      uVar14 = FUN_0c67ddd8(unaff_r4[4]);
      goto LAB_0c794574;
    }
    if ((int)(uVar8 << 0x19) < 0) {
      uVar14 = FUN_0c67ddb8(unaff_r4[4]);
      goto LAB_0c794574;
    }
    if ((int)(uVar8 << 0x18) < 0) {
      uVar14 = FUN_0c67de50(unaff_r4[4],unaff_r4[5]);
      goto LAB_0c794574;
    }
    unaff_r8 = piVar10;
    if ((int)(uVar8 << 0x17) < 0) {
      uVar14 = FUN_0c67de40(unaff_r4[4],unaff_r4[5]);
      goto LAB_0c794574;
    }
    goto LAB_0c794124;
  }
LAB_0c793f7a:
  FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c793f86:
  piVar6 = unaff_r9;
  if (unaff_r4 == (int *)*unaff_r9) {
    piVar12 = (int *)unaff_r9[2];
LAB_0c793f94:
    if ((piVar12 == unaff_r6) || (iVar4 = FUN_0c130b48(0x2cc871d8,piVar12,unaff_r4), iVar4 == 0)) {
      if (unaff_r8 != piVar6) {
        pcVar9 = (char *)0x2cc871d8;
        do {
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        unaff_r4 = (int *)(pcVar9 + -(int)unaff_r6);
        do {
          piVar12 = piVar6;
          if (-1 < (int)((uint)*(ushort *)((int)piVar11 + 0xe) << 0x15)) goto LAB_0c793f6a;
          if ((int)((uint)*(ushort *)((int)piVar11 + 0xe) << 0x13) < 0) {
            piVar10 = piVar11;
            if (unaff_r4 == (int *)(0xd - (uint)*(byte *)((int)piVar11 + 0xd))) goto LAB_0c794034;
          }
          else if (unaff_r4 == (int *)*piVar11) {
            piVar10 = (int *)piVar11[2];
LAB_0c794034:
            if ((piVar10 == unaff_r6) ||
               (iVar4 = FUN_0c130b48(0x2cc871d8,piVar10,unaff_r4), iVar4 == 0)) goto LAB_0c794044;
          }
          piVar11 = piVar11 + 8;
          if (piVar11 == unaff_r8) goto LAB_0c793f5e;
        } while( true );
      }
      goto LAB_0c793e7a;
    }
  }
  goto LAB_0c793e72;
LAB_0c794044:
  if (piVar11 == unaff_r8) goto LAB_0c793f5e;
  uVar8 = (uint)*(ushort *)((int)piVar11 + 0x1e);
  unaff_r4 = (int *)(uVar8 << 0x1b);
  if (-1 < (int)unaff_r4) {
    FUN_0c130d20(4,0x2cc871a8,0x2cc871e4,0x2cc871e0,unaff_r6);
    pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
    goto LAB_0c793e7a;
  }
  if ((int)(uVar8 << 0x16) < 0) {
    uVar14 = *(undefined8 *)(piVar11 + 4);
  }
  else if ((int)(uVar8 << 0x1a) < 0) {
    uVar14 = FUN_0c67ddd8(piVar11[4]);
  }
  else if ((int)(uVar8 << 0x19) < 0) {
    uVar14 = FUN_0c67ddb8(piVar11[4]);
  }
  else {
    piVar10 = (int *)(uVar8 << 0x18);
    if ((int)piVar10 < 0) {
      uVar14 = FUN_0c67de50(piVar11[4],piVar11[5]);
    }
    else {
      unaff_r4 = (int *)(uVar8 << 0x17);
      if (-1 < (int)unaff_r4) {
LAB_0c794124:
        FUN_0c124180(0x2cc8eadc,0x67c,0);
        piVar12 = unaff_r8;
LAB_0c794130:
        if (piVar6 != (int *)*piVar12) goto LAB_0c793f06;
        unaff_r8 = (int *)piVar12[2];
        goto LAB_0c79413e;
      }
      uVar14 = FUN_0c67de40(piVar11[4],piVar11[5]);
    }
  }
  fVar3 = (float)FUN_0c67e49c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  *(int *)(param_3 + 0x1c) = (int)(fVar3 * 1000.0);
  pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
  goto LAB_0c793e7a;
LAB_0c793f6a:
  FUN_0c124180(0x2cc8eadc,0x7ca,0);
LAB_0c793f76:
  piVar10 = (int *)unaff_r6[2];
  piVar6 = piVar12;
LAB_0c793f18:
  if ((piVar10 != piVar11) &&
     (iVar4 = FUN_0c130b48(0x2ccbacd0,piVar10,unaff_r4), piVar10 = unaff_r6, iVar4 != 0))
  goto LAB_0c793e28;
  if (unaff_r8 == unaff_r6) goto LAB_0c793e2e;
  pcVar9 = (char *)0x2ccbacd0;
  do {
    pcVar9 = pcVar9 + 1;
  } while (*pcVar9 != '\0');
  unaff_r4 = (int *)(pcVar9 + -(int)piVar11);
  do {
    piVar12 = piVar6;
    if (-1 < (int)((uint)*(ushort *)((int)piVar6 + 0xe) << 0x15)) goto LAB_0c793f6a;
    unaff_r6 = (int *)((uint)*(ushort *)((int)piVar6 + 0xe) << 0x13);
    if ((int)unaff_r6 < 0) {
      piVar10 = piVar6;
      if (unaff_r4 == (int *)(0xd - (uint)*(byte *)((int)piVar6 + 0xd))) {
LAB_0c793fe4:
        if ((piVar10 == piVar11) || (iVar4 = FUN_0c130b48(0x2ccbacd0,piVar10,unaff_r4), iVar4 == 0))
        {
          if (unaff_r8 != piVar6) {
            if ((*(short *)((int)piVar6 + 0x1e) == 4) && (1 < (uint)piVar6[4])) {
              FUN_0c7939c8(param_1,piVar6 + 4,param_3);
              pcVar13 = (char *)(uint)*(ushort *)((int)param_2 + 0xe);
            }
            goto LAB_0c793e2e;
          }
          break;
        }
      }
    }
    else if (unaff_r4 == (int *)*piVar6) {
      piVar10 = (int *)piVar6[2];
      goto LAB_0c793fe4;
    }
    piVar6 = piVar6 + 8;
  } while (piVar6 != unaff_r8);
LAB_0c793f5e:
  FUN_0c124180(0x2cc8eadc,0x41e,0);
  piVar12 = piVar6;
  goto LAB_0c793f6a;
}


