// FUN_0ca033a0 @ 0xca033a0  (thumb)

int FUN_0ca033a0(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined8 uVar10;
  uint uStack_3c;
  byte abStack_38 [4];
  byte bStack_34;
  byte abStack_33 [4];
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte bStack_2c;
  
  iVar3 = (*(uint *)(param_2 + 0x20) & *(int *)(param_1 + 0x18) - 1U >> 5 & 0x7ff) * 0x20;
  iVar9 = *(int *)(param_1 + 0x70) + iVar3;
  bVar2 = *(byte *)(*(int *)(param_1 + 0x70) + iVar3);
  uStack_3c = (uint)bVar2;
  if ((int)(uStack_3c << 0x19) < 0) {
    if (*(char *)(iVar9 + 0xb) == '\x0f') {
      uVar6 = (uStack_3c & 0x1f) - 1 & 0xff;
      if (0x13 < uVar6) {
        return -0x16;
      }
      cVar1 = *(char *)(iVar9 + 0xd);
      do {
        uVar7 = uVar6;
        uVar6 = uVar7 * 0xd & 0xff;
        if (uVar6 < 0x60) {
          iVar3 = iVar9 + 1;
          pbVar8 = abStack_38;
          do {
            bVar2 = FUN_0ca03d50(iVar3);
            iVar3 = iVar3 + 2;
            *pbVar8 = bVar2;
            pbVar8 = pbVar8 + 1;
          } while (iVar3 != iVar9 + 0xb);
          iVar3 = iVar9 + 0xe;
          pbVar8 = abStack_33;
          do {
            bVar2 = FUN_0ca03d50(iVar3);
            iVar3 = iVar3 + 2;
            *pbVar8 = bVar2;
            pbVar8 = pbVar8 + 1;
          } while (iVar3 != iVar9 + 0x1a);
          bVar2 = FUN_0ca03d50(iVar9 + 0x1c);
          bStack_2d = bVar2;
          bStack_2c = FUN_0ca03d50(iVar9 + 0x1e);
          if ((int)(uStack_3c << 0x19) < 0) {
            if (((bStack_2c & 0xdf) == 0) || (bStack_2c == 0xff)) {
              if (((bVar2 & 0xdf) == 0) || (bVar2 == 0xff)) {
                if (((bStack_2e & 0xdf) == 0) || (bStack_2e == 0xff)) {
                  if (((bStack_2f & 0xdf) == 0) || (bStack_2f == 0xff)) {
                    if (((abStack_33[3] & 0xdf) == 0) || (abStack_33[3] == 0xff)) {
                      if (((abStack_33[2] & 0xdf) == 0) || (abStack_33[2] == 0xff)) {
                        if (((abStack_33[1] & 0xdf) == 0) || (abStack_33[1] == 0xff)) {
                          if (((abStack_33[0] & 0xdf) == 0) || (abStack_33[0] == 0xff)) {
                            if (((bStack_34 & 0xdf) == 0) || (bStack_34 == 0xff)) {
                              if (((abStack_38[3] & 0xdf) == 0) || (abStack_38[3] == 0xff)) {
                                if (((abStack_38[2] & 0xdf) == 0) || (abStack_38[2] == 0xff)) {
                                  if (((abStack_38[1] & 0xdf) == 0) || (abStack_38[1] == 0xff)) {
                                    if (((abStack_38[0] & 0xdf) == 0) || (abStack_38[0] == 0xff)) {
                                      *(undefined1 *)(uVar6 + param_3 + 1) = 0;
                                    }
                                    else {
                                      *(undefined1 *)(param_3 + (uVar6 + 1 & 0xff) + 1) = 0;
                                      *(byte *)(uVar6 + param_3 + 1) = abStack_38[0];
                                    }
                                  }
                                  else if (uVar6 == 0x5f) {
                                    *(byte *)(param_3 + 0x60) = abStack_38[0];
                                    *(undefined1 *)(param_3 + 0x61) = 0;
                                  }
                                  else {
                                    *(undefined1 *)(uVar6 + param_3 + 3) = 0;
                                    *(byte *)(uVar6 + param_3 + 1) = abStack_38[0];
                                    *(byte *)(uVar6 + param_3 + 2) = abStack_38[1];
                                  }
                                  goto LAB_0ca0349c;
                                }
                                iVar3 = 3;
                              }
                              else {
                                iVar3 = 4;
                              }
                            }
                            else {
                              iVar3 = 5;
                            }
                          }
                          else {
                            iVar3 = 6;
                          }
                        }
                        else {
                          iVar3 = 7;
                        }
                      }
                      else {
                        iVar3 = 8;
                      }
                    }
                    else {
                      iVar3 = 9;
                    }
                  }
                  else {
                    iVar3 = 10;
                  }
                }
                else {
                  iVar3 = 0xb;
                }
              }
              else {
                iVar3 = 0xc;
              }
            }
            else {
              iVar3 = 0xd;
            }
            if (iVar3 + uVar6 < 0x61) {
              *(undefined1 *)(iVar3 + uVar6 + param_3 + 1) = 0;
              *(byte *)(param_3 + uVar6 + 1) = abStack_38[0];
              *(byte *)(param_3 + uVar6 + 2) = abStack_38[1];
            }
            else {
              *(undefined1 *)(param_3 + 0x61) = 0;
              *(byte *)(param_3 + uVar6 + 1) = abStack_38[0];
              iVar3 = 0x60 - uVar6;
              if ((uVar6 == 0x5f) || (*(byte *)(param_3 + uVar6 + 2) = abStack_38[1], iVar3 == 2))
              goto LAB_0ca0349c;
            }
            if ((uVar6 != 0x5e) && (*(byte *)(uVar6 + param_3 + 3) = abStack_38[2], iVar3 != 3))
            goto LAB_0ca035a8;
          }
          else {
            *(byte *)(param_3 + uVar6 + 1) = abStack_38[0];
            if ((uVar6 != 0x5f) && (*(byte *)(uVar6 + param_3 + 2) = abStack_38[1], uVar6 != 0x5e))
            {
              *(byte *)(uVar6 + param_3 + 3) = abStack_38[2];
              iVar3 = 0xd;
LAB_0ca035a8:
              if (((((((uVar6 != 0x5d) &&
                      (*(byte *)(uVar6 + param_3 + 4) = abStack_38[3], iVar3 != 4)) &&
                     (uVar6 != 0x5c)) &&
                    ((*(byte *)(uVar6 + param_3 + 5) = bStack_34, iVar3 != 5 && (uVar6 != 0x5b))))
                   && ((*(byte *)(uVar6 + param_3 + 6) = abStack_33[0], iVar3 != 6 &&
                       ((uVar6 != 0x5a &&
                        (*(byte *)(uVar6 + param_3 + 7) = abStack_33[1], iVar3 != 7)))))) &&
                  ((uVar6 != 0x59 &&
                   (((*(byte *)(uVar6 + param_3 + 8) = abStack_33[2], iVar3 != 8 && (uVar6 != 0x58))
                    && (*(byte *)(uVar6 + param_3 + 9) = abStack_33[3], iVar3 != 9)))))) &&
                 ((((uVar6 != 0x57 && (*(byte *)(uVar6 + param_3 + 10) = bStack_2f, iVar3 != 10)) &&
                   ((uVar6 != 0x56 &&
                    ((*(byte *)(uVar6 + param_3 + 0xb) = bStack_2e, iVar3 != 0xb && (uVar6 != 0x55))
                    )))) && (*(byte *)(uVar6 + param_3 + 0xc) = bVar2, iVar3 == 0xd)))) {
                iVar3 = uVar6 + 0xc;
                if (uVar6 != 0x54) {
                  iVar3 = iVar3 + param_3;
                }
                if (uVar6 != 0x54) {
                  *(byte *)(iVar3 + 1) = bStack_2c;
                }
              }
            }
          }
        }
LAB_0ca0349c:
        uVar10 = FUN_0ca044d8(param_1,param_2 + 8);
        if ((int)uVar10 != 0) {
          return -2;
        }
        iVar3 = FUN_0ca03f2c(param_1,(int)((ulonglong)uVar10 >> 0x20),
                             *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = *(int *)(param_1 + 0x70);
        iVar4 = (*(uint *)(param_2 + 0x20) & *(int *)(param_1 + 0x18) - 1U >> 5 & 0x7ff) * 0x20;
        iVar9 = iVar3 + iVar4;
        if (uVar7 == 0) {
          iVar3 = ((uint)*(byte *)(iVar3 + iVar4) << 7 | (uint)(*(byte *)(iVar3 + iVar4) >> 1)) +
                  (uint)*(byte *)(iVar9 + 1);
          iVar3 = (uint)*(byte *)(iVar9 + 2) +
                  ((uint)(iVar3 * 0x1000000) >> 0x19 | iVar3 * 0x80 & 0xffU);
          iVar3 = (uint)*(byte *)(iVar9 + 3) +
                  ((uint)(iVar3 * 0x1000000) >> 0x19 | iVar3 * 0x80 & 0xffU);
          iVar3 = (uint)*(byte *)(iVar9 + 4) +
                  ((uint)(iVar3 * 0x1000000) >> 0x19 | iVar3 * 0x80 & 0xffU);
          iVar3 = (uint)*(byte *)(iVar9 + 5) +
                  ((uint)(iVar3 * 0x1000000) >> 0x19 | iVar3 * 0x80 & 0xffU);
          iVar3 = (uint)*(byte *)(iVar9 + 6) +
                  ((uint)(iVar3 * 0x1000000) >> 0x19 | iVar3 * 0x80 & 0xffU);
          iVar3 = (uint)*(byte *)(iVar9 + 7) +
                  ((uint)(iVar3 * 0x1000000) >> 0x19 | iVar3 * 0x80 & 0xffU);
          iVar3 = (uint)*(byte *)(iVar9 + 8) +
                  ((uint)(iVar3 * 0x1000000) >> 0x19 | iVar3 * 0x80 & 0xffU);
          bVar2 = *(char *)(iVar9 + 9) +
                  ((byte)((uint)(iVar3 * 0x1000000) >> 0x19) | (char)iVar3 * -0x80);
          if (cVar1 != (byte)(*(char *)(iVar9 + 10) + (bVar2 >> 1 | bVar2 * -0x80))) {
            return -0x16;
          }
          return 0;
        }
        if (*(char *)(iVar9 + 0xb) != '\x0f') {
          return -0x16;
        }
        if (*(byte *)(iVar3 + iVar4) != uVar7) {
          return -0x16;
        }
        uVar6 = uVar7 - 1 & 0xff;
        uStack_3c = uVar7;
        if (*(char *)(iVar9 + 0xd) != cVar1) {
          return -0x16;
        }
      } while( true );
    }
LAB_0ca033ca:
    *(byte *)(param_3 + 1) = bVar2;
    if (*(char *)(iVar9 + 1) == ' ') {
      puVar5 = (undefined1 *)(param_3 + 2);
    }
    else {
      *(char *)(param_3 + 2) = *(char *)(iVar9 + 1);
      if (*(char *)(iVar9 + 2) == ' ') {
        puVar5 = (undefined1 *)(param_3 + 3);
      }
      else {
        *(char *)(param_3 + 3) = *(char *)(iVar9 + 2);
        if (*(char *)(iVar9 + 3) == ' ') {
          puVar5 = (undefined1 *)(param_3 + 4);
        }
        else {
          *(char *)(param_3 + 4) = *(char *)(iVar9 + 3);
          if (*(char *)(iVar9 + 4) == ' ') {
            puVar5 = (undefined1 *)(param_3 + 5);
          }
          else {
            *(char *)(param_3 + 5) = *(char *)(iVar9 + 4);
            if (*(char *)(iVar9 + 5) == ' ') {
              puVar5 = (undefined1 *)(param_3 + 6);
            }
            else {
              *(char *)(param_3 + 6) = *(char *)(iVar9 + 5);
              if (*(char *)(iVar9 + 6) == ' ') {
                puVar5 = (undefined1 *)(param_3 + 7);
              }
              else {
                *(char *)(param_3 + 7) = *(char *)(iVar9 + 6);
                if (*(char *)(iVar9 + 7) != ' ') {
                  *(char *)(param_3 + 8) = *(char *)(iVar9 + 7);
                  cVar1 = *(char *)(iVar9 + 8);
                  puVar5 = (undefined1 *)(param_3 + 9);
                  goto joined_r0x0ca03472;
                }
                puVar5 = (undefined1 *)(param_3 + 8);
              }
            }
          }
        }
      }
    }
  }
  else {
    puVar5 = (undefined1 *)(param_3 + 1);
    if (uStack_3c != 0x20) {
      if (uStack_3c == 5) {
        bVar2 = 0xe5;
      }
      goto LAB_0ca033ca;
    }
  }
  cVar1 = *(char *)(iVar9 + 8);
joined_r0x0ca03472:
  if (cVar1 != ' ') {
    *puVar5 = 0x2e;
    if (*(char *)(iVar9 + 8) == ' ') {
      puVar5 = puVar5 + 1;
    }
    else {
      puVar5[1] = *(char *)(iVar9 + 8);
      if (*(char *)(iVar9 + 9) == ' ') {
        puVar5 = puVar5 + 2;
      }
      else {
        puVar5[2] = *(char *)(iVar9 + 9);
        if (*(char *)(iVar9 + 10) == ' ') {
          puVar5 = puVar5 + 3;
        }
        else {
          puVar5[3] = *(char *)(iVar9 + 10);
          puVar5 = puVar5 + 4;
        }
      }
    }
  }
  *puVar5 = 0;
  return 0;
}


