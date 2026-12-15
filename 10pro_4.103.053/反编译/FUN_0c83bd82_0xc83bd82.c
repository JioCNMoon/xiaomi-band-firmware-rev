// FUN_0c83bd82 @ 0xc83bd82  (thumb)

void FUN_0c83bd82(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int unaff_r7;
  uint uVar10;
  
  if (*(short *)(unaff_r4 + 8) != 4) {
    FUN_0ca4ef40(3,0,0x2ccb46a4,0x2ccbb310);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccb46e0,0x2ccbb310);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x20115d50;
  if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
  }
  else {
    iVar3 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310);
    }
    else if (*(ushort *)(iVar3 + 10) < 0xb) {
      bVar1 = *(byte *)(unaff_r4 + 0xc);
      uVar10 = (uint)bVar1;
      FUN_0ca4ef40(6,0,0x2ccb4720,0x2ccbb310);
      if (*(ushort *)(iVar3 + 10) < uVar10) {
        FUN_0ca4ef40(3,0,0x2ccb473c,0x2ccbb310);
      }
      else {
        if (uVar10 != 0) {
          uVar9 = 0;
          piVar7 = *(int **)(unaff_r7 + 0x1c);
          do {
            iVar4 = (**(code **)(*(int *)(*piVar7 + 0x60) + 0x1c))
                              (*(undefined4 *)(*(int *)(unaff_r4 + 0x10) + uVar9 * 8));
            if (iVar4 != 0) {
              func_0x0c596e18(iVar4,0,0x62);
            }
            uVar9 = uVar9 + 1;
          } while (uVar10 != uVar9);
        }
        sVar2 = *(short *)(iVar3 + 10);
        uVar10 = (uint)(byte)sVar2;
        if (uVar10 != 0) {
          uVar9 = 1;
          iVar4 = iVar3 + 0xc;
          do {
            for (; *(char *)(iVar4 + 0x21) == '\0'; iVar4 = iVar4 + 0x62) {
              uVar6 = uVar9 & 0xff;
              if ((uVar10 <= uVar6) || (uVar9 == 10)) goto LAB_0c83c428;
              uVar5 = uVar9;
              if (*(char *)(iVar4 + 0x83) != '\0') goto LAB_0c83ca2a;
              uVar5 = uVar6 + 1 & 0xff;
              if (uVar5 < uVar10) {
                if (uVar5 == 10) {
LAB_0c83c9b8:
                  if (uVar10 <= uVar6) goto LAB_0c83c428;
                }
                else {
                  if (*(char *)(iVar4 + 0xe5) != '\0') {
                    uVar5 = uVar9 + 1;
                    goto LAB_0c83ca2a;
                  }
                  uVar5 = uVar6 + 2 & 0xff;
                  if (uVar5 < uVar10) {
                    if (uVar5 == 10) goto LAB_0c83c9b8;
                    if (*(char *)(iVar4 + 0x147) != '\0') {
                      uVar5 = uVar9 + 2;
                      goto LAB_0c83ca2a;
                    }
                    uVar5 = uVar6 + 3 & 0xff;
                    if (uVar10 <= uVar5) goto LAB_0c83c62c;
                    if (uVar5 == 10) goto LAB_0c83c9b8;
                    if (*(char *)(iVar4 + 0x1a9) != '\0') {
                      uVar5 = uVar9 + 3;
                      goto LAB_0c83ca2a;
                    }
                    uVar5 = uVar6 + 4 & 0xff;
                    if (uVar10 <= uVar5) goto LAB_0c83c62c;
                    if (uVar5 == 10) goto LAB_0c83c9b8;
                    if (*(char *)(iVar4 + 0x20b) == '\0') {
                      uVar5 = uVar6 + 5 & 0xff;
                      if ((uVar10 <= uVar5) || (uVar5 == 10)) goto LAB_0c83c62c;
                      if (*(char *)(iVar4 + 0x26d) == '\0') {
                        uVar5 = uVar6 + 6 & 0xff;
                        if ((uVar10 <= uVar5) || (uVar5 == 10)) goto LAB_0c83c62c;
                        if (*(char *)(iVar4 + 0x2cf) == '\0') {
                          uVar5 = uVar6 + 7 & 0xff;
                          if ((uVar10 <= uVar5) || (uVar5 == 10)) goto LAB_0c83c62c;
                          if (*(char *)(iVar4 + 0x331) == '\0') {
                            uVar6 = uVar6 + 8 & 0xff;
                            if (((uVar10 <= uVar6) || (uVar6 == 10)) ||
                               (*(char *)(iVar4 + 0x393) == '\0')) goto LAB_0c83c62c;
                            uVar5 = 9;
                          }
                          else {
                            uVar5 = uVar9 + 7;
                          }
                        }
                        else {
                          uVar5 = uVar9 + 6;
                        }
                      }
                      else {
                        uVar5 = uVar9 + 5;
                      }
                    }
                    else {
                      uVar5 = uVar9 + 4;
                    }
LAB_0c83ca2a:
                    iVar8 = uVar5 * 0x62 + iVar3 + 0xc;
                    func_0x0c595e30(iVar4,iVar8);
                    func_0x0c596e18(iVar8,0,0x62);
                  }
                }
              }
LAB_0c83c62c:
              uVar9 = uVar9 + 1;
            }
            if (uVar10 <= (uVar9 & 0xff)) break;
            uVar9 = uVar9 + 1;
            iVar4 = iVar4 + 0x62;
          } while (uVar9 != 0xb);
LAB_0c83c428:
          sVar2 = *(short *)(iVar3 + 10);
        }
        *(ushort *)(iVar3 + 10) = sVar2 - (ushort)bVar1;
        FUN_0ca4ef40(6,0,0x2ccb475c,0x2ccbb310);
        (**(code **)(*(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60) + 0xc))();
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccb4700,0x2ccbb310);
    }
  }
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
  func_0x0c596e18(unaff_r7 + -0xc0,0,0x160);
  *(undefined1 *)(unaff_r7 + -0xc0) = 10;
  *(undefined1 *)(unaff_r7 + -0xbf) = 8;
  *(undefined2 *)(unaff_r7 + -0xbe) = 100;
  FUN_0c8ee6ac(unaff_r7 + -0xc0,0);
  return;
}


