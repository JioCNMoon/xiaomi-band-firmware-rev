// FUN_0c68c714 @ 0xc68c714  (thumb)

void FUN_0c68c714(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar6 = iRam201085cc;
  iVar9 = iRam20108494;
  cVar1 = cRam20108481;
  if (iRam201085cc != 0) {
    if (iRam20108494 < 1) {
LAB_0c68c9c0:
      iVar6 = iRam201085cc + 0xb60;
      iVar9 = iRam201085cc;
      do {
        *(undefined4 *)(iVar9 + 0xe0) = 0;
        iVar9 = iVar9 + 0x20;
      } while (iVar9 != iVar6);
      return;
    }
    uVar7 = (uint)bRam201084f5;
    if (uVar7 != 0) {
      if (iRam20108494 == 1) goto LAB_0c68c9c0;
      if (cRam20108509 == '\0') {
        uVar7 = 1;
      }
      else {
        if (iRam20108494 == 2) goto LAB_0c68c9c0;
        if (cRam2010851d == '\0') {
          uVar7 = 2;
        }
        else {
          if (iRam20108494 == 3) goto LAB_0c68c9c0;
          if (cRam20108531 == '\0') {
            uVar7 = 3;
          }
          else {
            if (iRam20108494 == 4) goto LAB_0c68c9c0;
            if (cRam20108545 == '\0') {
              uVar7 = 4;
            }
            else {
              if (iRam20108494 == 5) goto LAB_0c68c9c0;
              if (cRam20108559 == '\0') {
                uVar7 = 5;
              }
              else {
                if (iRam20108494 == 6) goto LAB_0c68c9c0;
                if (cRam2010856d == '\0') {
                  uVar7 = 6;
                }
                else {
                  if (iRam20108494 == 7) goto LAB_0c68c9c0;
                  if (cRam20108581 == '\0') {
                    uVar7 = 7;
                  }
                  else {
                    if (iRam20108494 == 8) goto LAB_0c68c9c0;
                    if (cRam20108595 == '\0') {
                      uVar7 = 8;
                    }
                    else {
                      if (iRam20108494 == 9) goto LAB_0c68c9c0;
                      if (cRam201085a9 == '\0') {
                        uVar7 = 9;
                      }
                      else {
                        if (iRam20108494 == 10) goto LAB_0c68c9c0;
                        uVar7 = 10;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = 0;
    iVar10 = iRam201085cc;
LAB_0c68c7e2:
    do {
      uVar4 = *(uint *)(iVar10 + 0xf0);
      iVar3 = *(int *)(iVar10 + 0xf4);
      if (iVar9 <= (int)uVar7) {
LAB_0c68c90c:
        iVar9 = iVar6 + iVar8 * 0x20;
        do {
          *(undefined4 *)(iVar9 + 0xe0) = 0;
          iVar9 = iVar9 + 0x20;
        } while (iVar9 != iVar6 + 0xb60);
        return;
      }
      iVar5 = uVar7 << 2;
      uVar2 = uVar7;
      while (uVar7 = uVar2, iVar5 = (iVar5 + uVar7) * 4,
            -iVar3 < (int)(uint)(*(uint *)(iVar5 + 0x201084ec) < uVar4)) {
        uVar2 = uVar7 + 1;
        if ((iVar9 <= (int)uVar2) ||
           ((iVar5 = uVar2 * 4, *(char *)(uVar2 * 0x14 + 0x201084f5) != '\0' &&
            ((uVar2 = uVar7 + 2, iVar9 <= (int)uVar2 ||
             ((iVar5 = uVar2 * 4, *(char *)(uVar2 * 0x14 + 0x201084f5) != '\0' &&
              ((uVar2 = uVar7 + 3, iVar9 <= (int)uVar2 ||
               ((iVar5 = uVar2 * 4, *(char *)(uVar2 * 0x14 + 0x201084f5) != '\0' &&
                ((uVar2 = uVar7 + 4, iVar9 <= (int)uVar2 ||
                 ((iVar5 = uVar2 * 4, *(char *)(uVar2 * 0x14 + 0x201084f5) != '\0' &&
                  ((uVar2 = uVar7 + 5, iVar9 <= (int)uVar2 ||
                   ((iVar5 = uVar2 * 4, *(char *)(uVar2 * 0x14 + 0x201084f5) != '\0' &&
                    ((uVar2 = uVar7 + 6, iVar9 <= (int)uVar2 ||
                     ((iVar5 = uVar2 * 4, *(char *)(uVar2 * 0x14 + 0x201084f5) != '\0' &&
                      ((uVar2 = uVar7 + 7, iVar9 <= (int)uVar2 ||
                       ((iVar5 = uVar2 * 4, *(char *)(uVar2 * 0x14 + 0x201084f5) != '\0' &&
                        ((uVar2 = uVar7 + 8, iVar9 <= (int)uVar2 ||
                         ((iVar5 = uVar2 * 4, *(char *)(uVar2 * 0x14 + 0x201084f5) != '\0' &&
                          ((uVar2 = uVar7 + 9, iVar9 <= (int)uVar2 ||
                           ((iVar5 = uVar2 * 4, *(char *)(uVar2 * 0x14 + 0x201084f5) != '\0' &&
                            ((uVar2 = uVar7 + 10, iVar9 <= (int)uVar2 ||
                             (iVar5 = uVar2 * 4, *(char *)(uVar2 * 0x14 + 0x201084f5) != '\0')))))))
                          ))))))))))))))))))))))))))))))) goto LAB_0c68c90c;
      }
      if (iVar3 < (int)(uint)(uVar4 < *(uint *)(iVar5 + 0x201084e8))) {
        *(undefined4 *)(iVar10 + 0xe0) = 0;
      }
      else {
        if (iVar8 < 0x2e) {
          *(undefined4 *)(iVar10 + 0xe0) = 1;
          iVar3 = FUN_0ca9dcb8(uVar4 - *(uint *)(iVar5 + 0x201084e8),
                               iVar3 - (uint)(uVar4 < *(uint *)(iVar5 + 0x201084e8)),0x15180,0);
          *(int *)(iVar10 + 0xf8) = iVar3 + 1;
          if (cVar1 == '\0') {
            *(undefined1 *)(iVar10 + 0xfc) = 0;
            iVar8 = iVar8 + 1;
            iVar10 = iVar10 + 0x20;
          }
          else {
            *(undefined1 *)(iVar10 + 0xfc) = 0;
            iVar8 = iVar8 + 1;
            iVar10 = iVar10 + 0x20;
          }
          goto LAB_0c68c7e2;
        }
        if (cVar1 == '\0') {
          *(undefined4 *)(iVar10 + 0xe0) = 0;
        }
        else {
          *(undefined4 *)(iVar10 + 0xe0) = 1;
          iVar3 = FUN_0ca9dcb8(uVar4 - *(uint *)(iVar5 + 0x201084e8),
                               iVar3 - (uint)(uVar4 < *(uint *)(iVar5 + 0x201084e8)),0x15180,0);
          *(undefined1 *)(iVar10 + 0xfc) = 1;
          *(int *)(iVar10 + 0xf8) = iVar3 + 1;
        }
      }
      iVar8 = iVar8 + 1;
      iVar10 = iVar10 + 0x20;
    } while (iVar8 != 0x5b);
  }
  return;
}


