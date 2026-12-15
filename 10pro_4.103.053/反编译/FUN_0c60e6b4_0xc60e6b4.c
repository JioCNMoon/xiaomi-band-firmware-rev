// FUN_0c60e6b4 @ 0xc60e6b4  (thumb)

int * FUN_0c60e6b4(void)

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
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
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
  
  lStack_60 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&lStack_60,auStack_54);
  if (iStack_3c == 0) {
    iStack_68 = 6;
  }
  else {
    iStack_68 = iStack_3c + -1;
  }
  FUN_0ca4ef40(3,0,0x2cc48d40,0x2cc49d08,0x2cdc5fc8);
  if (cRam2010550c == '\0') {
    FUN_0c60cfe8();
    FUN_0ca4ef40(3,0,0x2cc48d74,0x2cc49d08,0x2cdc5fc8);
  }
  iVar1 = iRam20105518;
  FUN_0ca4ef40(3,0,0x2cc48d90,0x2cc49d08,0x2cdc5fc8,iRam20105518);
  if (piRam20105510 == (int *)0x20105510) {
    piStack_6c = (int *)0x0;
  }
  else {
    iVar16 = 0;
    if (iStack_68 == 6) {
      uStack_7c = 0;
      uStack_78 = 0x1e;
      iStack_68 = 0;
      piStack_6c = (int *)0x0;
      uStack_70 = 0x1e;
      piVar10 = piRam20105510 + -0xb;
      piVar15 = (int *)(*piRam20105510 + -0x2c);
      do {
        iVar5 = iStack_4c;
        iVar4 = iStack_50;
        iVar3 = iStack_68;
        uVar8 = uStack_70;
        iVar6 = *piVar10;
        iVar13 = piVar10[1];
        iVar16 = iVar16 + 1;
        FUN_0ca4ef40(3,0,0x2cc48dc0,0x2cc49d08,0x2cdc5fc8,piVar10);
        FUN_0ca4ef40(3,0,0x2cc48de8,0x2cc49d08,0x2cdc5fc8,iVar16);
        iVar11 = piVar10[3];
        uVar9 = (uint)*(byte *)(piVar10 + 2);
        FUN_0ca4ef40(3,0,0x2cc48e10,0x2cc49d08,0x2cdc5fc8,uVar9,iVar11);
        if ((char)piVar10[2] != '\0') {
          uVar7 = iVar6 + iVar13 * 0x3c;
          iVar6 = piVar10[3];
          uVar12 = iVar4 + iVar5 * 0x3c;
          iVar5 = (int)uVar7 >> 0x1f;
          iVar4 = (int)uVar12 >> 0x1f;
          if (iVar6 == 0x100) {
            FUN_0ca4ef40(3,0,0x2cc48ea4,0x2cc49d08,0x2cdc5fc8,uVar9,iVar11);
            iVar3 = FUN_0c8ede1c(auStack_54);
            if ((iVar3 == 0) ||
               ((int)((iVar4 - iVar5) - (uint)(uVar12 < uVar7)) < 0 ==
                (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar12 < uVar7))))) {
              lStack_60 = lStack_60 + 0x1e;
              FUN_0ca52f8c(&lStack_60,auStack_54);
              iVar3 = FUN_0c8ede1c(auStack_54);
              goto joined_r0x0c60dd28;
            }
LAB_0c60dcc4:
            uStack_70 = uVar7 - uVar12;
            iStack_68 = (iVar5 - iVar4) - (uint)(uVar7 < uVar12);
LAB_0c60dcd0:
            if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                (SBORROW4(iStack_68,uStack_7c) !=
                SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78))))
            goto joined_r0x0c60dab4;
          }
          else {
            if (iVar6 == 0x200) {
              FUN_0ca4ef40(3,0,0x2cc48e74,0x2cc49d08,0x2cdc5fc8,uVar9,iVar11);
              iVar3 = FUN_0c8edd04(auStack_54);
              if ((iVar3 != 0) &&
                 ((int)((iVar4 - iVar5) - (uint)(uVar12 < uVar7)) < 0 !=
                  (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar12 < uVar7)))))
              goto LAB_0c60dcc4;
              lStack_60 = lStack_60 + 0x1e;
              FUN_0ca52f8c(&lStack_60,auStack_54);
              iVar3 = FUN_0c8edd04(auStack_54);
joined_r0x0c60dd28:
              if (iVar3 != 0) {
                uStack_70 = (uVar7 - uVar12) + 0x1e;
                iStack_68 = ((iVar5 - iVar4) - (uint)(uVar7 < uVar12)) +
                            (uint)(0xffffffe1 < uVar7 - uVar12);
              }
              goto LAB_0c60dcd0;
            }
            if (iVar6 != 0) {
              FUN_0ca4ef40(3,0,0x2cc48e54,0x2cc49d08,0x2cdc5fc8,uVar9,iVar11);
              uVar9 = piVar10[3];
              if ((int)(uVar9 << 0x1f) < 0) {
                uVar8 = (uVar7 - uVar12) + 0x1e;
                iVar3 = ((iVar5 - iVar4) - (uint)(uVar7 < uVar12)) +
                        (uint)(0xffffffe1 < uVar7 - uVar12);
                uStack_70 = uVar8;
                iStack_68 = iVar3;
                if (((int)((iVar3 - uStack_7c) - (uint)(uVar8 < uStack_78)) < 0 ==
                     (SBORROW4(iVar3,uStack_7c) !=
                     SBORROW4(iVar3 - uStack_7c,(uint)(uVar8 < uStack_78)))) ||
                   (uStack_7c = iVar3, uStack_78 = uVar8, piStack_6c = piVar10,
                   -1 < (int)(uVar9 << 0x1e))) {
LAB_0c60db30:
                  if (-1 < (int)(uVar9 << 0x1d)) goto LAB_0c60dc22;
                  uVar8 = uStack_70;
                  iVar3 = iStack_68;
                  if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                      (SBORROW4(iStack_68,uStack_7c) !=
                      SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78)))) {
                    uStack_70 = uStack_78;
                    iStack_68 = uStack_7c;
                    goto LAB_0c60dedc;
                  }
                  piStack_6c = piVar10;
                  if (-1 < (int)(uVar9 << 0x1c)) {
                    uStack_7c = iStack_68;
                    uStack_78 = uStack_70;
                    goto LAB_0c60db52;
                  }
                }
                else {
LAB_0c60df24:
                  if (-1 < (int)(uVar9 << 0x1d)) {
                    uStack_78 = uStack_70;
                    uStack_7c = iStack_68;
                    uStack_70 = uVar8;
                    iStack_68 = iVar3;
                    goto LAB_0c60dc22;
                  }
LAB_0c60dedc:
                  if (-1 < (int)(uVar9 << 0x1c)) {
                    uStack_78 = uStack_70;
                    uStack_7c = iStack_68;
                    uStack_70 = uVar8;
                    iStack_68 = iVar3;
                    goto LAB_0c60db52;
                  }
                }
LAB_0c60def2:
                if ((int)(uVar9 << 0x1b) < 0) {
LAB_0c60df08:
                  uStack_78 = uStack_70;
                  uStack_7c = iStack_68;
                  uStack_70 = uVar8;
                  iStack_68 = iVar3;
                  goto LAB_0c60db70;
                }
                uStack_78 = uStack_70;
                uStack_7c = iStack_68;
                uStack_70 = uVar8;
                iStack_68 = iVar3;
LAB_0c60dc44:
                if (-1 < (int)(uVar9 << 0x1a)) goto LAB_0c60dc6a;
                if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                    (SBORROW4(iStack_68,uStack_7c) !=
                    SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78))))
                goto LAB_0c60db78;
                uStack_7c = iStack_68;
                uStack_78 = uStack_70;
                piStack_6c = piVar10;
                if ((uVar9 & 0x40) == 0) goto joined_r0x0c60dab4;
                uStack_78 = uStack_70;
LAB_0c60db7c:
                if ((int)((iVar4 - iVar5) - (uint)(uVar12 < uVar7)) < 0 ==
                    (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar12 < uVar7))))
                goto joined_r0x0c60dab4;
LAB_0c60dc78:
                uStack_70 = uVar7 - uVar12;
                iStack_68 = (iVar5 - iVar4) - (uint)(uVar7 < uVar12);
              }
              else {
                if (-1 < (int)(uVar9 << 0x1e)) goto LAB_0c60db30;
                if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                    (SBORROW4(iStack_68,uStack_7c) !=
                    SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78)))) {
                  uStack_70 = uStack_78;
                  iStack_68 = uStack_7c;
                  goto LAB_0c60df24;
                }
                piStack_6c = piVar10;
                if ((int)(uVar9 << 0x1d) < 0) goto LAB_0c60dedc;
                uStack_7c = iStack_68;
                uStack_78 = uStack_70;
LAB_0c60dc22:
                if ((int)(uVar9 << 0x1c) < 0) {
                  uVar8 = uStack_70;
                  iVar3 = iStack_68;
                  if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                      (SBORROW4(iStack_68,uStack_7c) !=
                      SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78)))) {
                    uStack_70 = uStack_78;
                    iStack_68 = uStack_7c;
                    goto LAB_0c60def2;
                  }
                  piStack_6c = piVar10;
                  if (-1 < (int)(uVar9 << 0x1b)) {
                    uStack_7c = iStack_68;
                    uStack_78 = uStack_70;
                    goto LAB_0c60dc44;
                  }
                  goto LAB_0c60df08;
                }
LAB_0c60db52:
                if (-1 < (int)(uVar9 << 0x1b)) goto LAB_0c60dc44;
                if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                    (SBORROW4(iStack_68,uStack_7c) !=
                    SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78)))) {
                  uVar8 = uStack_70;
                  iVar3 = iStack_68;
                  uStack_70 = uStack_78;
                  iStack_68 = uStack_7c;
                  goto LAB_0c60df08;
                }
                uStack_78 = uStack_70;
                uStack_7c = iStack_68;
                piStack_6c = piVar10;
LAB_0c60db70:
                if ((int)(uVar9 << 0x1a) < 0) {
LAB_0c60db78:
                  if ((uVar9 & 0x40) == 0) goto joined_r0x0c60dab4;
                  goto LAB_0c60db7c;
                }
LAB_0c60dc6a:
                if ((uVar9 & 0x40) == 0) goto LAB_0c60dcd0;
                if ((int)((iVar4 - iVar5) - (uint)(uVar12 < uVar7)) < 0 !=
                    (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar12 < uVar7))))
                goto LAB_0c60dc78;
              }
              if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 !=
                  (SBORROW4(iStack_68,uStack_7c) !=
                  SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78)))) {
                uStack_7c = iStack_68;
                uStack_78 = uStack_70;
                piStack_6c = piVar10;
              }
              goto joined_r0x0c60dab4;
            }
            uStack_70 = uVar7 - uVar12;
            iStack_68 = (iVar5 - iVar4) - (uint)(uVar7 < uVar12);
            FUN_0ca4ef40(3,0,0x2cc48ed4,0x2cc49d08,0x2cdc5fc8,uVar9,uStack_70,iStack_68);
            if ((int)((iStack_68 - uStack_7c) - (uint)(uStack_70 < uStack_78)) < 0 ==
                (SBORROW4(iStack_68,uStack_7c) !=
                SBORROW4(iStack_68 - uStack_7c,(uint)(uStack_70 < uStack_78))))
            goto joined_r0x0c60dab4;
          }
          uStack_7c = iStack_68;
          uStack_78 = uStack_70;
          piStack_6c = piVar10;
        }
joined_r0x0c60dab4:
      } while ((iVar16 < iVar1) &&
              (bVar17 = piVar15 != (int *)0x201054e4, piVar10 = piVar15,
              piVar15 = (int *)(piVar15[0xb] + -0x2c), bVar17));
    }
    else {
      uStack_74 = 0x1e;
      uStack_70 = 0;
      uStack_78 = 0;
      piStack_6c = (int *)0x0;
      uStack_7c = 0x1e;
      piVar10 = piRam20105510 + -0xb;
      piVar15 = (int *)(*piRam20105510 + -0x2c);
      do {
        iVar4 = iStack_4c;
        iVar3 = iStack_50;
        iVar5 = *piVar10;
        iVar11 = piVar10[1];
        iVar16 = iVar16 + 1;
        FUN_0ca4ef40(3,0,0x2cc48dc0,0x2cc49d08,0x2cdc5fc8,piVar10);
        FUN_0ca4ef40(3,0,0x2cc48de8,0x2cc49d08,0x2cdc5fc8,iVar16);
        iVar6 = piVar10[3];
        uVar7 = (uint)*(byte *)(piVar10 + 2);
        FUN_0ca4ef40(3,0,0x2cc48e10,0x2cc49d08,0x2cdc5fc8,uVar7,iVar6);
        uVar8 = uStack_78;
        uVar9 = uStack_74;
        piVar2 = piStack_6c;
        if ((char)piVar10[2] == '\0') goto joined_r0x0c60d8b8;
        uVar12 = iVar5 + iVar11 * 0x3c;
        iVar5 = piVar10[3];
        uVar14 = iVar3 + iVar4 * 0x3c;
        iVar4 = (int)uVar12 >> 0x1f;
        iVar3 = (int)uVar14 >> 0x1f;
        piVar2 = piVar10;
        if (iVar5 == 0x100) {
          FUN_0ca4ef40(3,0,0x2cc48ea4,0x2cc49d08,0x2cdc5fc8,uVar7,iVar6);
          iVar5 = FUN_0c8ede1c(auStack_54);
          if ((iVar5 == 0) ||
             ((int)((iVar3 - iVar4) - (uint)(uVar14 < uVar12)) < 0 ==
              (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar14 < uVar12))))) {
            lStack_60 = lStack_60 + 0x1e;
            FUN_0ca52f8c(&lStack_60,auStack_54);
            iVar5 = FUN_0c8ede1c(auStack_54);
            goto joined_r0x0c60dbd2;
          }
LAB_0c60dade:
          uStack_7c = uVar12 - uVar14;
          uStack_70 = (iVar4 - iVar3) - (uint)(uVar12 < uVar14);
LAB_0c60d8ec:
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
            FUN_0ca4ef40(3,0,0x2cc48e74,0x2cc49d08,0x2cdc5fc8,uVar7,iVar6);
            iVar5 = FUN_0c8edd04(auStack_54);
            if ((iVar5 != 0) &&
               ((int)((iVar3 - iVar4) - (uint)(uVar14 < uVar12)) < 0 !=
                (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar14 < uVar12)))))
            goto LAB_0c60dade;
            lStack_60 = lStack_60 + 0x1e;
            FUN_0ca52f8c(&lStack_60,auStack_54);
            iVar5 = FUN_0c8edd04(auStack_54);
joined_r0x0c60dbd2:
            if (iVar5 != 0) {
              uStack_7c = (uVar12 - uVar14) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar12 < uVar14)) +
                          (uint)(0xffffffe1 < uVar12 - uVar14);
            }
            goto LAB_0c60d8ec;
          }
          if (iVar5 == 0) {
            uStack_7c = uVar12 - uVar14;
            uStack_70 = (iVar4 - iVar3) - (uint)(uVar12 < uVar14);
            FUN_0ca4ef40(3,0,0x2cc48ed4,0x2cc49d08,0x2cdc5fc8,uVar7,uStack_7c,uStack_70);
            goto LAB_0c60d8ec;
          }
          FUN_0ca4ef40(3,0,0x2cc48e54,0x2cc49d08,0x2cdc5fc8,uVar7,iVar6);
          uVar8 = piVar10[3];
          if ((int)(uVar8 << 0x1f) < 0) {
            if ((iStack_68 == 0) &&
               ((int)((iVar3 - iVar4) - (uint)(uVar14 < uVar12)) < 0 !=
                (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar14 < uVar12))))) {
              uStack_7c = uVar12 - uVar14;
              uStack_70 = (iVar4 - iVar3) - (uint)(uVar12 < uVar14);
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
              if ((int)((iVar3 - iVar4) - (uint)(uVar14 < uVar12)) < 0 !=
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar14 < uVar12)))) {
                uStack_7c = uVar12 - uVar14;
                uStack_70 = (iVar4 - iVar3) - (uint)(uVar12 < uVar14);
              }
            }
            else if (iStack_68 == 0) {
              uStack_7c = (uVar12 - uVar14) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar12 < uVar14)) +
                          (uint)(0xffffffe1 < uVar12 - uVar14);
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
              if ((int)((iVar3 - iVar4) - (uint)(uVar14 < uVar12)) < 0 !=
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar14 < uVar12)))) {
                uStack_7c = uVar12 - uVar14;
                uStack_70 = (iVar4 - iVar3) - (uint)(uVar12 < uVar14);
              }
            }
            else if (iStack_68 == 1) {
              uStack_7c = (uVar12 - uVar14) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar12 < uVar14)) +
                          (uint)(0xffffffe1 < uVar12 - uVar14);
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
              if ((int)((iVar3 - iVar4) - (uint)(uVar14 < uVar12)) < 0 !=
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar14 < uVar12)))) {
                uStack_7c = uVar12 - uVar14;
                uStack_70 = (iVar4 - iVar3) - (uint)(uVar12 < uVar14);
              }
            }
            else if (iStack_68 == 2) {
              uStack_7c = (uVar12 - uVar14) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar12 < uVar14)) +
                          (uint)(0xffffffe1 < uVar12 - uVar14);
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
              if ((int)((iVar3 - iVar4) - (uint)(uVar14 < uVar12)) < 0 !=
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar14 < uVar12)))) {
                uStack_7c = uVar12 - uVar14;
                uStack_70 = (iVar4 - iVar3) - (uint)(uVar12 < uVar14);
              }
            }
            else if (iStack_68 == 3) {
              uStack_7c = (uVar12 - uVar14) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar12 < uVar14)) +
                          (uint)(0xffffffe1 < uVar12 - uVar14);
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
              if ((int)((iVar3 - iVar4) - (uint)(uVar14 < uVar12)) < 0 ==
                  (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar14 < uVar12)))) {
                if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 ==
                    (SBORROW4(uStack_70,uStack_78) !=
                    SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74))))
                goto LAB_0c60de40;
                uVar8 = uStack_70;
                uVar9 = uStack_7c;
                if (uVar7 == 0) goto joined_r0x0c60d8b8;
                uStack_74 = uStack_7c;
                uStack_78 = uStack_70;
                piStack_6c = piVar10;
              }
              else {
                uStack_7c = uVar12 - uVar14;
                uStack_70 = (iVar4 - iVar3) - (uint)(uVar12 < uVar14);
                if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 ==
                    (SBORROW4(uStack_70,uStack_78) !=
                    SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74))))
                goto LAB_0c60de40;
                uStack_78 = uStack_70;
                uStack_74 = uStack_7c;
                piStack_6c = piVar10;
                if (uVar7 == 0) goto LAB_0c60dba2;
              }
LAB_0c60dda0:
              uStack_7c = (uVar12 - uVar14) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar12 < uVar14)) +
                          (uint)(0xffffffe1 < uVar12 - uVar14);
              goto LAB_0c60db92;
            }
            if (iStack_68 == 4) {
              uStack_7c = (uVar12 - uVar14) + 0x1e;
              uStack_70 = ((iVar4 - iVar3) - (uint)(uVar12 < uVar14)) +
                          (uint)(0xffffffe1 < uVar12 - uVar14);
              if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 ==
                  (SBORROW4(uStack_70,uStack_78) !=
                  SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) goto LAB_0c60de40;
              uVar8 = uStack_70;
              uVar9 = uStack_7c;
              if (uVar7 != 0) goto joined_r0x0c60d8b8;
              goto LAB_0c60dba2;
            }
            uVar8 = uStack_70;
            uVar9 = uStack_7c;
            if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 ==
                (SBORROW4(uStack_70,uStack_78) !=
                SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) {
LAB_0c60de40:
              uVar8 = uStack_78;
              uVar9 = uStack_74;
              piVar2 = piStack_6c;
              if (uVar7 != 0) goto LAB_0c60db8a;
            }
          }
          else {
            if (uVar7 != 0) {
LAB_0c60db8a:
              if (iStack_68 == 5) goto LAB_0c60dda0;
            }
LAB_0c60db92:
            uVar8 = uStack_78;
            uVar9 = uStack_74;
            piVar2 = piStack_6c;
            if ((int)((uStack_70 - uStack_78) - (uint)(uStack_7c < uStack_74)) < 0 !=
                (SBORROW4(uStack_70,uStack_78) !=
                SBORROW4(uStack_70 - uStack_78,(uint)(uStack_7c < uStack_74)))) {
LAB_0c60dba2:
              uVar8 = uStack_70;
              uVar9 = uStack_7c;
              piVar2 = piVar10;
            }
          }
        }
joined_r0x0c60d8b8:
        piStack_6c = piVar2;
        uStack_74 = uVar9;
        uStack_78 = uVar8;
      } while ((iVar16 < iVar1) &&
              (bVar17 = piVar15 != (int *)0x201054e4, piVar10 = piVar15,
              piVar15 = (int *)(piVar15[0xb] + -0x2c), bVar17));
    }
    if (piStack_6c != (int *)0x0) {
      piStack_6c = (int *)0x1;
    }
  }
  return piStack_6c;
}


