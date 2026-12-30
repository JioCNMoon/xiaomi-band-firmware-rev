// FUN_0c47a508 @ 0xc47a508  (thumb)

int * FUN_0c47a508(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int *piStack_6c;
  int iStack_68;
  longlong lStack_60;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  int iStack_3c;
  
  lStack_60 = FUN_0c131664(0);
  FUN_0c1349ac(&lStack_60,auStack_54);
  if (iStack_3c == 0) {
    iStack_68 = 6;
  }
  else {
    iStack_68 = iStack_3c + -1;
  }
  FUN_0c130d20(3,0x2cba3a38,0x2cb8629c,0x2cd22c70);
  if (cRam20111388 == '\0') {
    FUN_0c479444();
    FUN_0c130d20(3,0x2cba3a6c,0x2cb8629c,0x2cd22c70);
  }
  iVar1 = iRam201113d8;
  FUN_0c130d20(3,0x2cba3a88,0x2cb8629c,0x2cd22c70,iRam201113d8);
  piVar11 = (int *)(*(int *)(iRam20111390 + 4) + -0x3c);
  if (iRam20111390 == 0x2011138c) {
    piStack_6c = (int *)0x0;
  }
  else {
    if (iStack_68 == 6) {
      iVar15 = 0;
      uStack_7c = 0;
      uStack_78 = 0x1e;
      iStack_68 = 0;
      piStack_6c = (int *)0x0;
      uStack_70 = 0x1e;
      piVar10 = (int *)(iRam20111390 + -0x3c);
      do {
        iVar5 = iStack_4c;
        iVar4 = iStack_50;
        iVar3 = iStack_68;
        uVar8 = uStack_70;
        iVar6 = *piVar10;
        iVar14 = piVar10[1];
        iVar15 = iVar15 + 1;
        FUN_0c130d20(3,0x2cba3ab8,0x2cb8629c,0x2cd22c70,piVar10);
        FUN_0c130d20(3,0x2cba3ae0,0x2cb8629c,0x2cd22c70,iVar15);
        iVar12 = piVar10[5];
        uVar9 = (uint)*(byte *)(piVar10 + 2);
        FUN_0c130d20(3,0x2cba3b08,0x2cb8629c,0x2cd22c70,uVar9,iVar12);
        if ((char)piVar10[2] != '\0') {
          uVar7 = iVar6 + iVar14 * 0x3c;
          iVar6 = piVar10[5];
          uVar13 = iVar4 + iVar5 * 0x3c;
          iVar5 = (int)uVar7 >> 0x1f;
          iVar4 = (int)uVar13 >> 0x1f;
          if (iVar6 == 0x100) {
            FUN_0c130d20(3,0x2cba3b9c,0x2cb8629c,0x2cd22c70,uVar9,iVar12);
            iVar3 = FUN_0c980cac(auStack_54);
            if ((iVar3 == 0) ||
               ((int)((iVar4 - iVar5) - (uint)(uVar13 < uVar7)) < 0 ==
                (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar13 < uVar7))))) {
              lStack_60 = lStack_60 + 0x1e;
              FUN_0c1349ac(&lStack_60,auStack_54);
              iVar3 = FUN_0c980cac(auStack_54);
              goto joined_r0x0c47aba0;
            }
LAB_0c47ab3e:
            uStack_70 = uVar7 - uVar13;
            iStack_68 = (iVar5 - iVar4) - (uint)(uVar7 < uVar13);
LAB_0c47ab4a:
            if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                (SBORROW4(iStack_68,uStack_7c) !=
                SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78))))
            goto joined_r0x0c47a932;
          }
          else {
            if (iVar6 == 0x200) {
              FUN_0c130d20(3,0x2cba3b6c,0x2cb8629c,0x2cd22c70,uVar9,iVar12);
              iVar3 = FUN_0c980b94(auStack_54);
              if ((iVar3 != 0) &&
                 ((int)((iVar4 - iVar5) - (uint)(uVar13 < uVar7)) < 0 !=
                  (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar13 < uVar7)))))
              goto LAB_0c47ab3e;
              lStack_60 = lStack_60 + 0x1e;
              FUN_0c1349ac(&lStack_60,auStack_54);
              iVar3 = FUN_0c980b94(auStack_54);
joined_r0x0c47aba0:
              if (iVar3 != 0) {
                uStack_70 = (uVar7 - uVar13) + 0x1e;
                iStack_68 = ((iVar5 - iVar4) - (uint)(uVar7 < uVar13)) +
                            (uint)(0xffffffe1 < uVar7 - uVar13);
              }
              goto LAB_0c47ab4a;
            }
            if (iVar6 != 0) {
              FUN_0c130d20(3,0x2cba3b4c,0x2cb8629c,0x2cd22c70,uVar9,iVar12);
              uVar9 = piVar10[5];
              if ((int)(uVar9 << 0x1f) < 0) {
                uVar8 = (uVar7 - uVar13) + 0x1e;
                iVar3 = ((iVar5 - iVar4) - (uint)(uVar7 < uVar13)) +
                        (uint)(0xffffffe1 < uVar7 - uVar13);
                uStack_70 = uVar8;
                iStack_68 = iVar3;
                if (((int)((iVar3 - uStack_7c) - (uint)(uVar8 < uStack_78)) < 0 ==
                     (SBORROW4(iVar3,uStack_7c) !=
                     SBORROW4(iVar3 - uStack_7c,(uint)(uVar8 < uStack_78)))) ||
                   (uStack_7c = iVar3, uStack_78 = uVar8, piStack_6c = piVar10,
                   -1 < (int)(uVar9 << 0x1e))) {
LAB_0c47a9aa:
                  if (-1 < (int)(uVar9 << 0x1d)) goto LAB_0c47aa9e;
                  uVar8 = uStack_70;
                  iVar3 = iStack_68;
                  if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                      (SBORROW4(iStack_68,uStack_7c) !=
                      SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78)))) {
                    uStack_70 = uStack_78;
                    iStack_68 = uStack_7c;
                    goto LAB_0c47ad54;
                  }
                  piStack_6c = piVar10;
                  if (-1 < (int)(uVar9 << 0x1c)) {
                    uStack_7c = iStack_68;
                    uStack_78 = uStack_70;
                    goto LAB_0c47a9cc;
                  }
                }
                else {
LAB_0c47ad9c:
                  if (-1 < (int)(uVar9 << 0x1d)) {
                    uStack_78 = uStack_70;
                    uStack_7c = iStack_68;
                    uStack_70 = uVar8;
                    iStack_68 = iVar3;
                    goto LAB_0c47aa9e;
                  }
LAB_0c47ad54:
                  if (-1 < (int)(uVar9 << 0x1c)) {
                    uStack_78 = uStack_70;
                    uStack_7c = iStack_68;
                    uStack_70 = uVar8;
                    iStack_68 = iVar3;
                    goto LAB_0c47a9cc;
                  }
                }
LAB_0c47ad6a:
                if ((int)(uVar9 << 0x1b) < 0) {
LAB_0c47ad80:
                  uStack_78 = uStack_70;
                  uStack_7c = iStack_68;
                  uStack_70 = uVar8;
                  iStack_68 = iVar3;
                  goto LAB_0c47a9ea;
                }
                uStack_78 = uStack_70;
                uStack_7c = iStack_68;
                uStack_70 = uVar8;
                iStack_68 = iVar3;
LAB_0c47aac0:
                if (-1 < (int)(uVar9 << 0x1a)) goto LAB_0c47aae6;
                if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                    (SBORROW4(iStack_68,uStack_7c) !=
                    SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78))))
                goto LAB_0c47a9f2;
                uStack_7c = iStack_68;
                uStack_78 = uStack_70;
                piStack_6c = piVar10;
                if ((uVar9 & 0x40) == 0) goto joined_r0x0c47a932;
                uStack_78 = uStack_70;
LAB_0c47a9f6:
                if ((int)((iVar4 - iVar5) - (uint)(uVar13 < uVar7)) < 0 ==
                    (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar13 < uVar7))))
                goto joined_r0x0c47a932;
LAB_0c47aaf4:
                uStack_70 = uVar7 - uVar13;
                iStack_68 = (iVar5 - iVar4) - (uint)(uVar7 < uVar13);
              }
              else {
                if (-1 < (int)(uVar9 << 0x1e)) goto LAB_0c47a9aa;
                if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                    (SBORROW4(iStack_68,uStack_7c) !=
                    SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78)))) {
                  uStack_70 = uStack_78;
                  iStack_68 = uStack_7c;
                  goto LAB_0c47ad9c;
                }
                piStack_6c = piVar10;
                if ((int)(uVar9 << 0x1d) < 0) goto LAB_0c47ad54;
                uStack_7c = iStack_68;
                uStack_78 = uStack_70;
LAB_0c47aa9e:
                if ((int)(uVar9 << 0x1c) < 0) {
                  uVar8 = uStack_70;
                  iVar3 = iStack_68;
                  if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                      (SBORROW4(iStack_68,uStack_7c) !=
                      SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78)))) {
                    uStack_70 = uStack_78;
                    iStack_68 = uStack_7c;
                    goto LAB_0c47ad6a;
                  }
                  piStack_6c = piVar10;
                  if (-1 < (int)(uVar9 << 0x1b)) {
                    uStack_7c = iStack_68;
                    uStack_78 = uStack_70;
                    goto LAB_0c47aac0;
                  }
                  goto LAB_0c47ad80;
                }
LAB_0c47a9cc:
                if (-1 < (int)(uVar9 << 0x1b)) goto LAB_0c47aac0;
                if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                    (SBORROW4(iStack_68,uStack_7c) !=
                    SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78)))) {
                  uVar8 = uStack_70;
                  iVar3 = iStack_68;
                  uStack_70 = uStack_78;
                  iStack_68 = uStack_7c;
                  goto LAB_0c47ad80;
                }
                uStack_78 = uStack_70;
                uStack_7c = iStack_68;
                piStack_6c = piVar10;
LAB_0c47a9ea:
                if ((int)(uVar9 << 0x1a) < 0) {
LAB_0c47a9f2:
                  if ((uVar9 & 0x40) == 0) goto joined_r0x0c47a932;
                  goto LAB_0c47a9f6;
                }
LAB_0c47aae6:
                if ((uVar9 & 0x40) == 0) goto LAB_0c47ab4a;
                if ((int)((iVar4 - iVar5) - (uint)(uVar13 < uVar7)) < 0 !=
                    (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar13 < uVar7))))
                goto LAB_0c47aaf4;
              }
              if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 !=
                  (SBORROW4(iStack_68,uStack_7c) !=
                  SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78)))) {
                uStack_7c = iStack_68;
                uStack_78 = uStack_70;
                piStack_6c = piVar10;
              }
              goto joined_r0x0c47a932;
            }
            uStack_70 = uVar7 - uVar13;
            iStack_68 = (iVar5 - iVar4) - (uint)(uVar7 < uVar13);
            FUN_0c130d20(3,0x2cba3bcc,0x2cb8629c,0x2cd22c70,uStack_70,iStack_68);
            if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                (SBORROW4(iStack_68,uStack_7c) !=
                SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78))))
            goto joined_r0x0c47a932;
          }
          uStack_7c = iStack_68;
          uStack_78 = uStack_70;
          piStack_6c = piVar10;
        }
joined_r0x0c47a932:
      } while ((iVar15 < iVar1) &&
              (bVar17 = piVar11 != (int *)0x20111350, piVar10 = piVar11,
              piVar11 = (int *)(piVar11[0x10] + -0x3c), bVar17));
    }
    else {
      iVar15 = 0;
      uStack_74 = 0x1e;
      uStack_70 = 0;
      uStack_78 = 0;
      piStack_6c = (int *)0x0;
      uStack_7c = 0x1e;
      piVar10 = (int *)(iRam20111390 + -0x3c);
      do {
        iVar4 = iStack_4c;
        iVar3 = iStack_50;
        iVar5 = *piVar10;
        iVar12 = piVar10[1];
        iVar15 = iVar15 + 1;
        FUN_0c130d20(3,0x2cba3ab8,0x2cb8629c,0x2cd22c70,piVar10);
        FUN_0c130d20(3,0x2cba3ae0,0x2cb8629c,0x2cd22c70,iVar15);
        iVar6 = piVar10[5];
        uVar7 = (uint)*(byte *)(piVar10 + 2);
        FUN_0c130d20(3,0x2cba3b08,0x2cb8629c,0x2cd22c70,uVar7,iVar6);
        uVar8 = uStack_78;
        uVar9 = uStack_74;
        piVar2 = piStack_6c;
        if ((char)piVar10[2] == '\0') goto joined_r0x0c47a73a;
        uVar13 = iVar5 + iVar12 * 0x3c;
        iVar5 = piVar10[5];
        uVar16 = iVar3 + iVar4 * 0x3c;
        iVar4 = (int)uVar13 >> 0x1f;
        iVar3 = (int)uVar16 >> 0x1f;
        piVar2 = piVar10;
        if (iVar5 == 0x100) {
          FUN_0c130d20(3,0x2cba3b9c,0x2cb8629c,0x2cd22c70,uVar7,iVar6);
          iVar5 = FUN_0c980cac(auStack_54);
          if ((iVar5 == 0) ||
             ((int)((iVar3 - iVar4) - (uint)(uVar16 < uVar13)) < 0 ==
              (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar16 < uVar13))))) {
            lStack_60 = lStack_60 + 0x1e;
            FUN_0c1349ac(&lStack_60,auStack_54);
            iVar5 = FUN_0c980cac(auStack_54);
            goto joined_r0x0c47aa4c;
          }
LAB_0c47a95a:
          uStack_7c = uVar13 - uVar16;
          uStack_70 = (iVar4 - iVar3) - (uint)(uVar13 < uVar16);
LAB_0c47a76c:
          piVar2 = piStack_6c;
          if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 !=
              (SBORROW4(uStack_70,uStack_78) !=
              SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) {
            uVar8 = uStack_70;
            uVar9 = uStack_7c;
            piVar2 = piVar10;
          }
        }
        else {
          if (iVar5 == 0x200) {
            FUN_0c130d20(3,0x2cba3b6c,0x2cb8629c,0x2cd22c70,uVar7,iVar6);
            iVar5 = FUN_0c980b94(auStack_54);
            if ((iVar5 != 0) &&
               ((int)((iVar3 - iVar4) - (uint)(uVar16 < uVar13)) < 0 !=
                (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar16 < uVar13)))))
            goto LAB_0c47a95a;
            lStack_60 = lStack_60 + 0x1e;
            FUN_0c1349ac(&lStack_60,auStack_54);
            iVar5 = FUN_0c980b94(auStack_54);
joined_r0x0c47aa4c:
            if (iVar5 != 0) {
              uStack_7c = (uVar13 - uVar16) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar13 < uVar16)) +
                          (uint)(0xffffffe1 < uVar13 - uVar16);
            }
            goto LAB_0c47a76c;
          }
          if (iVar5 == 0) {
            uStack_7c = uVar13 - uVar16;
            uStack_70 = (iVar4 - iVar3) - (uint)(uVar13 < uVar16);
            FUN_0c130d20(3,0x2cba3bcc,0x2cb8629c,0x2cd22c70,uStack_7c,uStack_70);
            goto LAB_0c47a76c;
          }
          FUN_0c130d20(3,0x2cba3b4c,0x2cb8629c,0x2cd22c70,uVar7,iVar6);
          uVar8 = piVar10[5];
          if ((int)(uVar8 << 0x1f) < 0) {
            if ((iStack_68 == 0) &&
               ((int)((iVar3 - iVar4) - (uint)(uVar16 < uVar13)) < 0 !=
                (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar16 < uVar13))))) {
              uStack_7c = uVar13 - uVar16;
              uStack_70 = (iVar4 - iVar3) - (uint)(uVar13 < uVar16);
            }
            if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 !=
                (SBORROW4(uStack_70,uStack_78) !=
                SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) {
              uStack_78 = uStack_70;
              uStack_74 = uStack_7c;
              piStack_6c = piVar10;
            }
          }
          if ((int)(uVar8 << 0x1e) < 0) {
            if (iStack_68 == 1) {
              if ((int)((iVar3 - iVar4) - (uint)(uVar16 < uVar13)) < 0 !=
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar16 < uVar13)))) {
                uStack_7c = uVar13 - uVar16;
                uStack_70 = (iVar4 - iVar3) - (uint)(uVar13 < uVar16);
              }
            }
            else if (iStack_68 == 0) {
              uStack_7c = (uVar13 - uVar16) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar13 < uVar16)) +
                          (uint)(0xffffffe1 < uVar13 - uVar16);
            }
            if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 !=
                (SBORROW4(uStack_70,uStack_78) !=
                SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) {
              uStack_78 = uStack_70;
              uStack_74 = uStack_7c;
              piStack_6c = piVar10;
            }
          }
          if ((int)(uVar8 << 0x1d) < 0) {
            if (iStack_68 == 2) {
              if ((int)((iVar3 - iVar4) - (uint)(uVar16 < uVar13)) < 0 !=
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar16 < uVar13)))) {
                uStack_7c = uVar13 - uVar16;
                uStack_70 = (iVar4 - iVar3) - (uint)(uVar13 < uVar16);
              }
            }
            else if (iStack_68 == 1) {
              uStack_7c = (uVar13 - uVar16) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar13 < uVar16)) +
                          (uint)(0xffffffe1 < uVar13 - uVar16);
            }
            if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 !=
                (SBORROW4(uStack_70,uStack_78) !=
                SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) {
              uStack_78 = uStack_70;
              uStack_74 = uStack_7c;
              piStack_6c = piVar10;
            }
          }
          if ((int)(uVar8 << 0x1c) < 0) {
            if (iStack_68 == 3) {
              if ((int)((iVar3 - iVar4) - (uint)(uVar16 < uVar13)) < 0 !=
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar16 < uVar13)))) {
                uStack_7c = uVar13 - uVar16;
                uStack_70 = (iVar4 - iVar3) - (uint)(uVar13 < uVar16);
              }
            }
            else if (iStack_68 == 2) {
              uStack_7c = (uVar13 - uVar16) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar13 < uVar16)) +
                          (uint)(0xffffffe1 < uVar13 - uVar16);
            }
            if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 !=
                (SBORROW4(uStack_70,uStack_78) !=
                SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) {
              uStack_78 = uStack_70;
              uStack_74 = uStack_7c;
              piStack_6c = piVar10;
            }
          }
          if ((int)(uVar8 << 0x1b) < 0) {
            if (iStack_68 == 4) {
              if ((int)((iVar3 - iVar4) - (uint)(uVar16 < uVar13)) < 0 !=
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar16 < uVar13)))) {
                uStack_7c = uVar13 - uVar16;
                uStack_70 = (iVar4 - iVar3) - (uint)(uVar13 < uVar16);
              }
            }
            else if (iStack_68 == 3) {
              uStack_7c = (uVar13 - uVar16) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar13 < uVar16)) +
                          (uint)(0xffffffe1 < uVar13 - uVar16);
            }
            if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 !=
                (SBORROW4(uStack_70,uStack_78) !=
                SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) {
              uStack_78 = uStack_70;
              uStack_74 = uStack_7c;
              piStack_6c = piVar10;
            }
          }
          uVar7 = uVar8 & 0x40;
          if ((int)(uVar8 << 0x1a) < 0) {
            if (iStack_68 == 5) {
              if ((int)((iVar3 - iVar4) - (uint)(uVar16 < uVar13)) < 0 ==
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar16 < uVar13)))) {
                if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 ==
                    (SBORROW4(uStack_70,uStack_78) !=
                    SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74))))
                goto LAB_0c47acb8;
                uVar8 = uStack_70;
                uVar9 = uStack_7c;
                if (uVar7 == 0) goto joined_r0x0c47a73a;
                uStack_74 = uStack_7c;
                uStack_78 = uStack_70;
                piStack_6c = piVar10;
              }
              else {
                uStack_7c = uVar13 - uVar16;
                uStack_70 = (iVar4 - iVar3) - (uint)(uVar13 < uVar16);
                if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 ==
                    (SBORROW4(uStack_70,uStack_78) !=
                    SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74))))
                goto LAB_0c47acb8;
                uStack_78 = uStack_70;
                uStack_74 = uStack_7c;
                piStack_6c = piVar10;
                if (uVar7 == 0) goto LAB_0c47aa1c;
              }
LAB_0c47ac18:
              uStack_7c = (uVar13 - uVar16) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar13 < uVar16)) +
                          (uint)(0xffffffe1 < uVar13 - uVar16);
              goto LAB_0c47aa0c;
            }
            if (iStack_68 == 4) {
              uStack_7c = (uVar13 - uVar16) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar13 < uVar16)) +
                          (uint)(0xffffffe1 < uVar13 - uVar16);
              if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 ==
                  (SBORROW4(uStack_70,uStack_78) !=
                  SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) goto LAB_0c47acb8;
              uVar8 = uStack_70;
              uVar9 = uStack_7c;
              if (uVar7 != 0) goto joined_r0x0c47a73a;
              goto LAB_0c47aa1c;
            }
            uVar8 = uStack_70;
            uVar9 = uStack_7c;
            if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 ==
                (SBORROW4(uStack_70,uStack_78) !=
                SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) {
LAB_0c47acb8:
              uVar8 = uStack_78;
              uVar9 = uStack_74;
              piVar2 = piStack_6c;
              if (uVar7 != 0) goto LAB_0c47aa04;
            }
          }
          else {
            if (uVar7 != 0) {
LAB_0c47aa04:
              if (iStack_68 == 5) goto LAB_0c47ac18;
            }
LAB_0c47aa0c:
            uVar8 = uStack_78;
            uVar9 = uStack_74;
            piVar2 = piStack_6c;
            if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 !=
                (SBORROW4(uStack_70,uStack_78) !=
                SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) {
LAB_0c47aa1c:
              uVar8 = uStack_70;
              uVar9 = uStack_7c;
              piVar2 = piVar10;
            }
          }
        }
joined_r0x0c47a73a:
        piStack_6c = piVar2;
        uStack_74 = uVar9;
        uStack_78 = uVar8;
      } while ((iVar15 < iVar1) &&
              (bVar17 = piVar11 != (int *)0x20111350, piVar10 = piVar11,
              piVar11 = (int *)(piVar11[0x10] + -0x3c), bVar17));
    }
    if (piStack_6c != (int *)0x0) {
      piStack_6c = (int *)0x1;
    }
  }
  return piStack_6c;
}


