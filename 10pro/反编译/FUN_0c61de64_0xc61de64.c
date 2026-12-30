// FUN_0c61de64 @ 0xc61de64  (thumb)

undefined4 * FUN_0c61de64(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  int *unaff_r5;
  undefined8 *puVar18;
  uint unaff_r6;
  uint uVar19;
  undefined1 *puVar20;
  undefined8 *puVar21;
  int *unaff_r10;
  undefined8 *puVar22;
  int unaff_r11;
  int iVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined1 auStack_118 [4];
  undefined1 *puStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined8 *puStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  int iStack_ec;
  int *piStack_e8;
  int *piStack_c8;
  int *piStack_c4;
  int aiStack_c0 [2];
  undefined1 uStack_b8;
  int aiStack_b0 [32];
  int iStack_30;
  
  bVar6 = *(byte *)(param_3 + 2);
  if ((bVar6 & 0xf) == 0) {
    FUN_0c611ff0(param_1,0x2cc053fc);
    uVar29 = unaff_r6;
  }
  else {
    unaff_r5 = param_3;
    if (bVar6 == 0x13) {
      uVar8 = (undefined4)*(undefined8 *)param_3;
      iVar13 = (int)((ulonglong)*(undefined8 *)param_3 >> 0x20);
      iVar26 = FUN_0c62002c(uVar8,iVar13,aiStack_b0,0);
      if (iVar26 == 0) {
        iVar26 = FUN_0c67e37c(uVar8,iVar13);
        if (iVar26 == 0) {
          uVar31 = FUN_0c611ff0(param_1,0x2cc05410);
          puVar9 = (undefined1 *)((ulonglong)uVar31 >> 0x20);
          iStack_104 = (int)uVar31;
          *(short *)((int)&piStack_c8 * 2) = (short)param_2;
          (&stack0x000001e0)[iStack_104] = (char)uVar31;
          puVar15 = *(undefined1 **)(puVar9 + 8);
          if (((char)puVar9[5] < '\0') && (((uint)(puVar15 + -1) & (uint)puVar15) != 0)) {
            uVar29 = (uint)puVar15 | (uint)puVar15 >> 1;
            uVar29 = uVar29 | uVar29 >> 2;
            uVar29 = uVar29 | uVar29 >> 4;
            uVar29 = uVar29 | uVar29 >> 8;
            puVar15 = (undefined1 *)((uVar29 | uVar29 >> 0x10) + 1);
            *(undefined1 **)(puVar9 + 8) = puVar15;
            puVar9[5] = puVar9[5] & 0x7f;
          }
          else {
            *(undefined1 **)(puVar9 + 8) = puVar15;
            puVar9[5] = puVar9[5] & 0x7f;
          }
          iStack_ec = param_2;
          piStack_e8 = param_3;
          if (iVar13 == 0) {
            puVar22 = (undefined8 *)0x2cd47778;
            puVar21 = (undefined8 *)0x0;
            puVar25 = (undefined1 *)0x0;
          }
          else {
            uVar29 = FUN_0c618bbc();
            if ((0x1e < (int)uVar29) || (0xaaaaaaa < (uint)(1 << (uVar29 & 0xff)))) {
              uVar8 = 0xc61e469;
              uVar31 = FUN_0c611ff0(iStack_104,0x2cc05424);
              iVar26 = (int)((ulonglong)uVar31 >> 0x20);
              puVar15[(int)uVar31] = (char)puVar15;
              uStack_fc._0_2_ = CONCAT11((char)uVar31,(undefined1)uStack_fc);
              iVar13 = *(int *)(iVar26 + 0x14);
              if (iVar13 != 0) {
                iVar13 = 1 << *(sbyte *)(iVar26 + 7);
              }
              puVar2 = (undefined4 *)
                       FUN_0c61e1d8((int)uVar31,iVar26,(uint)param_3 >> 10,iVar13,auStack_118,uVar8)
              ;
              return puVar2;
            }
            iVar26 = 0x18 << (uVar29 & 0xff);
            puVar22 = (undefined8 *)FUN_0c6189a4(iStack_104,iVar26,0);
            puVar21 = puVar22;
            do {
              *(undefined4 *)((int)puVar21 + 0xc) = 0;
              *(undefined2 *)(puVar21 + 1) = 0x10;
              puVar21 = puVar21 + 3;
            } while (puVar21 != (undefined8 *)((int)puVar22 + iVar26));
            puVar25 = (undefined1 *)(uVar29 & 0xff);
          }
          if (&stack0x000001e0 < puVar15) {
            uStack_10c = *(undefined4 *)(puVar9 + 0x10);
            puVar18 = (undefined8 *)&stack0x000001e1;
            uStack_110 = (uint)(byte)puVar9[7];
            iVar13 = *(int *)(puVar9 + 0xc);
            uStack_108 = *(undefined4 *)(puVar9 + 0x14);
            puVar9[7] = (char)puVar25;
            *(undefined8 **)(puVar9 + 0x10) = puVar22;
            puVar22 = (undefined8 *)
                      (&stack0x000001e2 + (int)(puVar15 + (-1 - (int)&stack0x000001e0)));
            *(undefined1 **)(puVar9 + 8) = &stack0x000001e0;
            *(undefined8 **)(puVar9 + 0x14) = puVar21;
            puVar20 = (undefined1 *)0x0;
            puVar25 = (undefined1 *)
                      ((uint)((undefined8 *)0xfffffffe < puVar18) +
                      (uint)CARRY4((uint)(puVar15 + (-1 - (int)&stack0x000001e0)),
                                   (uint)&stack0x000001e2));
            iVar26 = iVar13;
            puVar16 = puVar9;
            puStack_114 = puVar15;
            goto LAB_0c61e330;
          }
          iVar13 = *(int *)(puVar9 + 0xc);
          puVar16 = puVar15;
          puVar20 = puVar9;
LAB_0c61e218:
          puVar18 = (undefined8 *)((int)puVar16 * 0x10);
          puVar2 = (undefined4 *)
                   FUN_0c6188e0(iStack_104,iVar13,puVar18,(int)&stack0x000001e0 * 0x10);
          if (puVar2 == (undefined4 *)0x0) {
            if (&stack0x000001e0 != (undefined1 *)0x0) {
              if (puVar21 != (undefined8 *)0x0) {
                FUN_0c6188c8(iStack_104,puVar22,0x18 << (int)puVar25);
              }
              FUN_0c61230c(iStack_104,4);
              do {
                uStack_f8 = 3;
                puStack_100 = puVar18;
                uStack_fc = puVar20;
                uVar31 = FUN_0c61de64(iStack_104,puVar16,&puStack_100);
                do {
                  *(undefined8 *)uVar31 = *puVar21;
                  bVar30 = (undefined8 *)0xfffffffe < puVar18;
                  puVar18 = (undefined8 *)((int)puVar18 + 1);
                  puVar20 = puVar20 + bVar30;
                  *(undefined1 *)((undefined8 *)uVar31 + 1) = *(undefined1 *)(puVar21 + 1);
                  iVar13 = *(int *)(puVar16 + 0xc);
                  iVar26 = (int)((ulonglong)uVar31 >> 0x20);
                  puVar15 = puVar16;
                  if (puVar25 == puVar20 && puVar22 == puVar18) {
LAB_0c61e36e:
                    puVar22 = *(undefined8 **)(puVar15 + 0x10);
                    *(undefined4 *)(puVar15 + 0x10) = uStack_10c;
                    puVar25 = (undefined1 *)(uint)(byte)puVar15[7];
                    puVar21 = *(undefined8 **)(puVar15 + 0x14);
                    *(undefined1 **)(puVar15 + 8) = puStack_114;
                    puVar15[7] = (char)uStack_110;
                    *(undefined4 *)(puVar15 + 0x14) = uStack_108;
                    puVar16 = puStack_114;
                    puVar20 = puVar15;
                    goto LAB_0c61e218;
                  }
LAB_0c61e330:
                  while (iVar23 = iVar13 + (int)puVar18 * 0x10,
                        puVar21 = (undefined8 *)(iVar23 - 0x10), (*(byte *)(iVar23 + -8) & 0xf) == 0
                        ) {
                    bVar30 = (undefined8 *)0xfffffffe < puVar18;
                    puVar18 = (undefined8 *)((int)puVar18 + 1);
                    puVar20 = puVar20 + bVar30;
                    puVar15 = puVar16;
                    if (puVar25 == puVar20 && puVar22 == puVar18) goto LAB_0c61e36e;
                  }
                  uVar31 = FUN_0c61dc5c(puVar16,iVar26,puVar18,puVar20);
                } while (*(char *)((int)uVar31 + 8) != ' ');
              } while( true );
            }
            uVar29 = (uint)(byte)puVar20[7];
            *(undefined4 *)(puVar20 + 8) = 0;
            *(undefined4 *)(puVar20 + 0xc) = 0;
            puVar20[7] = (char)puVar25;
            puVar24 = *(undefined4 **)(puVar20 + 0x10);
            *(undefined8 **)(puVar20 + 0x10) = puVar22;
            iVar26 = *(int *)(puVar20 + 0x14);
            *(undefined8 **)(puVar20 + 0x14) = puVar21;
          }
          else {
            uVar29 = (uint)(byte)puVar20[7];
            *(undefined1 **)(puVar20 + 8) = &stack0x000001e0;
            *(undefined4 **)(puVar20 + 0xc) = puVar2;
            puVar20[7] = (char)puVar25;
            puVar24 = *(undefined4 **)(puVar20 + 0x10);
            *(undefined8 **)(puVar20 + 0x10) = puVar22;
            iVar26 = *(int *)(puVar20 + 0x14);
            *(undefined8 **)(puVar20 + 0x14) = puVar21;
            if (puVar16 < &stack0x000001e0) {
              puVar15 = puVar16 + 1;
              puVar2 = puVar2 + (int)puVar16 * 4;
              *(undefined1 *)(puVar2 + 2) = 0x10;
              if (puVar15 < &stack0x000001e0) {
                do {
                  iVar13 = (int)puVar15 * 0x10;
                  puVar15 = puVar15 + 1;
                  *(undefined1 *)(*(int *)(puVar20 + 0xc) + iVar13 + 8) = 0x10;
                } while (&stack0x000001e0 != puVar15);
              }
            }
          }
          iVar13 = 1 << uVar29;
          if (0 < iVar13) {
            iVar23 = 0;
            puVar17 = puVar24;
            do {
              while ((*(byte *)(puVar17 + 2) & 0xf) == 0) {
                iVar23 = iVar23 + 1;
                puVar17 = puVar17 + 6;
                if (iVar13 == iVar23) goto LAB_0c61e2c2;
              }
              puStack_100 = (undefined8 *)puVar17[4];
              uStack_fc = (undefined1 *)puVar17[5];
              uStack_f8 = *(undefined1 *)((int)puVar17 + 9);
              puVar2 = (undefined4 *)FUN_0c61ddc0(puVar20,&puStack_100);
              if (*(char *)(puVar2 + 2) == ' ') {
                puVar2 = (undefined4 *)FUN_0c61de64(iStack_104,puVar20,&puStack_100);
              }
              uVar8 = puVar17[1];
              *puVar2 = *puVar17;
              puVar2[1] = uVar8;
              iVar23 = iVar23 + 1;
              *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar17 + 2);
              puVar17 = puVar17 + 6;
            } while (iVar13 != iVar23);
          }
LAB_0c61e2c2:
          if (iVar26 != 0) {
            puVar2 = (undefined4 *)FUN_0c6188c8(iStack_104,puVar24,0x18 << uVar29);
          }
          return puVar2;
        }
        bVar6 = *(byte *)(param_3 + 2);
      }
      else {
        bVar6 = 3;
        unaff_r5 = aiStack_c0;
        uStack_b8 = 3;
      }
    }
    puVar2 = (undefined4 *)FUN_0c61d8a4(param_2,bVar6,unaff_r5);
    if ((*(byte *)(puVar2 + 2) & 0xf) == 0) {
      if (*(int *)(param_2 + 0x14) != 0) goto LAB_0c61dfce;
    }
    else if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
      puVar24 = *(undefined4 **)(param_2 + 0x14);
      do {
        puVar17 = puVar24;
        if (puVar17 <= *(undefined4 **)(param_2 + 0x10)) goto LAB_0c61deb8;
        puVar24 = puVar17 + -6;
        *(undefined4 **)(param_2 + 0x14) = puVar24;
      } while (*(char *)((int)puVar17 + -0xf) != '\0');
      puVar4 = (undefined4 *)FUN_0c61d8a4(param_2,*(undefined1 *)((int)puVar2 + 9),puVar2 + 4);
      if (puVar4 == puVar2) {
        if (puVar2[3] != 0) {
          puVar17[-3] = ((int)puVar2 + (puVar2[3] * 0x18 - (int)puVar24) >> 3) * -0x55555555;
        }
        puVar2[3] = ((int)puVar24 - (int)puVar2 >> 3) * -0x55555555;
        puVar2 = puVar24;
      }
      else {
        do {
          puVar5 = puVar4;
          puVar4 = puVar5 + puVar5[3] * 6;
        } while (puVar5 + puVar5[3] * 6 != puVar2);
        puVar5[3] = ((int)puVar24 - (int)puVar5 >> 3) * -0x55555555;
        uVar8 = puVar2[1];
        uVar12 = puVar2[2];
        uVar14 = puVar2[3];
        *puVar24 = *puVar2;
        puVar17[-5] = uVar8;
        puVar17[-4] = uVar12;
        puVar17[-3] = uVar14;
        uVar8 = puVar2[5];
        puVar17[-2] = puVar2[4];
        puVar17[-1] = uVar8;
        if (puVar2[3] != 0) {
          puVar17[-3] = ((int)puVar2 - (int)puVar24 >> 3) * -0x55555555 + puVar17[-3];
          puVar2[3] = 0;
        }
        *(undefined1 *)(puVar2 + 2) = 0x10;
      }
LAB_0c61dfce:
      iVar26 = unaff_r5[1];
      puVar2[4] = *unaff_r5;
      puVar2[5] = iVar26;
      bVar6 = *(byte *)(unaff_r5 + 2);
      *(byte *)((int)puVar2 + 9) = bVar6;
      if (-1 < (int)((uint)bVar6 << 0x19)) {
        return puVar2;
      }
      if (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1a)) {
        return puVar2;
      }
      if ((*(byte *)(*unaff_r5 + 5) & 0x18) == 0) {
        return puVar2;
      }
      FUN_0c61632c(param_1,param_2);
      return puVar2;
    }
LAB_0c61deb8:
    func_0x0c4c8980(aiStack_b0,0,0x80);
    uVar29 = *(uint *)(param_2 + 8);
    if ((*(char *)(param_2 + 5) < '\0') && ((uVar29 - 1 & uVar29) != 0)) {
      uVar29 = uVar29 | uVar29 >> 1;
      uVar29 = uVar29 | uVar29 >> 2;
      uVar29 = uVar29 | uVar29 >> 4;
      uVar29 = uVar29 | uVar29 >> 8;
      uVar29 = (uVar29 | uVar29 >> 0x10) + 1;
    }
    uVar3 = 1;
    uVar19 = 0;
    uVar7 = 1;
    *(uint *)(param_2 + 8) = uVar29;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0x7f;
    piVar10 = aiStack_b0;
    do {
      if (uVar29 < uVar7) {
        uVar28 = uVar29;
        if (uVar29 < uVar3) break;
LAB_0c61df06:
        iVar26 = 0;
        iVar13 = *(int *)(param_2 + 0xc) + uVar3 * 0x10;
        do {
          uVar3 = uVar3 + 1;
          if ((*(byte *)(iVar13 + -8) & 0xf) != 0) {
            iVar26 = iVar26 + 1;
          }
          iVar13 = iVar13 + 0x10;
        } while (uVar3 <= uVar28);
        uVar19 = uVar19 + iVar26;
      }
      else {
        uVar28 = uVar7;
        if (uVar3 <= uVar7) goto LAB_0c61df06;
        iVar26 = 0;
      }
      uVar7 = uVar7 << 1;
      piVar11 = piVar10 + 1;
      *piVar10 = *piVar10 + iVar26;
      piVar10 = piVar11;
    } while (piVar11 != &iStack_30);
    iVar26 = 1 << *(sbyte *)(param_2 + 7);
    uVar29 = uVar19;
    piStack_c4 = aiStack_b0;
    if (iVar26 != 0) {
      iVar23 = 0;
      iVar13 = 0;
      do {
        iVar26 = iVar26 + -1;
        iVar27 = *(int *)(param_2 + 0x10) + iVar26 * 0x18;
        if ((*(byte *)(iVar27 + 8) & 0xf) != 0) {
          if ((*(char *)(iVar27 + 9) == '\x03') &&
             (uVar29 = *(int *)(iVar27 + 0x14) + -1 + (uint)(*(int *)(iVar27 + 0x10) != 0),
             uVar29 == 0 && (0xffffffe < *(int *)(iVar27 + 0x10) - 1U) <= uVar29)) {
            piStack_c8 = unaff_r5;
            piStack_c4 = param_1;
            iVar27 = FUN_0c618bbc();
            aiStack_b0[iVar27] = aiStack_b0[iVar27] + 1;
            iVar13 = iVar13 + 1;
            unaff_r5 = piStack_c8;
            param_1 = piStack_c4;
          }
          iVar23 = iVar23 + 1;
        }
      } while (iVar26 != 0);
      uVar29 = iVar23 + uVar19;
      uVar19 = uVar19 + iVar13;
    }
    if (((char)unaff_r5[2] == '\x03') &&
       (uVar3 = unaff_r5[1] + -1 + (uint)(*unaff_r5 != 0),
       uVar3 == 0 && (0xffffffe < *unaff_r5 - 1U) <= uVar3)) {
      iVar26 = FUN_0c618bbc();
      uVar19 = uVar19 + 1;
      aiStack_b0[iVar26] = aiStack_b0[iVar26] + 1;
    }
    unaff_r11 = uVar29 + 1;
    unaff_r6 = uVar19;
    uVar29 = uVar19;
    unaff_r10 = param_1;
    if (uVar19 != 0) {
      unaff_r6 = 0;
      uVar29 = 0;
      uVar28 = 0;
      uVar7 = 0;
      uVar3 = 1;
      piVar10 = aiStack_b0;
      do {
        uVar7 = uVar7 + *piVar10;
        if (uVar28 < uVar7) {
          uVar29 = uVar7;
          unaff_r6 = uVar3;
        }
      } while ((piVar10 + 1 != &iStack_30) &&
              (uVar1 = uVar3 & 0x7fffffff, uVar28 = uVar3 & 0x7fffffff, uVar3 = uVar3 << 1,
              piVar10 = piVar10 + 1, uVar1 < uVar19));
    }
  }
  FUN_0c61e1d8(unaff_r10,param_2,unaff_r6,unaff_r11 - uVar29);
  puVar2 = (undefined4 *)FUN_0c61ddc0(param_2,unaff_r5);
  if (*(char *)(puVar2 + 2) == ' ') {
    puVar2 = (undefined4 *)FUN_0c61de64(unaff_r10,param_2,unaff_r5);
  }
  return puVar2;
}


