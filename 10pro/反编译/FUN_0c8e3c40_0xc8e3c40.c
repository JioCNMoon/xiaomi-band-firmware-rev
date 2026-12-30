// FUN_0c8e3c40 @ 0xc8e3c40  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e3c40(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int *piVar12;
  uint *puVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  byte *unaff_r4;
  byte *pbVar21;
  byte *unaff_r5;
  byte *pbVar22;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar23;
  int *unaff_r8;
  int unaff_r10;
  int *unaff_r11;
  char cVar24;
  bool bVar25;
  float in_s13;
  float fVar26;
  float fVar27;
  float fVar28;
  byte *pbVar29;
  float in_s15;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e3c40:
  if (((uint)param_4 & (uint)unaff_r6) != 0) {
    unaff_r5 = unaff_r5 + 1;
  }
LAB_0c8e314e:
  fVar28 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  pbVar29 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (pbVar29 < unaff_r5) {
    pbVar29 = unaff_r5;
  }
  if (pbVar29 == (byte *)0x1) {
    unaff_r6 = (byte *)unaff_r11[1];
    if ((byte *)0x1 < unaff_r6) {
      pbVar29 = (byte *)0x2;
      pbVar14 = (byte *)0x1;
      goto LAB_0c8e35ec;
    }
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar4 = *unaff_r11;
    *unaff_r11 = (int)puVar3;
    if (iVar4 != 0) {
      pbVar29 = (byte *)0x2;
      goto LAB_0c8e3198;
    }
    pbVar29 = (byte *)0x2;
    *puVar3 = 0;
    unaff_r11[1] = 2;
LAB_0c8e31b4:
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)pbVar29 * 4 - iVar4 != 0);
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 != (int *)0x0) {
      pbVar14 = pbVar29 + -1;
      pbVar22 = (byte *)piVar12[1];
      if (((uint)pbVar14 & (uint)pbVar29) != 0) {
        if (pbVar29 <= pbVar22) {
          pbVar22 = pbVar22 + -((int)pbVar29 * ((uint)pbVar22 / (uint)pbVar29));
        }
        *(undefined4 *)(*unaff_r11 + (int)pbVar22 * 4) = 0x2013d444;
        piVar5 = (int *)*piVar12;
joined_r0x0c8e31f2:
        if (piVar5 != (int *)0x0) {
          do {
            piVar7 = piVar5;
            pbVar14 = (byte *)piVar7[1];
            if (pbVar29 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)pbVar29 * ((uint)pbVar14 / (uint)pbVar29));
            }
            if (pbVar14 != pbVar22) {
              if (*(int *)(*unaff_r11 + (int)pbVar14 * 4) != 0) goto code_r0x0c8e3204;
              *(int **)(*unaff_r11 + (int)pbVar14 * 4) = piVar12;
            }
            piVar5 = (int *)*piVar7;
            piVar12 = piVar7;
            pbVar22 = pbVar14;
            if ((int *)*piVar7 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8e3240;
      }
LAB_0c8e3dd4:
      *(undefined4 *)(*unaff_r11 + ((uint)pbVar22 & (uint)pbVar14) * 4) = 0x2013d444;
      uVar19 = (uint)pbVar22 & (uint)pbVar14;
      piVar5 = (int *)*piVar12;
      while (piVar7 = piVar5, piVar7 != (int *)0x0) {
        uVar23 = piVar7[1] & (uint)pbVar14;
        if (uVar23 != uVar19) {
          if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar23 * 4) = piVar12;
          }
          else {
            *piVar12 = *piVar7;
            *piVar7 = **(int **)(*unaff_r11 + uVar23 * 4);
            **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar7;
            piVar7 = piVar12;
            uVar23 = uVar19;
          }
        }
        uVar19 = uVar23;
        piVar12 = piVar7;
        piVar5 = (int *)*piVar7;
      }
    }
LAB_0c8e3240:
    unaff_r6 = (byte *)unaff_r11[1];
LAB_0c8e3244:
    iVar4 = *unaff_r11;
    if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0) {
      unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(unaff_r6 + -1));
    }
    else if (unaff_r6 <= unaff_r4) {
      iVar15 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar15;
      piVar12 = *(int **)(iVar4 + iVar15);
      if (piVar12 != (int *)0x0) goto LAB_0c8e2ca2;
      goto LAB_0c8e326a;
    }
    iVar15 = (int)unaff_r4 << 2;
    *(int *)(unaff_r7 + 0x1c) = iVar15;
  }
  else {
    pbVar14 = pbVar29 + -1;
    if (((uint)pbVar14 & (uint)pbVar29) != 0) {
      pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
    }
    unaff_r6 = (byte *)unaff_r11[1];
    if (unaff_r6 < pbVar29) {
      cVar24 = (int)(pbVar29 + -0x40000000) < 0;
      if (pbVar29 < (byte *)0x40000000) {
        puVar3 = (undefined4 *)FUN_0c689664((int)pbVar29 << 2);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar3;
        if (iVar4 != 0) {
LAB_0c8e3198:
          FUN_0c688864(iVar4,unaff_r11[1] << 2);
          puVar3 = (undefined4 *)*unaff_r11;
        }
        pbVar14 = (byte *)0x0;
        unaff_r11[1] = (int)pbVar29;
        *puVar3 = 0;
        if (pbVar29 != (byte *)0x1) goto LAB_0c8e31b4;
        piVar12 = (int *)unaff_r11[2];
        if (piVar12 != (int *)0x0) {
          pbVar22 = (byte *)piVar12[1];
          goto LAB_0c8e3dd4;
        }
        goto LAB_0c8e3240;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e35ec:
    if (unaff_r6 <= pbVar29) goto LAB_0c8e3244;
    fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    pbVar10 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
    pbVar22 = pbVar29;
    if (((byte *)0x2 < unaff_r6) && (pbVar14 = unaff_r6 + -1, ((uint)pbVar14 & (uint)unaff_r6) == 0)
       ) {
      if ((byte *)0x1 < pbVar10) {
        pbVar14 = (byte *)(0x20 - LZCOUNT(pbVar10 + -1));
        pbVar10 = (byte *)(1 << ((uint)pbVar14 & 0xff));
        if (pbVar29 < pbVar10) goto LAB_0c8e370a;
        goto LAB_0c8e3636;
      }
      if (pbVar10 <= pbVar29) goto LAB_0c8e410a;
      pbVar22 = (byte *)0x1;
LAB_0c8e363e:
      puVar3 = (undefined4 *)FUN_0c689664((int)pbVar22 * 4);
      iVar4 = *unaff_r11;
      *unaff_r11 = (int)puVar3;
      if (iVar4 == 0) {
        unaff_r11[1] = (int)pbVar22;
      }
      else {
        FUN_0c688864(iVar4,unaff_r11[1] << 2);
        puVar3 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)pbVar22;
      }
      pbVar29 = (byte *)0x0;
      *puVar3 = 0;
      if (pbVar22 == (byte *)0x1) {
        piVar12 = (int *)unaff_r11[2];
        if (piVar12 != (int *)0x0) {
          pbVar14 = (byte *)piVar12[1];
LAB_0c8e54f2:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar14 & (uint)pbVar29) * 4) = 0x2013d444;
          uVar19 = (uint)pbVar14 & (uint)pbVar29;
          piVar5 = (int *)*piVar12;
          while (piVar7 = piVar5, piVar7 != (int *)0x0) {
            uVar23 = piVar7[1] & (uint)pbVar29;
            if (uVar23 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar23 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar7;
                *piVar7 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar7;
                piVar7 = piVar12;
                uVar23 = uVar19;
              }
            }
            uVar19 = uVar23;
            piVar12 = piVar7;
            piVar5 = (int *)*piVar7;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar22 * 4 != iVar4);
        piVar12 = (int *)unaff_r11[2];
        if (piVar12 != (int *)0x0) {
          pbVar29 = pbVar22 + -1;
          pbVar14 = (byte *)piVar12[1];
          if (((uint)pbVar29 & (uint)pbVar22) == 0) goto LAB_0c8e54f2;
          if (pbVar22 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)pbVar22 * ((uint)pbVar14 / (uint)pbVar22));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar14 * 4) = 0x2013d444;
LAB_0c8e36b2:
          pbVar29 = pbVar14;
          piVar5 = piVar12;
          piVar12 = (int *)*piVar5;
          if (piVar12 != (int *)0x0) {
            while( true ) {
              pbVar14 = (byte *)piVar12[1];
              if (pbVar22 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar22 * ((uint)pbVar14 / (uint)pbVar22));
              }
              if (pbVar14 == pbVar29) goto LAB_0c8e36b2;
              if (*(int *)(*unaff_r11 + (int)pbVar14 * 4) == 0) break;
              *piVar5 = *piVar12;
              *piVar12 = **(int **)(*unaff_r11 + (int)pbVar14 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar14 * 4) = piVar12;
              piVar12 = (int *)*piVar5;
              if (piVar12 == (int *)0x0) goto LAB_0c8e3240;
            }
            *(int **)(*unaff_r11 + (int)pbVar14 * 4) = piVar5;
            goto LAB_0c8e36b2;
          }
        }
      }
      goto LAB_0c8e3240;
    }
    pbVar10 = (byte *)FUN_0c14b6ec();
    if (pbVar29 < pbVar10) {
LAB_0c8e370a:
      pbVar22 = pbVar10;
      if (unaff_r6 <= pbVar10) goto LAB_0c8e3240;
LAB_0c8e3636:
      cVar24 = (int)(pbVar22 + -0x40000000) < 0;
      if (pbVar22 < (byte *)0x40000000) goto LAB_0c8e363e;
      goto LAB_0c8e57c2;
    }
LAB_0c8e410a:
    if (pbVar29 != (byte *)0x0) goto LAB_0c8e3636;
    iVar4 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar4 == 0) {
      unaff_r11[1] = 0;
      iVar4 = 0;
    }
    else {
      FUN_0c688864(iVar4,unaff_r11[1] << 2);
      iVar4 = *unaff_r11;
      unaff_r11[1] = 0;
    }
    iVar15 = (int)unaff_r4 << 2;
    unaff_r6 = (byte *)0x0;
    *(int *)(unaff_r7 + 0x1c) = iVar15;
  }
LAB_0c8e2c9a:
  piVar12 = *(int **)(iVar4 + iVar15);
  if (piVar12 == (int *)0x0) {
LAB_0c8e326a:
    *unaff_r8 = unaff_r11[2];
    iVar15 = *(int *)(unaff_r7 + 0x1c);
    unaff_r11[2] = (int)unaff_r8;
    *(undefined4 *)(iVar4 + iVar15) = 0x2013d444;
    if (*unaff_r8 != 0) {
      pbVar29 = *(byte **)(*unaff_r8 + 4);
      if (((uint)unaff_r6 & (uint)(unaff_r6 + -1)) == 0) {
        pbVar29 = (byte *)((uint)pbVar29 & (uint)(unaff_r6 + -1));
      }
      else if (unaff_r6 <= pbVar29) {
        pbVar29 = pbVar29 + -((int)unaff_r6 * ((uint)pbVar29 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)pbVar29 * 4) = unaff_r8;
    }
  }
  else {
LAB_0c8e2ca2:
    *unaff_r8 = *piVar12;
    *piVar12 = (int)unaff_r8;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
  iVar4 = *(int *)(unaff_r7 + 0x20);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
  *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar4 + 0x14);
  if ((undefined1 *)(iVar4 + 0x14) != unaff_r7 + 0xc4) {
    pbVar29 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar29[-1] << 0x1f) < 0) {
      uVar23 = *(uint *)(pbVar29 + 3);
      pbVar29 = *(byte **)(pbVar29 + 7);
      uVar19 = uVar23;
      if (uVar23 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
      pbVar14 = pbVar29 + (uVar23 - 4 & 0xfffffffc) + 4;
      pbVar22 = pbVar29;
      uVar20 = uVar23;
      do {
        pbVar10 = pbVar22 + 4;
        uVar20 = unaff_r10 * uVar20 ^
                 unaff_r10 *
                 (unaff_r10 * *(int *)pbVar22 ^ (uint)(unaff_r10 * *(int *)pbVar22) >> 0x18);
        pbVar22 = pbVar10;
      } while (pbVar10 != pbVar14);
      uVar19 = uVar23 & 3;
      if (uVar19 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
      if (uVar19 == 3) {
        uVar20 = uVar20 ^ (uint)pbVar14[2] << 0x10 ^ (uint)pbVar14[1] << 8;
        goto LAB_0c8e2b8e;
      }
      if (uVar19 == 1) goto LAB_0c8e2b8e;
    }
    else {
      uVar23 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar19 = uVar23;
      if (3 < uVar23) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar14 = pbVar29;
      uVar20 = uVar19;
      uVar23 = uVar19;
      if (uVar19 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar20 = uVar20 ^ (uint)pbVar14[1] << 8;
LAB_0c8e2b8e:
      uVar20 = unaff_r10 * (*pbVar14 ^ uVar20);
    }
    uVar19 = unaff_r10 * (uVar20 ^ uVar20 >> 0xd);
    unaff_r6 = (byte *)unaff_r11[1];
    unaff_r4 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    if (unaff_r6 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      pbVar14 = unaff_r6 + -1;
      *(uint *)(unaff_r7 + 0x18) = (uint)unaff_r6 & (uint)pbVar14;
      if (((uint)unaff_r6 & (uint)pbVar14) == 0) {
        pbVar22 = (byte *)((uint)unaff_r4 & (uint)pbVar14);
      }
      else {
        pbVar22 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          pbVar22 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar12 = *(int **)(*unaff_r11 + (int)pbVar22 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar22 << 2;
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x10) = pbVar14;
        *(byte **)(unaff_r7 + 0x14) = pbVar29;
        do {
          pbVar29 = (byte *)piVar12[1];
          if (unaff_r4 != pbVar29) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar22 != (byte *)((uint)pbVar29 & *(uint *)(unaff_r7 + 0x10))) ||
                   (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c8e2c28;
                pbVar29 = (byte *)piVar12[1];
              } while (unaff_r4 != pbVar29);
            }
            else {
              do {
                if (unaff_r6 <= pbVar29) {
                  pbVar29 = pbVar29 + -((int)unaff_r6 * ((uint)pbVar29 / (uint)unaff_r6));
                }
                if ((pbVar22 != pbVar29) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c8e2c28;
                pbVar29 = (byte *)piVar12[1];
              } while (unaff_r4 != pbVar29);
            }
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar12[3] == uVar23) &&
               (iVar4 = FUN_0c130b48(piVar12[4],*(undefined4 *)(unaff_r7 + 0x14),uVar23), iVar4 == 0
               )) goto LAB_0c8e2cb6;
          }
          else if (uVar23 == bVar1 >> 1) {
            if (uVar23 == 0) goto LAB_0c8e2cb6;
            pcVar8 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
            piVar5 = piVar12 + 2;
            while( true ) {
              piVar5 = (int *)((int)piVar5 + 1);
              pcVar8 = pcVar8 + 1;
              if (*(char *)piVar5 != *pcVar8) break;
              if ((char *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)piVar5)) == (char *)0x0)
              goto LAB_0c8e2cb6;
            }
          }
          piVar12 = (int *)*piVar12;
          if (piVar12 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2c28:
    unaff_r8 = (int *)FUN_0c689664(0x1c);
    pbVar29 = (byte *)(unaff_r8 + 2);
    if (pbVar29 != (byte *)0x0) {
      param_3 = *(byte **)(unaff_r7 + 0x24);
      pbVar14 = (byte *)((uint)param_3[-1] << 0x1f);
      if (-1 < (int)pbVar14) {
        iVar4 = *(int *)(param_3 + 3);
        iVar15 = *(int *)(param_3 + 7);
        *(undefined4 *)pbVar29 = *(undefined4 *)(param_3 + -1);
        unaff_r8[3] = iVar4;
        unaff_r8[4] = iVar15;
LAB_0c8e2c4c:
        iVar4 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        unaff_r8[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        unaff_r8[6] = iVar4;
        goto LAB_0c8e2c5a;
      }
      uVar19 = *(uint *)(param_3 + 3);
      uVar9 = *(undefined4 *)(param_3 + 7);
      if (uVar19 < 0xb) {
        *(char *)(unaff_r8 + 2) = (char)(uVar19 << 1);
        iVar4 = (int)unaff_r8 + 9;
LAB_0c8e3ce4:
        func_0x0ca00680(iVar4,uVar9,uVar19 + 1);
        goto LAB_0c8e2c4c;
      }
      cVar24 = (int)(uVar19 + 0x11) < 0;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar9;
      if (uVar19 < 0xfffffff0) {
        uVar23 = uVar19 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
        iVar4 = FUN_0c689664(uVar23);
        uVar23 = *(uint *)(unaff_r7 + 0x18);
        unaff_r8[4] = iVar4;
        unaff_r8[2] = uVar23 | 1;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x14);
        unaff_r8[3] = uVar19;
        goto LAB_0c8e3ce4;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2c5a:
    in_s13 = (float)unaff_r11[4];
    in_s15 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)unaff_r6 * in_s13;
    param_3 = (byte *)0x0;
    unaff_r8[1] = (int)unaff_r4;
    *unaff_r8 = 0;
    if (in_s15 != fVar28 && in_s15 < fVar28 == (NAN(in_s15) || NAN(fVar28))) {
      unaff_r5 = (byte *)((int)unaff_r6 * 2);
      if ((byte *)0x2 < unaff_r6) {
        param_4 = unaff_r6 + -1;
        goto code_r0x0c8e3c40;
      }
      unaff_r5 = unaff_r5 + 1;
      goto LAB_0c8e314e;
    }
    if (unaff_r6 == (byte *)0x0) goto LAB_0c8e3c4c;
    iVar4 = *unaff_r11;
    iVar15 = *(int *)(unaff_r7 + 0x1c);
    goto LAB_0c8e2c9a;
  }
  if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
  }
  pbVar14 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar9 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar29 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar9;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar29 == (byte *)0x0) goto LAB_0c8e2d00;
  do {
    pbVar22 = pbRam2013d428 + (int)pbVar14 * 4;
    pbVar22[0] = 0;
    pbVar10 = pbRam2013d430;
    pbVar22[1] = 0;
    pbVar22[2] = 0;
    pbVar22[3] = 0;
    pbVar14 = pbVar14 + 1;
  } while (pbVar29 != pbVar14);
  pbRam2013d430 = (byte *)0x0;
  uRam2013d434 = 0;
  if (pbVar10 == (byte *)0x0) goto LAB_0c8e2d00;
  pbVar14 = pbVar10 + 8;
  FUN_0c15daf8(pbVar14,unaff_r7 + 0x44);
  *(undefined4 *)(pbVar10 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
  pbVar10[0x18] = unaff_r7[0x54];
  if ((int)((uint)pbVar10[8] << 0x1f) < 0) {
    pbVar21 = *(byte **)(pbVar10 + 0xc);
    pbVar22 = *(byte **)(pbVar10 + 0x10);
  }
  else {
    pbVar21 = (byte *)(uint)(pbVar10[8] >> 1);
    pbVar22 = pbVar10 + 9;
  }
  piVar12 = *(int **)pbVar10;
  param_3 = pbVar22;
  pbVar29 = pbVar21;
  if ((byte *)0x3 < pbVar21) {
    pbVar29 = pbVar22;
    pbVar18 = pbVar21;
    do {
      param_3 = pbVar29 + 4;
      pbVar18 = (byte *)((int)pbVar18 * 0x5bd1e995 ^
                        (*(int *)pbVar29 * 0x5bd1e995 ^ (uint)(*(int *)pbVar29 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar29 = param_3;
    } while (param_3 != pbVar22 + ((uint)(pbVar21 + -4) & 0xfffffffc) + 4);
    pbVar29 = (byte *)((uint)pbVar21 & 3);
    pbVar22 = pbVar22 + ((uint)(pbVar21 + -4) & 0xfffffffc) + 4;
    pbVar21 = pbVar18;
  }
  if (pbVar29 == (byte *)0x2) {
LAB_0c8e3b68:
    pbVar21 = (byte *)((uint)pbVar21 ^ (uint)pbVar22[1] << 8);
LAB_0c8e26ba:
    param_3 = (byte *)0x5bd1e995;
    pbVar21 = (byte *)(((uint)*pbVar22 ^ (uint)pbVar21) * 0x5bd1e995);
  }
  else {
    if (pbVar29 == (byte *)0x3) {
      pbVar21 = (byte *)((uint)pbVar21 ^ (uint)pbVar22[2] << 0x10);
      goto LAB_0c8e3b68;
    }
    if (pbVar29 == (byte *)0x1) goto LAB_0c8e26ba;
  }
  uVar19 = ((uint)pbVar21 ^ (uint)pbVar21 >> 0xd) * 0x5bd1e995;
  pbVar21 = (byte *)(uVar19 ^ uVar19 >> 0xf);
  *(byte **)(pbVar10 + 4) = pbVar21;
  pbVar22 = pbRam2013d42c;
  if (pbRam2013d42c != (byte *)0x0) {
    param_3 = pbRam2013d42c + -1;
    uVar19 = (uint)pbRam2013d42c & (uint)param_3;
    *(byte **)(unaff_r7 + 0x24) = param_3;
    pbVar18 = pbRam2013d428;
    if (uVar19 == 0) {
      pbVar17 = (byte *)((uint)param_3 & (uint)pbVar21);
    }
    else {
      pbVar17 = pbVar21;
      if (pbVar22 <= pbVar21) {
        pbVar17 = pbVar21 + -((int)pbVar22 * ((uint)pbVar21 / (uint)pbVar22));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4) == (undefined4 *)0x0) ||
       (pbVar29 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4),
       pbVar29 == (byte *)0x0)) {
LAB_0c8e277c:
      fVar28 = (float)(uRam2013d434 + 1);
      fVar26 = (float)pbVar22 * fRam2013d438;
      if (fVar28 == fVar26 || fVar28 < fVar26 != (NAN(fVar28) || NAN(fVar26))) goto LAB_0c8e289a;
      unaff_r4 = (byte *)((int)pbVar22 * 2);
      if (pbVar22 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar28 = (float)FPRoundInt(fVar28 / fRam2013d438,0x20,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar22) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar14) {
        unaff_r4 = pbVar14;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar28 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      pbVar29 = unaff_r4;
      if (((byte *)0x2 < pbVar22) && (pbVar14 = pbVar22 + -1, ((uint)pbVar14 & (uint)pbVar22) == 0))
      {
        if ((byte *)0x1 < pbVar21) {
          pbVar14 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
          pbVar18 = (byte *)(1 << ((uint)pbVar14 & 0xff));
          if (unaff_r4 < pbVar18) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar21 <= unaff_r4) goto LAB_0c8e3baa;
        pbVar29 = (byte *)0x1;
LAB_0c8e4450:
        pbVar22 = (byte *)FUN_0c689664((int)pbVar29 * 4);
        pbVar14 = pbRam2013d428;
        bVar25 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar22;
        if (bVar25) {
          FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
        }
        pbVar21 = (byte *)0x0;
        pbVar14 = pbRam2013d428;
        pbRam2013d42c = pbVar29;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        if (pbVar29 == (byte *)0x1) {
          pbVar22 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar14 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar18 = pbRam2013d430;
            pbVar29 = pbRam2013d428 + ((uint)pbVar14 & (uint)pbVar21) * 4;
            pbVar29[0] = 0x30;
            pbVar29[1] = 0xd4;
            pbVar29[2] = 0x13;
            pbVar29[3] = 0x20;
            uVar19 = (uint)pbVar14 & (uint)pbVar21;
            pbVar29 = *(byte **)pbVar18;
            while (pbVar14 = pbVar29, pbVar22 = pbRam2013d42c, pbVar14 != (byte *)0x0) {
              uVar23 = *(uint *)(pbVar14 + 4) & (uint)pbVar21;
              if (uVar23 != uVar19) {
                if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar18;
                }
                else {
                  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar14;
                  pbVar14 = pbVar18;
                  uVar23 = uVar19;
                }
              }
              uVar19 = uVar23;
              pbVar18 = pbVar14;
              pbVar29 = *(byte **)pbVar14;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar14 = pbRam2013d428 + iVar4;
            pbVar14[0] = 0;
            pbVar18 = pbRam2013d430;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pbVar29 * 4 - iVar4 != 0);
          pbVar22 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar21 = pbVar29 + -1;
            pbVar14 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar21 & (uint)pbVar29) == 0) goto LAB_0c8e564e;
            if (pbVar29 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)pbVar29 * ((uint)pbVar14 / (uint)pbVar29));
            }
            pbVar22 = pbRam2013d428 + (int)pbVar14 * 4;
            pbVar22[0] = 0x30;
            pbVar22[1] = 0xd4;
            pbVar22[2] = 0x13;
            pbVar22[3] = 0x20;
            pbVar22 = *(byte **)pbVar18;
            while (pbVar21 = pbVar22, pbVar22 = pbRam2013d42c, pbVar21 != (byte *)0x0) {
              pbVar17 = *(byte **)(pbVar21 + 4);
              if (pbVar29 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar29 * ((uint)pbVar17 / (uint)pbVar29));
              }
              if (pbVar17 != pbVar14) {
                if (*(int *)(pbRam2013d428 + (int)pbVar17 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar18;
                }
                else {
                  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar21;
                  *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar21;
                  pbVar21 = pbVar18;
                  pbVar17 = pbVar14;
                }
              }
              pbVar14 = pbVar17;
              pbVar18 = pbVar21;
              pbVar22 = *(byte **)pbVar21;
            }
          }
        }
        goto LAB_0c8e288c;
      }
      pbVar18 = (byte *)FUN_0c14b6ec(pbVar21);
      pbVar21 = pbVar14;
      if (unaff_r4 < pbVar18) {
LAB_0c8e4442:
        bVar25 = pbVar22 <= pbVar18;
        pbVar29 = pbVar18;
        pbVar22 = pbRam2013d42c;
        if (bVar25) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar24 = (int)(pbVar29 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar22 = pbRam2013d428;
      pbVar14 = pbVar21;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar18 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar22,(int)pbRam2013d42c << 2);
        pbVar18 = pbRam2013d428;
      }
      pbVar22 = (byte *)0x0;
      param_3 = (byte *)0xffffffff;
      pbVar21 = *(byte **)(pbVar10 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar21 = (byte *)((uint)pbVar21 & (uint)param_3);
      puVar3 = *(undefined4 **)(pbVar18 + (int)pbVar21 * 4);
      uVar19 = 0;
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar10 = pbRam2013d430;
      pbVar29 = pbRam2013d428 + (int)pbVar21 * 4;
      pbRam2013d430 = pbVar10;
      pbVar29[0] = 0x30;
      pbVar14 = pbRam2013d428;
      pbVar29[1] = 0xd4;
      pbVar29[2] = 0x13;
      pbVar29[3] = 0x20;
      if (*(int *)pbVar10 != 0) {
        pbVar29 = *(byte **)(*(int *)pbVar10 + 4);
        if (uVar19 == 0) {
          pbVar29 = (byte *)((uint)pbVar29 & (uint)param_3);
        }
        else if (pbVar22 <= pbVar29) {
          pbVar29 = pbVar29 + -((int)pbVar22 * ((uint)pbVar29 / (uint)pbVar22));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar29 * 4) = pbVar10;
        param_3 = pbVar14;
      }
      goto LAB_0c8e28c2;
    }
    *(byte **)(unaff_r7 + 0x1c) = pbVar10;
    *(int **)(unaff_r7 + 0x20) = piVar12;
    *(byte **)(unaff_r7 + 0x18) = param_3;
    *(byte **)(unaff_r7 + 0x14) = pbVar18;
    do {
      pbVar18 = *(byte **)(pbVar29 + 4);
      if (pbVar21 != pbVar18) {
        if (uVar19 == 0) {
          while ((pbVar17 == (byte *)((uint)pbVar18 & *(uint *)(unaff_r7 + 0x24)) &&
                 (pbVar29 = *(byte **)pbVar29, pbVar29 != (byte *)0x0))) {
            pbVar18 = *(byte **)(pbVar29 + 4);
            if (pbVar21 == pbVar18) goto LAB_0c8e273a;
          }
        }
        else {
          while( true ) {
            if (pbVar22 <= pbVar18) {
              pbVar18 = pbVar18 + -((int)pbVar22 * ((uint)pbVar18 / (uint)pbVar22));
            }
            if ((pbVar17 != pbVar18) || (pbVar29 = *(byte **)pbVar29, pbVar29 == (byte *)0x0))
            break;
            pbVar18 = *(byte **)(pbVar29 + 4);
            if (pbVar21 == pbVar18) goto LAB_0c8e273a;
          }
        }
LAB_0c8e2770:
        param_3 = *(byte **)(unaff_r7 + 0x18);
        pbVar10 = *(byte **)(unaff_r7 + 0x1c);
        piVar12 = *(int **)(unaff_r7 + 0x20);
        pbVar18 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e277c;
      }
LAB_0c8e273a:
      bVar1 = pbVar29[8];
      if ((bVar1 & 1) == 0) {
        param_3 = (byte *)(uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8e3534;
        if (param_3 != (byte *)(uint)(*pbVar14 >> 1)) goto LAB_0c8e276a;
        pbVar18 = pbVar10 + 9;
LAB_0c8e356a:
        if (param_3 != (byte *)0x0) {
          pbVar18 = pbVar18 + -1;
          pbVar16 = pbVar29 + 8;
          do {
            pbVar16 = pbVar16 + 1;
            pbVar18 = pbVar18 + 1;
            if (*pbVar16 != *pbVar18) goto LAB_0c8e276a;
          } while (pbVar29 + (int)(param_3 + (8 - (int)pbVar16)) != (byte *)0x0);
        }
LAB_0c8e358c:
        piVar12 = *(int **)(unaff_r7 + 0x20);
LAB_0c8e28c8:
        if (piVar12 == (int *)0x0) goto LAB_0c8e2e7e;
        param_3 = (byte *)(uint)*(byte *)(piVar12 + 2);
        piVar5 = (int *)*piVar12;
        if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
        do {
          FUN_0c688864(piVar12,0x1c);
          piVar12 = piVar5;
          while( true ) {
            if (piVar12 == (int *)0x0) goto LAB_0c8e2e7e;
            param_3 = (byte *)(uint)*(byte *)(piVar12 + 2);
            piVar5 = (int *)*piVar12;
            if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
            FUN_0c688864(piVar12[4],piVar12[2] & 0xfffffffe);
            FUN_0c688864(piVar12,0x1c);
            piVar12 = piVar5;
          }
        } while( true );
      }
      param_3 = *(byte **)(pbVar29 + 0xc);
      if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8e3534:
        if (param_3 == *(byte **)(pbVar10 + 0xc)) {
          pbVar18 = *(byte **)(pbVar10 + 0x10);
          if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
          uVar9 = *(undefined4 *)(pbVar29 + 0x10);
          goto LAB_0c8e2760;
        }
      }
      else if (param_3 == (byte *)(uint)(*pbVar14 >> 1)) {
        uVar9 = *(undefined4 *)(pbVar29 + 0x10);
        pbVar18 = pbVar10 + 9;
LAB_0c8e2760:
        iVar4 = FUN_0c130b48(uVar9,pbVar18);
        if (iVar4 == 0) goto LAB_0c8e358c;
      }
LAB_0c8e276a:
      pbVar29 = *(byte **)pbVar29;
      if (pbVar29 == (byte *)0x0) goto LAB_0c8e2770;
    } while( true );
  }
  fVar28 = (float)(uRam2013d434 + 1);
  if ((int)((uint)(fRam2013d438 * 0.0 < fVar28) << 0x1f) < 0) {
    unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
    pbVar14 = unaff_r4 + 1;
  }
  else {
    pbVar14 = (byte *)0x1;
  }
  fVar28 = (float)FPRoundInt(fVar28 / fRam2013d438,0x20,1,0);
  unaff_r4 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (unaff_r4 < pbVar14) {
    unaff_r4 = pbVar14;
  }
  if (unaff_r4 != (byte *)0x1) {
LAB_0c8e27d6:
    pbVar14 = unaff_r4 + -1;
    if (((uint)pbVar14 & (uint)unaff_r4) != 0) {
      unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
      pbVar22 = pbRam2013d42c;
    }
    if (unaff_r4 <= pbVar22) {
LAB_0c8e3b74:
      if (unaff_r4 < pbVar22) goto LAB_0c8e3b7a;
      goto LAB_0c8e288c;
    }
    cVar24 = (int)(unaff_r4 + -0x40000000) < 0;
    if (unaff_r4 < (byte *)0x40000000) {
      pbVar29 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
      bVar25 = pbRam2013d428 != (byte *)0x0;
      pbVar14 = pbRam2013d428;
      pbRam2013d428 = pbVar29;
      if (bVar25) goto LAB_0c8e27fa;
LAB_0c8e2804:
      pbVar14 = (byte *)0x0;
      pbVar29 = pbRam2013d428;
      pbRam2013d42c = unaff_r4;
      pbVar29[0] = 0;
      pbVar29[1] = 0;
      pbVar29[2] = 0;
      pbVar29[3] = 0;
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
      pbVar22 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar29 = *(byte **)(pbRam2013d430 + 4);
        goto LAB_0c8e4172;
      }
      goto LAB_0c8e288c;
    }
    goto LAB_0c8e57c2;
  }
  if ((byte *)0x1 < pbVar22) {
    unaff_r4 = (byte *)0x2;
    pbVar14 = (byte *)0x1;
    goto LAB_0c8e3b74;
  }
  pbVar29 = (byte *)FUN_0c689664(8);
  if (pbRam2013d428 != (byte *)0x0) {
    unaff_r4 = (byte *)0x2;
    pbVar14 = pbRam2013d428;
    pbRam2013d428 = pbVar29;
LAB_0c8e27fa:
    FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
    goto LAB_0c8e2804;
  }
  unaff_r4 = (byte *)0x2;
  pbRam2013d428 = pbVar29;
  pbVar29[0] = 0;
  pbVar29[1] = 0;
  pbVar29[2] = 0;
  pbVar29[3] = 0;
  pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
  iVar4 = 4;
  do {
    pbVar29 = pbRam2013d428 + iVar4;
    pbVar29[0] = 0;
    pbVar21 = pbRam2013d430;
    pbVar29[1] = 0;
    pbVar29[2] = 0;
    pbVar29[3] = 0;
    iVar4 = iVar4 + 4;
  } while ((int)unaff_r4 * 4 - iVar4 != 0);
  pbVar22 = pbRam2013d42c;
  if (pbRam2013d430 != (byte *)0x0) {
    pbVar14 = unaff_r4 + -1;
    pbVar29 = *(byte **)(pbRam2013d430 + 4);
    if (((uint)pbVar14 & (uint)unaff_r4) == 0) {
LAB_0c8e4172:
      pbVar21 = pbRam2013d430;
      pbVar22 = pbRam2013d428 + ((uint)pbVar29 & (uint)pbVar14) * 4;
      pbVar22[0] = 0x30;
      pbVar22[1] = 0xd4;
      pbVar22[2] = 0x13;
      pbVar22[3] = 0x20;
      uVar19 = (uint)pbVar29 & (uint)pbVar14;
      pbVar29 = *(byte **)pbVar21;
      while (pbVar18 = pbVar29, pbVar22 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
        uVar23 = *(uint *)(pbVar18 + 4) & (uint)pbVar14;
        if (uVar23 != uVar19) {
          if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
            *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar21;
          }
          else {
            *(undefined4 *)pbVar21 = *(undefined4 *)pbVar18;
            *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar18;
            pbVar18 = pbVar21;
            uVar23 = uVar19;
          }
        }
        uVar19 = uVar23;
        pbVar21 = pbVar18;
        pbVar29 = *(byte **)pbVar18;
      }
    }
    else {
      if (unaff_r4 <= pbVar29) {
        pbVar29 = pbVar29 + -((int)unaff_r4 * ((uint)pbVar29 / (uint)unaff_r4));
      }
      pbVar14 = pbRam2013d428 + (int)pbVar29 * 4;
      pbVar14[0] = 0x30;
      pbVar14[1] = 0xd4;
      pbVar14[2] = 0x13;
      pbVar14[3] = 0x20;
      pbVar14 = *(byte **)pbVar21;
      while (pbVar18 = pbVar14, pbVar22 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
        pbVar22 = *(byte **)(pbVar18 + 4);
        if (unaff_r4 <= pbVar22) {
          pbVar22 = pbVar22 + -((int)unaff_r4 * ((uint)pbVar22 / (uint)unaff_r4));
        }
        if (pbVar22 == pbVar29) {
LAB_0c8e2882:
          pbVar14 = *(byte **)pbVar18;
          pbVar29 = pbVar22;
          pbVar21 = pbVar18;
        }
        else {
          if (*(int *)(pbRam2013d428 + (int)pbVar22 * 4) == 0) {
            *(byte **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar21;
            goto LAB_0c8e2882;
          }
          *(undefined4 *)pbVar21 = *(undefined4 *)pbVar18;
          *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4);
          **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar18;
          pbVar14 = *(byte **)pbVar21;
        }
      }
    }
  }
LAB_0c8e288c:
  param_3 = pbVar22 + -1;
  pbVar21 = *(byte **)(pbVar10 + 4);
  uVar19 = (uint)pbVar22 & (uint)param_3;
  pbVar18 = pbRam2013d428;
LAB_0c8e289a:
  if (uVar19 == 0) goto LAB_0c8e3bd2;
  if (pbVar22 <= pbVar21) {
    pbVar21 = pbVar21 + -((int)pbVar22 * ((uint)pbVar21 / (uint)pbVar22));
  }
  puVar3 = *(undefined4 **)(pbVar18 + (int)pbVar21 * 4);
  if (puVar3 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
  param_3 = (byte *)*puVar3;
  *(byte **)pbVar10 = param_3;
  *puVar3 = pbVar10;
LAB_0c8e28c2:
  uRam2013d434 = uRam2013d434 + 1;
  goto LAB_0c8e28c8;
code_r0x0c8e3204:
  *piVar12 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)pbVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar14 * 4) = piVar7;
  piVar5 = (int *)*piVar12;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar21;
  *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar21;
  pbVar21 = *(byte **)pbVar22;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar14;
  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar14;
  pbVar14 = *(byte **)pbVar22;
  goto joined_r0x0c8e3e4e;
LAB_0c8e3c4c:
  unaff_r5 = (byte *)0x1;
  goto LAB_0c8e314e;
LAB_0c8e2d00:
  pbVar22 = pbRam2013d42c;
  if ((unaff_r7[0x44] & 1) == 0) {
    pbVar21 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
    pbVar10 = unaff_r7 + 0x45;
    pbVar29 = pbVar21;
    pbVar14 = pbVar10;
    if (pbVar21 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
    pbVar10 = pbVar14 + ((uint)(pbVar29 + -4) & 0xfffffffc) + 4;
    pbVar21 = pbVar14;
    pbVar18 = pbVar29;
    do {
      pbVar17 = pbVar21 + 4;
      pbVar18 = (byte *)((int)pbVar18 * 0x5bd1e995 ^
                        (*(int *)pbVar21 * 0x5bd1e995 ^ (uint)(*(int *)pbVar21 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar21 = pbVar17;
    } while (pbVar17 != pbVar10);
    pbVar21 = (byte *)((uint)pbVar29 & 3);
    if (pbVar21 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
    if (pbVar21 == (byte *)0x3) {
      pbVar18 = (byte *)((uint)pbVar18 ^ (uint)pbVar10[2] << 0x10 ^ (uint)pbVar10[1] << 8);
      goto LAB_0c8e2d5e;
    }
    if (pbVar21 == (byte *)0x1) goto LAB_0c8e2d5e;
  }
  else {
    pbVar21 = *(byte **)(unaff_r7 + 0x48);
    pbVar10 = *(byte **)(unaff_r7 + 0x4c);
    pbVar29 = pbVar21;
    pbVar14 = pbVar10;
    if ((byte *)0x3 < pbVar21) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
    pbVar18 = pbVar21;
    pbVar29 = pbVar21;
    pbVar14 = pbVar10;
    if (pbVar21 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
    pbVar18 = (byte *)((uint)pbVar18 ^ (uint)pbVar10[1] << 8);
LAB_0c8e2d5e:
    pbVar18 = (byte *)(((uint)*pbVar10 ^ (uint)pbVar18) * 0x5bd1e995);
  }
  uVar19 = ((uint)pbVar18 ^ (uint)pbVar18 >> 0xd) * 0x5bd1e995;
  unaff_r4 = (byte *)(uVar19 ^ uVar19 >> 0xf);
  if (pbRam2013d42c == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
  else {
    pbVar10 = pbRam2013d42c + -1;
    uVar19 = (uint)pbRam2013d42c & (uint)pbVar10;
    *(uint *)(unaff_r7 + 0x20) = uVar19;
    if (uVar19 == 0) {
      pbVar21 = (byte *)((uint)unaff_r4 & (uint)pbVar10);
    }
    else {
      pbVar21 = unaff_r4;
      if (pbVar22 <= unaff_r4) {
        pbVar21 = unaff_r4 + -((int)pbVar22 * ((uint)unaff_r4 / (uint)pbVar22));
      }
    }
    param_3 = (byte *)((int)pbVar21 << 2);
    piVar12 = *(int **)(pbRam2013d428 + (int)pbVar21 * 4);
    *(byte **)(unaff_r7 + 0x24) = param_3;
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar14;
      do {
        pbVar14 = (byte *)piVar12[1];
        if (unaff_r4 == pbVar14) {
LAB_0c8e2dd2:
          bVar1 = *(byte *)(piVar12 + 2);
        }
        else {
          param_3 = *(byte **)(unaff_r7 + 0x20);
          if (param_3 != (byte *)0x0) {
            do {
              if (pbVar22 <= pbVar14) {
                param_3 = (byte *)((uint)pbVar14 / (uint)pbVar22);
                pbVar14 = pbVar14 + -((int)pbVar22 * (int)param_3);
              }
              if ((pbVar21 != pbVar14) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c8e2dfc;
              pbVar14 = (byte *)piVar12[1];
            } while (unaff_r4 != pbVar14);
            goto LAB_0c8e2dd2;
          }
          do {
            if ((pbVar21 != (byte *)((uint)pbVar10 & (uint)pbVar14)) ||
               (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c8e2dfc;
            pbVar14 = (byte *)piVar12[1];
          } while (unaff_r4 != pbVar14);
          bVar1 = *(byte *)(piVar12 + 2);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if (((byte *)piVar12[3] == pbVar29) &&
             (param_3 = pbVar29, iVar4 = FUN_0c130b48(piVar12[4],*(undefined4 *)(unaff_r7 + 0x1c)),
             iVar4 == 0)) goto LAB_0c8e2e7e;
        }
        else if (pbVar29 == (byte *)(uint)(bVar1 >> 1)) {
          if (pbVar29 == (byte *)0x0) goto LAB_0c8e2e7e;
          pbVar18 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
          pbVar14 = (byte *)(piVar12 + 2);
          while( true ) {
            pbVar14 = pbVar14 + 1;
            pbVar18 = pbVar18 + 1;
            param_3 = (byte *)(uint)*pbVar18;
            if ((byte *)(uint)*pbVar14 != param_3) break;
            param_3 = (byte *)((int)(piVar12 + 2) + -(int)pbVar14);
            if (param_3 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
          }
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
LAB_0c8e2dfc:
  pbVar29 = (byte *)FUN_0c689664(0x1c);
  if (pbVar29 + 8 != (byte *)0x0) {
    pbVar14 = (byte *)(uint)(byte)unaff_r7[0x44];
    param_3 = (byte *)((int)pbVar14 << 0x1f);
    if ((int)param_3 < 0) {
      uVar19 = *(uint *)(unaff_r7 + 0x48);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x4c);
      if (uVar19 < 0xb) {
        pbVar29[8] = (byte)(uVar19 << 1);
        pbVar14 = pbVar29 + 9;
      }
      else {
        cVar24 = (int)(uVar19 + 0x11) < 0;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar9;
        if (0xffffffef < uVar19) goto LAB_0c8e57c2;
        uVar23 = uVar19 + 0x10 & 0xfffffff0;
        pbVar14 = (byte *)FUN_0c689664(uVar23);
        *(byte **)(pbVar29 + 0x10) = pbVar14;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x20);
        *(uint *)(pbVar29 + 8) = uVar23 | 1;
        *(uint *)(pbVar29 + 0xc) = uVar19;
      }
      func_0x0ca00680(pbVar14,uVar9,uVar19 + 1);
    }
    else {
      uVar9 = *(undefined4 *)(unaff_r7 + 0x48);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(pbVar29 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(pbVar29 + 0xc) = uVar9;
      *(undefined4 *)(pbVar29 + 0x10) = uVar11;
    }
    uVar9 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(pbVar29 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(pbVar29 + 0x18) = uVar9;
  }
  fVar28 = fRam2013d438;
  fVar27 = (float)(uRam2013d434 + 1);
  fVar26 = (float)pbVar22 * fRam2013d438;
  param_3 = (byte *)0x0;
  *(byte **)(pbVar29 + 4) = unaff_r4;
  pbVar29[0] = 0;
  pbVar29[1] = 0;
  pbVar29[2] = 0;
  pbVar29[3] = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (pbVar22 == (byte *)0x0) {
      pbVar14 = (byte *)0x1;
      goto LAB_0c8e2ff4;
    }
    iVar4 = *(int *)(unaff_r7 + 0x24);
    pbVar14 = pbRam2013d428;
LAB_0c8e2e6a:
    puVar3 = *(undefined4 **)(pbVar14 + iVar4);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    param_3 = (byte *)*puVar3;
    *(byte **)pbVar29 = param_3;
    *puVar3 = pbVar29;
  }
  else {
    pbVar14 = (byte *)((int)pbVar22 * 2);
    if (pbVar22 < (byte *)0x3) {
      pbVar14 = pbVar14 + 1;
    }
    else if (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0) {
      pbVar14 = pbVar14 + 1;
    }
LAB_0c8e2ff4:
    fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
    pbVar10 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (pbVar10 < pbVar14) {
      pbVar10 = pbVar14;
    }
    if (pbVar10 == (byte *)0x1) {
      if ((byte *)0x1 < pbRam2013d42c) {
        pbVar10 = (byte *)0x2;
        pbVar14 = (byte *)0x1;
        goto LAB_0c8e3720;
      }
      pbVar14 = (byte *)FUN_0c689664(8);
      if (pbRam2013d428 != (byte *)0x0) {
        pbVar10 = (byte *)0x2;
        pbVar22 = pbRam2013d428;
        pbRam2013d428 = pbVar14;
LAB_0c8e303e:
        FUN_0c688864(pbVar22,(int)pbRam2013d42c << 2);
        goto LAB_0c8e3048;
      }
      pbRam2013d428 = pbVar14;
      pbVar14[0] = 0;
      pbVar14[1] = 0;
      pbVar14[2] = 0;
      pbVar14[3] = 0;
      pbVar10 = (byte *)0x2;
      pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
      iVar4 = 4;
      do {
        pbVar14 = pbRam2013d428 + iVar4;
        pbVar14[0] = 0;
        pbVar22 = pbRam2013d430;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        iVar4 = iVar4 + 4;
      } while ((int)pbVar10 * 4 != iVar4);
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar21 = pbVar10 + -1;
        pbVar14 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar21 & (uint)pbVar10) != 0) {
          if (pbVar10 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)pbVar10 * ((uint)pbVar14 / (uint)pbVar10));
          }
          pbVar21 = pbRam2013d428 + (int)pbVar14 * 4;
          pbVar21[0] = 0x30;
          pbVar21[1] = 0xd4;
          pbVar21[2] = 0x13;
          pbVar21[3] = 0x20;
          pbVar21 = *(byte **)pbVar22;
joined_r0x0c8e309a:
          if (pbVar21 != (byte *)0x0) {
            do {
              pbVar18 = *(byte **)(pbVar21 + 4);
              if (pbVar10 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)pbVar10 * ((uint)pbVar18 / (uint)pbVar10));
              }
              if (pbVar18 != pbVar14) {
                if (*(int *)(pbRam2013d428 + (int)pbVar18 * 4) != 0) goto code_r0x0c8e30b0;
                *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar22;
              }
              pbVar17 = *(byte **)pbVar21;
              pbVar14 = pbVar18;
              pbVar22 = pbVar21;
              pbVar21 = pbVar17;
              if (pbVar17 == (byte *)0x0) break;
            } while( true );
          }
          goto LAB_0c8e30ee;
        }
LAB_0c8e3e3a:
        pbVar22 = pbRam2013d430;
        uVar19 = (uint)pbVar14 & (uint)pbVar21;
        pbVar14 = pbRam2013d428 + uVar19 * 4;
        pbVar14[0] = 0x30;
        pbVar14[1] = 0xd4;
        pbVar14[2] = 0x13;
        pbVar14[3] = 0x20;
        pbVar14 = *(byte **)pbVar22;
joined_r0x0c8e3e4e:
        if (pbVar14 != (byte *)0x0) {
          do {
            uVar23 = (uint)pbVar21 & *(uint *)(pbVar14 + 4);
            if (uVar23 != uVar19) {
              if (*(int *)(pbRam2013d428 + uVar23 * 4) != 0) goto code_r0x0c8e3e64;
              *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar22;
            }
            pbVar10 = *(byte **)pbVar14;
            uVar19 = uVar23;
            pbVar22 = pbVar14;
            pbVar14 = pbVar10;
            if (pbVar10 == (byte *)0x0) break;
          } while( true );
        }
      }
    }
    else {
      pbVar14 = pbVar10 + -1;
      if (((uint)pbVar14 & (uint)pbVar10) != 0) {
        pbVar10 = (byte *)FUN_0c14b6ec(pbVar10);
      }
      if (pbRam2013d42c < pbVar10) {
        cVar24 = (int)(pbVar10 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
        pbVar14 = (byte *)FUN_0c689664((int)pbVar10 << 2);
        bVar25 = pbRam2013d428 != (byte *)0x0;
        pbVar22 = pbRam2013d428;
        pbRam2013d428 = pbVar14;
        if (bVar25) goto LAB_0c8e303e;
LAB_0c8e3048:
        pbVar14 = pbRam2013d428;
        pbRam2013d42c = pbVar10;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        if (pbVar10 != (byte *)0x1) goto LAB_0c8e3058;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar21 = (byte *)0x0;
          pbVar14 = *(byte **)(pbRam2013d430 + 4);
          goto LAB_0c8e3e3a;
        }
      }
      else {
LAB_0c8e3720:
        pbVar22 = pbRam2013d42c;
        if (pbVar10 < pbRam2013d42c) {
          fVar28 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar21 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
          if ((pbRam2013d42c < (byte *)0x3) ||
             (pbVar14 = pbRam2013d42c + -1, ((uint)pbVar14 & (uint)pbRam2013d42c) != 0)) {
            pbVar21 = (byte *)FUN_0c14b6ec();
            if (pbVar10 < pbVar21) {
LAB_0c8e3842:
              pbVar10 = pbVar21;
              if (pbVar22 <= pbVar21) goto LAB_0c8e30ee;
            }
            else {
LAB_0c8e413a:
              pbVar22 = pbRam2013d428;
              if (pbVar10 == (byte *)0x0) {
                if (pbRam2013d428 == (byte *)0x0) {
                  pbVar14 = (byte *)0x0;
                  pbRam2013d428 = pbVar10;
                }
                else {
                  pbRam2013d428 = pbVar10;
                  FUN_0c688864(pbVar22,(int)pbRam2013d42c << 2);
                  pbVar14 = pbRam2013d428;
                }
                iVar4 = (int)unaff_r4 << 2;
                pbVar22 = (byte *)0x0;
                pbRam2013d42c = pbVar10;
                *(int *)(unaff_r7 + 0x24) = iVar4;
                goto LAB_0c8e2e6a;
              }
            }
LAB_0c8e3770:
            cVar24 = (int)(pbVar10 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar21) {
              pbVar14 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
              pbVar21 = (byte *)(1 << ((uint)pbVar14 & 0xff));
              if (pbVar10 < pbVar21) goto LAB_0c8e3842;
              goto LAB_0c8e3770;
            }
            if (pbVar21 <= pbVar10) goto LAB_0c8e413a;
            pbVar10 = (byte *)0x1;
          }
          pbVar22 = (byte *)FUN_0c689664((int)pbVar10 * 4);
          pbVar14 = pbRam2013d428;
          bVar25 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar22;
          if (bVar25) {
            FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
          }
          pbVar14 = pbRam2013d428;
          pbRam2013d42c = pbVar10;
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          if (pbVar10 == (byte *)0x1) {
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar22 = (byte *)0x0;
              pbVar14 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
              pbVar21 = pbRam2013d430;
              pbVar10 = pbRam2013d428 + ((uint)pbVar14 & (uint)pbVar22) * 4;
              pbVar10[0] = 0x30;
              pbVar10[1] = 0xd4;
              pbVar10[2] = 0x13;
              pbVar10[3] = 0x20;
              uVar19 = (uint)pbVar14 & (uint)pbVar22;
              pbVar14 = *(byte **)pbVar21;
              while (pbVar10 = pbVar14, pbVar10 != (byte *)0x0) {
                uVar23 = (uint)pbVar22 & *(uint *)(pbVar10 + 4);
                if (uVar23 != uVar19) {
                  if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar21;
                  }
                  else {
                    *(undefined4 *)pbVar21 = *(undefined4 *)pbVar10;
                    *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar10;
                    uVar23 = uVar19;
                    pbVar10 = pbVar21;
                  }
                }
                uVar19 = uVar23;
                pbVar21 = pbVar10;
                pbVar14 = *(byte **)pbVar10;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              pbVar14 = pbRam2013d428 + iVar4;
              pbVar14[0] = 0;
              pbVar21 = pbRam2013d430;
              pbVar14[1] = 0;
              pbVar14[2] = 0;
              pbVar14[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pbVar10 * 4 != iVar4);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar22 = pbVar10 + -1;
              pbVar14 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar22 & (uint)pbVar10) == 0) goto LAB_0c8e5482;
              if (pbVar10 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar10 * ((uint)pbVar14 / (uint)pbVar10));
              }
              pbVar22 = pbRam2013d428 + (int)pbVar14 * 4;
              pbVar22[0] = 0x30;
              pbVar22[1] = 0xd4;
              pbVar22[2] = 0x13;
              pbVar22[3] = 0x20;
              pbVar22 = *(byte **)pbVar21;
              while (pbVar18 = pbVar22, pbVar18 != (byte *)0x0) {
                pbVar17 = *(byte **)(pbVar18 + 4);
                if (pbVar10 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar10 * ((uint)pbVar17 / (uint)pbVar10));
                }
                if (pbVar17 != pbVar14) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar17 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar21;
                  }
                  else {
                    *(undefined4 *)pbVar21 = *(undefined4 *)pbVar18;
                    *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar18;
                    pbVar17 = pbVar14;
                    pbVar18 = pbVar21;
                  }
                }
                pbVar14 = pbVar17;
                pbVar21 = pbVar18;
                pbVar22 = *(byte **)pbVar18;
              }
            }
          }
        }
      }
    }
LAB_0c8e30ee:
    pbVar22 = pbRam2013d42c;
    pbVar14 = pbRam2013d428;
    if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
      unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
      iVar4 = (int)unaff_r4 << 2;
      *(int *)(unaff_r7 + 0x24) = iVar4;
      goto LAB_0c8e2e6a;
    }
    if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
    iVar4 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar4;
    puVar3 = *(undefined4 **)(pbVar14 + iVar4);
    if (puVar3 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *(byte **)pbVar29 = pbRam2013d430;
    param_3 = *(byte **)(unaff_r7 + 0x24);
    pbVar14 = pbVar14 + (int)param_3;
    pbRam2013d430 = pbVar29;
    pbVar14[0] = 0x30;
    pbVar10 = pbRam2013d428;
    pbVar14[1] = 0xd4;
    pbVar14[2] = 0x13;
    pbVar14[3] = 0x20;
    if (*(int *)pbVar29 != 0) {
      pbVar14 = *(byte **)(*(int *)pbVar29 + 4);
      if (((uint)pbVar22 & (uint)(pbVar22 + -1)) == 0) {
        pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar22 + -1));
      }
      else if (pbVar22 <= pbVar14) {
        pbVar14 = pbVar14 + -((int)pbVar22 * ((uint)pbVar14 / (uint)pbVar22));
      }
      *(byte **)(pbRam2013d428 + (int)pbVar14 * 4) = pbVar29;
      param_3 = pbVar10;
    }
  }
  uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar29 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar14 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar14 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar6 = unaff_r7 + 0x1a5;
    }
    else {
      cVar24 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar14 = pbRam2013d420 + 0x10;
      puVar6 = (undefined1 *)FUN_0c689664((uint)pbVar14 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar14 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar29;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar19,pbVar29 + 1);
  }
  else {
    puVar13 = *(uint **)(unaff_r7 + 0xc);
    *puVar13 = uRam2013d41c;
    puVar13[1] = (uint)pbVar29;
    puVar13[2] = uVar19;
  }
  param_3 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar29 = pbRam2013d420;
  pbVar14 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar14 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar6 = unaff_r7 + 0x1a5;
    }
    else {
      cVar24 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar14 = pbRam2013d420 + 0x10;
      puVar6 = (undefined1 *)FUN_0c689664((uint)pbVar14 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar14 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar29;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar19,pbVar29 + 1);
  }
  else {
    puVar13 = *(uint **)(unaff_r7 + 0xc);
    *puVar13 = uRam2013d41c;
    puVar13[1] = (uint)pbVar29;
    puVar13[2] = uVar19;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar9);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar29 = pbRam2013d420;
  pbVar14 = (byte *)(uRam2013d41c & 0xff);
  param_3 = (byte *)((int)pbVar14 << 0x1f);
  if ((int)param_3 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar6 = unaff_r7 + 0x1a5;
    }
    else {
      cVar24 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar15 = iRam0000001f;
        pbVar22 = pbRam0000001b;
        uVar19 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar24 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar29;
        pbStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar4;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar15;
        if (iVar15 != 0) {
          uVar23 = *(uint *)(pbVar22 + 4);
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar23 = uVar23 & uVar19 - 1;
          }
          else if (uVar19 <= uVar23) {
            uVar23 = uVar23 - uVar19 * (uVar23 / uVar19);
          }
          *(byte ***)(iVar4 + uVar23 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar19 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar19 = uVar19 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar19) {
              uVar19 = uVar19 - uRam00000017 * (uVar19 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar19 * 4) = 0x1b;
          }
        }
        if (pbVar22 != (byte *)0x0) {
          pbVar14 = pbVar22 + 8;
          pbVar29 = *(byte **)pbVar22;
          unaff_r7 = auStack_28;
          puVar6 = auStack_28;
          if ((int)((uint)pbVar22[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar22,0x24), pbVar29 != (byte *)0x0) {
            while( true ) {
              pbVar14 = pbVar29 + 8;
              param_3 = (byte *)(uint)pbVar29[0x14];
              unaff_r4 = pbVar29;
              pbVar29 = *(byte **)pbVar29;
LAB_0c8e5854:
              pbVar22 = unaff_r4;
              puVar6 = unaff_r7;
              if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar6;
              FUN_0c688864(*(undefined4 *)(pbVar14 + 0x14),*(uint *)(pbVar14 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar22,0x24);
              if (pbVar29 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar4 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar14 = pbRam2013d420 + 0x10;
      puVar6 = (undefined1 *)FUN_0c689664((uint)pbVar14 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar14 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar29;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar19,pbVar29 + 1);
  }
  else {
    puVar13 = *(uint **)(unaff_r7 + 0xc);
    *puVar13 = uRam2013d41c;
    puVar13[1] = (uint)pbVar29;
    puVar13[2] = uVar19;
  }
  uVar9 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar9);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


