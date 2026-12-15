// FUN_0c155600 @ 0xc155600  (thumb)

int * FUN_0c155600(undefined2 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined2 *puVar16;
  undefined8 uVar17;
  
  if ((*(byte *)((int)param_1 + 0x51) & 7) != 0) {
    if ((*(byte *)((int)param_1 + 0x51) & 7) == 2) {
      param_3 = param_2;
    }
    uVar14 = (param_3 + 1) * 3 & 0xfffffffc;
    piVar8 = (int *)FUN_0c17a2c4((param_3 + 3 & 0xfffffffc) + 0xc + uVar14);
    if (piVar8 != (int *)0x0) {
      piVar11 = piVar8 + 3;
      iVar9 = uVar14 + 0xc + (int)piVar8;
      *piVar8 = (int)piVar11;
      piVar8[1] = iVar9;
      piVar8[2] = param_3;
      if (param_3 == 0) {
        return piVar8;
      }
      uVar14 = 0;
      do {
        uVar17 = CONCAT44(piVar11,uVar14 * 3);
        puVar15 = (undefined1 *)(iVar9 + uVar14);
        puVar16 = (undefined2 *)((int)piVar11 + uVar14 * 3);
        if ((int)(param_3 * *(byte *)(param_1 + 2)) >> 8 < (int)uVar14) {
          uVar10 = (uint)*(byte *)(param_1 + 0x28);
          if ((int)uVar14 < (int)(param_3 * *(byte *)((int)param_1 + uVar10 * 5 + -1)) >> 8) {
            if (uVar10 < 2) {
LAB_0c1557fe:
              param_1 = (undefined2 *)0x2cbda4e4;
              uVar14 = 0x2cd8171c;
              FUN_0c175ce8(3,0x2cbdb3d4,0x72,0x2cd8171c,0x2cbda4e4,0x2cbdb440);
              puVar16 = (undefined2 *)0xc155817;
              uVar17 = FUN_0c173b98();
              goto LAB_0c155816;
            }
            iVar9 = (int)(param_3 * *(byte *)((int)param_1 + 9)) >> 8;
            if (iVar9 < (int)uVar14) {
              if (uVar10 == 2) goto LAB_0c1557fe;
              iVar9 = (int)(param_3 * *(byte *)(param_1 + 7)) >> 8;
              if (iVar9 < (int)uVar14) {
                if (uVar10 == 3) goto LAB_0c1557fe;
                iVar9 = (int)(param_3 * *(byte *)((int)param_1 + 0x13)) >> 8;
                if (iVar9 < (int)uVar14) {
                  if (uVar10 == 4) goto LAB_0c1557fe;
                  iVar9 = (int)(param_3 * *(byte *)(param_1 + 0xc)) >> 8;
                  if (iVar9 < (int)uVar14) {
                    if (uVar10 == 5) goto LAB_0c1557fe;
                    iVar9 = (int)(param_3 * *(byte *)((int)param_1 + 0x1d)) >> 8;
                    if (iVar9 < (int)uVar14) {
                      if (uVar10 == 6) goto LAB_0c1557fe;
                      iVar9 = (int)(param_3 * *(byte *)(param_1 + 0x11)) >> 8;
                      if (iVar9 < (int)uVar14) {
                        if (uVar10 == 7) goto LAB_0c1557fe;
                        iVar9 = (int)(param_3 * *(byte *)((int)param_1 + 0x27)) >> 8;
                        if (iVar9 < (int)uVar14) {
                          if (uVar10 == 8) goto LAB_0c1557fe;
                          iVar9 = (int)(param_3 * *(byte *)(param_1 + 0x16)) >> 8;
                          if (iVar9 < (int)uVar14) {
                            if (uVar10 == 9) goto LAB_0c1557fe;
                            iVar9 = (int)(param_3 * *(byte *)((int)param_1 + 0x31)) >> 8;
                            if (iVar9 < (int)uVar14) {
                              if (uVar10 == 10) goto LAB_0c1557fe;
                              iVar9 = (int)(param_3 * *(byte *)(param_1 + 0x1b)) >> 8;
                              if (iVar9 < (int)uVar14) {
                                if (uVar10 == 0xb) goto LAB_0c1557fe;
                                iVar9 = (int)(param_3 * *(byte *)((int)param_1 + 0x3b)) >> 8;
                                if (iVar9 < (int)uVar14) {
                                  if (uVar10 == 0xc) goto LAB_0c1557fe;
                                  iVar9 = (int)(param_3 * *(byte *)(param_1 + 0x20)) >> 8;
                                  if (iVar9 < (int)uVar14) {
                                    if (uVar10 == 0xd) goto LAB_0c1557fe;
                                    iVar9 = (int)(param_3 * *(byte *)((int)param_1 + 0x45)) >> 8;
                                    if (iVar9 < (int)uVar14) {
                                      if (uVar10 == 0xe) goto LAB_0c1557fe;
                                      iVar9 = (int)(param_3 * *(byte *)(param_1 + 0x25)) >> 8;
                                      if (iVar9 < (int)uVar14) {
                                        if ((uVar10 == 0xf) ||
                                           (iVar9 = (int)(param_3 * *(byte *)((int)param_1 + 0x4f))
                                                    >> 8, iVar9 < (int)uVar14)) goto LAB_0c1557fe;
                                        iVar12 = 0xf;
                                      }
                                      else {
                                        iVar12 = 0xe;
                                      }
                                    }
                                    else {
                                      iVar12 = 0xd;
                                    }
                                  }
                                  else {
                                    iVar12 = 0xc;
                                  }
                                }
                                else {
                                  iVar12 = 0xb;
                                }
                              }
                              else {
                                iVar12 = 10;
                              }
                            }
                            else {
                              iVar12 = 9;
                            }
                          }
                          else {
                            iVar12 = 8;
                          }
                        }
                        else {
                          iVar12 = 7;
                        }
                      }
                      else {
                        iVar12 = 6;
                      }
                    }
                    else {
                      iVar12 = 5;
                    }
                  }
                  else {
                    iVar12 = 4;
                  }
                }
                else {
                  iVar12 = 3;
                }
              }
              else {
                iVar12 = 2;
              }
            }
            else {
              iVar12 = 1;
            }
            iVar12 = iVar12 * 5;
            bVar2 = *(byte *)((int)param_1 + iVar12);
            iVar1 = (int)(param_3 * *(byte *)((int)param_1 + iVar12 + -1)) >> 8;
            uVar10 = (int)((uVar14 - iVar1) * 0xff) / (iVar9 - iVar1);
            uVar7 = ~(ushort)uVar10 & 0xff;
            bVar5 = *(byte *)((int)param_1 + iVar12 + -4);
            uVar10 = uVar10 & 0xff;
            bVar6 = *(byte *)((int)param_1 + iVar12 + -5);
            bVar4 = *(byte *)((int)param_1 + iVar12 + 1);
            *(char *)(puVar16 + 1) =
                 (char)((uVar10 * *(byte *)((int)param_1 + iVar12 + 2) +
                        (int)(short)(ushort)*(byte *)((int)param_1 + iVar12 + -3) *
                        (int)(short)uVar7) * 0x10102 >> 0x18);
            *(char *)((int)puVar16 + 1) =
                 (char)((uVar10 * bVar4 + (int)(short)(ushort)bVar5 * (int)(short)uVar7) * 0x10102
                       >> 0x18);
            *(char *)puVar16 =
                 (char)((uVar10 * bVar2 + (int)(short)(ushort)bVar6 * (int)(short)uVar7) * 0x8081 >>
                       0x17);
            uVar13 = (undefined1)
                     ((uVar10 * *(byte *)((int)param_1 + iVar12 + 3) +
                      (int)(short)(ushort)*(byte *)((int)param_1 + iVar12 + -2) * (int)(short)uVar7)
                      * 0x10102 >> 0x18);
          }
          else {
            uVar3 = *(undefined2 *)((int)param_1 + (uVar10 - 1) * 5);
            *(undefined1 *)(puVar16 + 1) = *(undefined1 *)((int)param_1 + uVar10 * 5 + -3);
            *puVar16 = uVar3;
            uVar13 = *(undefined1 *)((int)param_1 + (*(byte *)(param_1 + 0x28) - 1) * 5 + 3);
          }
        }
        else {
LAB_0c155816:
          uVar13 = *(undefined1 *)(param_1 + 1);
          *(undefined2 *)((int)((ulonglong)uVar17 >> 0x20) + (int)uVar17) = *param_1;
          *(undefined1 *)(puVar16 + 1) = uVar13;
          uVar13 = *(undefined1 *)((int)param_1 + 3);
        }
        uVar14 = uVar14 + 1;
        *puVar15 = uVar13;
        param_3 = piVar8[2];
        if (param_3 <= uVar14) {
          return piVar8;
        }
        piVar11 = (int *)*piVar8;
        iVar9 = piVar8[1];
      } while( true );
    }
    FUN_0c175ce8(2,0x2cbdb3d4,0x46,0x2cd81738,0x2cbdb414);
  }
  return (int *)0x0;
}


