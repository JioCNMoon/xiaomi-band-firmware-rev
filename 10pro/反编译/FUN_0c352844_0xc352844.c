// FUN_0c352844 @ 0xc352844  (thumb)

void FUN_0c352844(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  float fVar22;
  uint uStack_3c;
  
  puVar17 = (undefined4 *)0x20107e52;
  iVar13 = 0;
  do {
    bVar3 = *(byte *)((int)puVar17 + 7);
    uVar10 = (uint)(bVar3 >> 2);
    if ((cRam20108224 == '\0') || (uVar10 != bRam20108226 >> 2)) {
      if ((cRam20108230 == '\0') || (uVar10 != bRam20108232 >> 2)) {
        if ((cRam2010823c == '\0') || (uVar10 != bRam2010823e >> 2)) {
          if ((cRam20108248 == '\0') || (uVar10 != bRam2010824a >> 2)) {
            if ((cRam20108254 == '\0') || (uVar10 != bRam20108256 >> 2)) {
              if ((cRam20108260 == '\0') || (uVar10 != bRam20108262 >> 2)) {
                if ((cRam2010826c == '\0') || (uVar10 != bRam2010826e >> 2)) {
                  uVar12 = (uint)bRam20108278;
                  if (uVar12 != 0) {
                    if (uVar10 == bRam2010827a >> 2) {
                      uVar12 = 7;
                    }
                    else {
                      uVar12 = 0;
                    }
                  }
                }
                else {
                  uVar12 = 6;
                }
              }
              else {
                uVar12 = 5;
              }
            }
            else {
              uVar12 = 4;
            }
          }
          else {
            uVar12 = 3;
          }
        }
        else {
          uVar12 = 2;
        }
      }
      else {
        uVar12 = 1;
      }
    }
    else {
      uVar12 = 0;
    }
    uVar2 = *(ushort *)(uVar12 * 0x1e + 0x2010814c);
    uVar7 = (uint)uVar2;
    bVar21 = *(char *)(uVar12 * 0xc + 0x20108225) != '\0';
    bVar1 = *(byte *)(uVar12 * 0xc + 0x20108229);
    uVar12 = 0xeccccd;
    if (bVar21) {
      uVar12 = 0xf33333;
    }
    if (bVar21) {
      uVar16 = 0xc00000;
    }
    else {
      uVar16 = 0x933333;
    }
    if (*(char *)((int)puVar17 + 6) != '\0') {
      uVar19 = (uint)((ulonglong)uVar2 * 0x19999999a >> 0x20);
      uVar18 = uVar7 + (uVar19 >> 2) & 0xffff;
      uStack_3c = uVar19 >> 2;
      if (200 < (int)(uVar18 - (uVar19 >> 2))) {
        uVar7 = 200;
        uStack_3c = uVar18 - 200 & 0xffff;
      }
      if (param_2 != 0) {
        iVar5 = iVar13 * 0x17;
        puVar11 = (uint *)(iVar5 + 0x20107e44);
        uVar19 = 0;
        do {
          if ((uint)bVar3 == (uint)(*(byte *)(param_1 + uVar19) >> 3)) {
            iVar14 = param_1 + uVar19;
            uVar8 = (uint)*(byte *)(iVar14 + 2) << 8 | (uint)*(byte *)(iVar14 + 1) << 0x10 |
                    (uint)*(byte *)(iVar14 + 3);
            uVar2 = *(ushort *)(iVar5 + 0x20107e50);
            uVar15 = (uint)uVar2;
            if (uVar15 == uStack_3c) {
              *(undefined1 *)(iVar5 + 0x20107e4c) = 0;
              *(undefined1 *)(iVar5 + 0x20107e4d) = 0;
              *(undefined1 *)(iVar5 + 0x20107e4e) = 0;
              *(undefined1 *)(iVar5 + 0x20107e4f) = 0;
              *(uint *)(iVar5 + 0x20107e48) = uVar8;
              *puVar11 = uVar8;
              *puVar17 = 0;
              uVar15 = uVar8;
              uVar20 = uVar8;
              if (uStack_3c < uVar18) goto LAB_0c352a1e;
              uVar15 = (uint)*(ushort *)(iVar5 + 0x20107e50);
            }
            else if (uVar15 < uVar18) {
              uVar20 = *(uint *)(iVar5 + 0x20107e48);
              uVar15 = *puVar11;
              if (uVar20 < uVar15) {
                if ((uVar20 < uVar8) && (uVar20 = uVar15, uVar8 <= uVar15)) {
                  uVar20 = uVar8;
                }
              }
              else if (((uVar8 < uVar20) && (uVar20 != uVar15)) && (uVar20 = uVar15, uVar15 < uVar8)
                      ) {
                uVar20 = uVar8;
              }
LAB_0c352a1e:
              *(uint *)(iVar5 + 0x20107e4c) = *(int *)(iVar5 + 0x20107e4c) + uVar20;
              if (uVar12 < uVar20) {
                *(short *)(iVar5 + 0x20107e52) = *(short *)(iVar5 + 0x20107e52) + 1;
              }
              if ((uint)*(ushort *)(iVar5 + 0x20107e56) < uVar20 >> 8) {
                *(short *)(iVar5 + 0x20107e54) = *(short *)(iVar5 + 0x20107e54) + 1;
              }
              uVar2 = uVar2 + 1;
              *(ushort *)(iVar5 + 0x20107e50) = uVar2;
              *(uint *)(iVar5 + 0x20107e48) = uVar15;
              *puVar11 = uVar8;
              uVar15 = (uint)uVar2;
            }
            if (uVar18 == uVar15) {
              iVar5 = iVar13 * 0x17;
              uVar12 = *(uint *)(iVar5 + 0x20107e4c) / uVar7;
              uVar19 = (uint)*(ushort *)(iVar5 + 0x20107e54);
              bVar4 = *(byte *)(puVar17 + 2);
              uVar18 = uVar7 >> 3;
              if (uVar7 >> 3 < (uint)*(ushort *)(iVar5 + 0x20107e52)) {
                if (bVar4 == 0) {
                  if (((uVar18 <= uVar19) || (uVar16 <= uVar12)) || (bVar1 == 0)) goto LAB_0c352bbe;
                  uVar7 = 1;
                }
                else {
                  uVar7 = (uint)(byte)(bVar4 - 1);
                  if (((uVar19 < uVar18) && (uVar12 < uVar16)) && (bVar4 < bVar1))
                  goto LAB_0c352aa6;
                }
LAB_0c352ab6:
                uVar12 = bVar3 & 3;
                gateball(uVar12 + 5,uVar10,uVar7);
                cVar6 = cRam20108224;
                *(char *)(puVar17 + 2) = (char)uVar7;
                if ((cVar6 == '\0') || (uVar10 != bRam20108226 >> 2)) {
                  if ((cRam20108230 == '\0') || (uVar10 != bRam20108232 >> 2)) {
                    if ((cRam2010823c == '\0') || (uVar10 != bRam2010823e >> 2)) {
                      if ((cRam20108248 == '\0') || (uVar10 != bRam2010824a >> 2)) {
                        if ((cRam20108254 == '\0') || (uVar10 != bRam20108256 >> 2)) {
                          if ((cRam20108260 == '\0') || (uVar10 != bRam20108262 >> 2)) {
                            if ((cRam2010826c == '\0') || (uVar10 != bRam2010826e >> 2)) {
                              uVar16 = (uint)bRam20108278;
                              if (uVar16 != 0) {
                                if (uVar10 == bRam2010827a >> 2) {
                                  uVar16 = 7;
                                }
                                else {
                                  uVar16 = 0;
                                }
                              }
                            }
                            else {
                              uVar16 = 6;
                            }
                          }
                          else {
                            uVar16 = 5;
                          }
                        }
                        else {
                          uVar16 = 4;
                        }
                      }
                      else {
                        uVar16 = 3;
                      }
                    }
                    else {
                      uVar16 = 2;
                    }
                  }
                  else {
                    uVar16 = 1;
                  }
                }
                else {
                  uVar16 = 0;
                }
                bVar21 = *(char *)(uVar16 * 0xc + 0x20108225) == '\0';
                if (uVar7 < 0xc) {
                  fVar22 = ((float)*(ushort *)(uVar7 * 2 + 0x2cd0b300) *
                           (float)((uint)bVar21 * 0x4aa76277 + (uint)!bVar21 * 0x4ab13b14)) /
                           (float)*(ushort *)((uVar7 + 1) * 2 + 0x2cd0b300);
                  uVar9 = (undefined2)((uint)(0.0 < fVar22) * (int)fVar22 + 0x800000 >> 8);
                }
                else {
                  uVar9 = 0xffff;
                }
                *(undefined2 *)(iVar13 * 0x17 + 0x20107e56) = uVar9;
                *(char *)(uVar12 + uVar10 * 4 + param_3 + 0x20) = (char)uVar7;
              }
              else if (((uVar19 < uVar18) && (uVar12 < uVar16)) && (bVar4 < bVar1)) {
LAB_0c352aa6:
                uVar7 = (uint)(byte)(bVar4 + 1);
                if (uVar7 != 0xff) goto LAB_0c352ab6;
              }
LAB_0c352bbe:
              *(undefined1 *)(iVar13 * 0x17 + 0x20107e50) = 0;
              *(undefined1 *)(iVar13 * 0x17 + 0x20107e51) = 0;
              break;
            }
          }
          uVar19 = uVar19 + 4 & 0xffff;
        } while (uVar19 < param_2);
      }
    }
    puVar17 = (undefined4 *)((int)puVar17 + 0x17);
    iVar13 = iVar13 + 1;
    if (iVar13 == 0x20) {
      return;
    }
  } while( true );
}


