// FUN_0c690084 @ 0xc690084  (thumb)

void FUN_0c690084(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iStack_90;
  uint uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = iRam201085cc;
  if ((iRam201085cc != 0) &&
     (func_0x0c596e18(iRam201085cc + 0x68,0,0x6c), *(char *)(iVar2 + 0x11) != '\0')) {
    uStack_88 = 0;
    iStack_84 = 0;
    FUN_0ca4fa14(&uStack_88);
    if (((((iRam20108494 != 0) && (iVar6 = iRam20108494 + -1, -1 < iVar6)) &&
         ((iVar4 = iVar6 * 4, *(char *)(iVar6 * 0x14 + 0x201084f5) == '\0' ||
          ((iVar6 = iRam20108494 + -2, iRam20108494 != 1 &&
           ((iVar4 = iVar6 * 4, *(char *)(iVar6 * 0x14 + 0x201084f5) == '\0' ||
            ((iVar6 = iRam20108494 + -3, iRam20108494 != 2 &&
             ((iVar4 = iVar6 * 4, *(char *)(iVar6 * 0x14 + 0x201084f5) == '\0' ||
              ((iVar6 = iRam20108494 + -4, iRam20108494 != 3 &&
               ((iVar4 = iVar6 * 4, *(char *)(iVar6 * 0x14 + 0x201084f5) == '\0' ||
                ((iVar6 = iRam20108494 + -5, iRam20108494 != 4 &&
                 ((iVar4 = iVar6 * 4, *(char *)(iVar6 * 0x14 + 0x201084f5) == '\0' ||
                  ((iVar6 = iRam20108494 + -6, iRam20108494 != 5 &&
                   ((iVar4 = iVar6 * 4, *(char *)(iVar6 * 0x14 + 0x201084f5) == '\0' ||
                    ((iVar6 = iRam20108494 + -7, iRam20108494 != 6 &&
                     ((iVar4 = iVar6 * 4, *(char *)(iVar6 * 0x14 + 0x201084f5) == '\0' ||
                      ((iVar6 = iRam20108494 + -8, iRam20108494 != 7 &&
                       ((iVar4 = iVar6 * 4, *(char *)(iVar6 * 0x14 + 0x201084f5) == '\0' ||
                        ((iVar6 = iRam20108494 + -9, iRam20108494 != 8 &&
                         ((iVar4 = iVar6 * 4, *(char *)(iVar6 * 0x14 + 0x201084f5) == '\0' ||
                          ((iVar6 = iRam20108494 + -10, iRam20108494 != 9 &&
                           (iVar4 = iVar6 * 4, *(char *)(iVar6 * 0x14 + 0x201084f5) == '\0')))))))))
                       ))))))))))))))))))))))))))))) &&
        (uVar10 = *(uint *)((iVar4 + iVar6) * 4 + 0x201084e8), uVar10 != 0)) ||
       (uVar10 = uRam20108488, uRam20108488 != 0)) {
      iVar6 = FUN_0ca52f8c(&uStack_88,&iStack_54);
      if (iVar6 != 0) {
        uVar7 = iStack_4c * 0xe10 + iStack_50 * 0x3c + iStack_54;
        uStack_74 = uStack_48;
        uStack_70 = uStack_44;
        uStack_6c = uStack_40;
        uStack_68 = uStack_3c;
        uStack_64 = uStack_38;
        uStack_60 = uStack_34;
        uStack_5c = uStack_30;
        uStack_58 = uStack_2c;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_78 = 0;
        uVar12 = FUN_0ca532bc(&uStack_80);
        bVar11 = uStack_88 < uVar7;
        iVar5 = uStack_88 - uVar7;
        uVar1 = iStack_84 - ((int)uVar7 >> 0x1f);
        iVar3 = FUN_0ca9dcb8((uint)uVar12 - uVar10,
                             (int)((ulonglong)uVar12 >> 0x20) - (uint)((uint)uVar12 < uVar10),
                             0x15180,0);
        iVar6 = 0;
        iVar4 = iVar2;
        do {
          if (*(char *)(iVar4 + 0x2d) == '\0') {
            FUN_0ca4ef40(6,0,0x2cc61c40,0x2cc61a9c,0x2cdce4c8);
          }
          else {
            uVar10 = (uint)*(byte *)(iVar4 + 0x2c);
            FUN_0ca4ef40(6,0,0x2cc61c5c,0x2cc61a9c,0x2cdce4c8,iVar6,uVar10);
            if (uVar10 == 1) {
              uStack_8c = (uint)bRam201085bc;
              if (uStack_8c != 0) {
                iStack_90 = iRam201085b0;
                goto LAB_0c68cfd0;
              }
            }
            else if (uVar10 == 2) {
              uStack_8c = (uint)bRam201085bd;
              if (uStack_8c != 0) {
                iStack_90 = iRam201085b4;
                goto LAB_0c68cfd0;
              }
            }
            else if ((uVar10 == 3) && (uStack_8c = (uint)bRam201085be, uStack_8c != 0)) {
              iStack_90 = iRam201085b8;
LAB_0c68cfd0:
              uVar15 = 0;
              iVar14 = iStack_90;
              FUN_0ca4ef40(6,0,0x2cc61c78,0x2cc61a9c,0x2cdce4c8,uStack_8c,iStack_90,0);
              iVar8 = (*(int *)(iVar4 + 0x28) - iVar3) - uStack_8c;
              iVar13 = iVar8;
              FUN_0ca4ef40(6,0,0x2cc61ca8,0x2cc61a9c,0x2cdce4c8,iVar8);
              if (iVar8 < 0) {
                FUN_0ca4ef40(6,0,0x2cc61cc4,0x2cc61a9c,0x2cdce4c8,iVar13,iVar14,uVar15);
              }
              else {
                iVar9 = (iVar8 * 0x15180 + 72000) - uVar7;
                iVar13 = iVar9;
                FUN_0ca4ef40(6,0,0x2cc61ce0,0x2cc61a9c,0x2cdce4c8,iVar9,iVar14,uVar15);
                if (iVar9 < 0x11941) {
                  if (uVar1 == bVar11 && iStack_90 == iVar5) {
                    FUN_0ca4ef40(6,0,0x2cc61cf4,0x2cc61a9c,0x2cdce4c8,iVar13,iVar14,uVar15);
                  }
                  else {
                    if ((*(int *)(iVar2 + 0x74) < iVar9) && (*(int *)(iVar2 + 0x74) != 0))
                    goto LAB_0c68d13e;
                    if (iVar9 < 0) {
                      iVar9 = 1;
                    }
LAB_0c68d058:
                    *(uint *)(iVar2 + 0x78) = uStack_8c;
                    *(uint *)(iVar2 + 0x6c) = uVar10;
                    *(int *)(iVar2 + 0x70) = iVar8;
                    *(int *)(iVar2 + 0x74) = iVar9;
                    *(undefined1 *)(iVar2 + 0x68) = 1;
                  }
                }
                else {
                  if ((iVar9 <= *(int *)(iVar2 + 0x74)) || (*(int *)(iVar2 + 0x74) == 0))
                  goto LAB_0c68d058;
LAB_0c68d13e:
                  FUN_0ca4ef40(6,0,0x2cc61d0c,0x2cc61a9c,0x2cdce4c8,iVar13,iVar14,uVar15);
                }
              }
            }
          }
          iVar4 = iVar4 + 0x1c;
          iVar6 = iVar6 + 1;
          if (iVar6 == 3) {
            FUN_0ca4ef40(6,0,0x2cc61d28,0x2cc61a9c,0x2cdce4c8,*(undefined1 *)(iVar2 + 0x68),
                         *(undefined4 *)(iVar2 + 0x74),*(undefined4 *)(iVar2 + 0x78),
                         *(undefined4 *)(iVar2 + 0x70),*(undefined4 *)(iVar2 + 0x6c));
            return;
          }
        } while( true );
      }
      FUN_0ca4ef40(3,0,0x2cc61c0c,0x2cc61a9c,0x2cdce4c8);
    }
  }
  return;
}


