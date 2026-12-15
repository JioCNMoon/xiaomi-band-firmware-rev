// FUN_0c15504c @ 0xc15504c  (thumb)

void FUN_0c15504c(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte bStack_d0;
  byte *pbStack_c4;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_78 [36];
  int *piStack_54;
  int iStack_50;
  undefined1 uStack_48;
  int *piStack_44;
  byte bStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  byte *pbStack_3c;
  byte bStack_38;
  int *piStack_34;
  
  if (*(byte *)(param_2 + 0x20) < 3) {
    return;
  }
  iStack_a4 = param_3[1];
  iStack_a8 = *param_3;
  iStack_a0 = param_3[2];
  iStack_9c = param_3[3];
  iVar5 = FUN_0c172e1c(&iStack_98,&iStack_a8,*(undefined4 *)(param_1 + 8));
  if (iVar5 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_2 + 0x75);
  bVar2 = *(byte *)(param_2 + 0x20);
  uVar8 = (ushort)bVar2;
  pbVar7 = (byte *)(bVar1 & 7);
  bStack_d0 = bVar1 & 7;
  iVar5 = *(int *)(param_2 + 0x1c);
  if ((bVar1 & 7) == 0) {
    uVar4 = *(undefined2 *)(param_2 + 0x21);
    uVar3 = *(undefined1 *)(param_2 + 0x23);
    func_0x0c196144(&piStack_54,pbVar7,0x2c);
    uStack_3f = uVar4;
    uStack_3d = uVar3;
    if (iVar5 == 0) {
      piStack_54 = &iStack_a8;
      bStack_40 = bVar2;
      FUN_0c14d124(param_1,&piStack_54);
      return;
    }
  }
  else {
    uVar4 = *(undefined2 *)(param_2 + 0x24);
    uVar3 = *(undefined1 *)(param_2 + 0x26);
    func_0x0c196144(&piStack_54,0,0x2c);
    uStack_3f = uVar4;
    uStack_3d = uVar3;
  }
  if (0xfc < uVar8) {
    uVar8 = 0xff;
  }
  iVar17 = (iStack_a0 - iStack_a8) + 1;
  iVar15 = (iStack_9c - iStack_a4) + 1;
  iVar16 = iVar15;
  if (iVar17 <= iVar15) {
    iVar16 = iVar17;
  }
  iVar9 = iStack_90 - iStack_98;
  iVar10 = iVar9 + 1;
  iVar13 = iVar16 >> 1;
  if (iVar5 <= iVar16 >> 1) {
    iVar13 = iVar5;
  }
  puStack_b0 = (undefined1 *)0x0;
  uStack_ac = 0;
  uVar3 = (undefined1)uVar8;
  if (iVar13 < 1) {
    iStack_88 = iStack_98;
    iStack_80 = iStack_90;
    bStack_40 = 0xff;
    piStack_54 = &iStack_88;
    pbStack_3c = (byte *)0x0;
    piStack_34 = piStack_54;
    piVar6 = (int *)FUN_0c155600(param_2 + 0x24,iVar17,iVar15);
    iVar5 = iStack_a4;
    iVar16 = iStack_9c;
    if (piVar6 == (int *)0x0) {
      pbVar14 = (byte *)0x0;
      pbStack_c4 = (byte *)0x0;
      goto LAB_0c15514e;
    }
    if (pbVar7 != (byte *)0x2) {
      pbVar14 = (byte *)0x0;
      pbStack_c4 = (byte *)0x0;
      goto LAB_0c15514e;
    }
    pbVar14 = (byte *)0x0;
LAB_0c155244:
    piStack_44 = &iStack_88;
    iStack_50 = *piVar6 + (iStack_98 - iStack_a8) * 3;
    pbStack_c4 = (byte *)(uint)*(byte *)(param_2 + 0x74);
    if (pbStack_c4 != (byte *)0x0) {
      if ((*(char *)(param_2 + 0x27) == -1) &&
         ((pbStack_c4 == (byte *)0x1 ||
          ((*(char *)(param_2 + 0x2c) == -1 &&
           ((pbStack_c4 == (byte *)0x2 ||
            ((*(char *)(param_2 + 0x31) == -1 &&
             ((pbStack_c4 == (byte *)0x3 ||
              ((*(char *)(param_2 + 0x36) == -1 &&
               ((pbStack_c4 == (byte *)0x4 ||
                ((*(char *)(param_2 + 0x3b) == -1 &&
                 ((pbStack_c4 == (byte *)0x5 ||
                  ((*(char *)(param_2 + 0x40) == -1 &&
                   ((pbStack_c4 == (byte *)0x6 ||
                    ((*(char *)(param_2 + 0x45) == -1 &&
                     ((pbStack_c4 == (byte *)0x7 ||
                      ((*(char *)(param_2 + 0x4a) == -1 &&
                       ((pbStack_c4 == (byte *)0x8 ||
                        ((*(char *)(param_2 + 0x4f) == -1 &&
                         ((pbStack_c4 == (byte *)0x9 ||
                          ((*(char *)(param_2 + 0x54) == -1 &&
                           ((pbStack_c4 == (byte *)0xa ||
                            ((*(char *)(param_2 + 0x59) == -1 &&
                             ((pbStack_c4 == (byte *)0xb ||
                              ((*(char *)(param_2 + 0x5e) == -1 &&
                               ((pbStack_c4 == (byte *)0xc ||
                                ((*(char *)(param_2 + 99) == -1 &&
                                 ((pbStack_c4 == (byte *)0xd ||
                                  ((*(char *)(param_2 + 0x68) == -1 &&
                                   ((pbStack_c4 == (byte *)0xe ||
                                    ((*(char *)(param_2 + 0x6d) == -1 &&
                                     ((pbStack_c4 == (byte *)0xf ||
                                      (*(char *)(param_2 + 0x72) == -1))))))))))))))))))))))))))))))
                       )))))))))))))))))))))))))))))) {
        pbStack_c4 = (byte *)0x0;
      }
      else {
        pbStack_c4 = (byte *)(piVar6[1] + (iStack_98 - iStack_a8));
      }
    }
    uStack_48 = 0xf;
    iVar5 = iStack_a4;
    iVar16 = iStack_9c;
    if (0 < iVar13) goto LAB_0c155412;
LAB_0c15535c:
    pbStack_3c = pbStack_c4;
    iVar16 = iVar16 - iVar13;
    iVar13 = iVar13 + iVar5;
    bStack_38 = 2;
    bStack_40 = uVar3;
    if (iVar13 <= iVar16) {
LAB_0c15517a:
      do {
        iVar5 = iVar13 + 1;
        iStack_84 = iVar13;
        iStack_7c = iVar13;
        FUN_0c14d124(param_1,&piStack_54);
        iVar13 = iVar5;
      } while (iVar5 <= iVar16);
    }
  }
  else {
    pbVar14 = (byte *)FUN_0c17a2c4(iVar10);
    FUN_0c157d98(auStack_78,&iStack_a8,iVar13,0);
    puStack_b0 = auStack_78;
    bStack_40 = 0xff;
    iStack_88 = iStack_98;
    piStack_54 = &iStack_88;
    iStack_80 = iStack_90;
    pbStack_3c = pbVar14;
    piStack_34 = piStack_54;
    piVar6 = (int *)FUN_0c155600(param_2 + 0x24,iVar17,iVar15);
    if (piVar6 == (int *)0x0) {
      pbStack_c4 = (byte *)0x0;
    }
    else {
      if (pbVar7 == (byte *)0x2) goto LAB_0c155244;
      pbStack_c4 = (byte *)0x0;
    }
LAB_0c155412:
    iVar15 = 0;
    iVar5 = iStack_a4;
    iVar16 = iStack_9c;
    do {
      iVar18 = iVar15 + iVar5;
      iVar17 = iVar16 - iVar15;
      if ((iStack_94 <= iVar18) || (iVar17 <= iStack_8c)) {
        FUN_0c17a1f8(pbVar14,uVar8,iVar10);
        iVar5 = FUN_0c15795c(&puStack_b0,pbVar14,iStack_88,iVar18,iVar10);
        if (iVar5 == 1) {
          iVar5 = 2;
        }
        bStack_38 = (byte)iVar5;
        if (iVar18 < iStack_94) {
          iVar5 = iStack_a4;
          iVar16 = iStack_9c;
          if (iVar17 <= iStack_8c) {
            if (pbVar7 == (byte *)0x1) goto LAB_0c1554e8;
            if ((pbVar7 == (byte *)0x2) && (pbStack_c4 != (byte *)0x0)) {
              if (0 < iVar10) {
                pbVar12 = pbStack_c4 + -1;
                pbVar11 = pbVar14;
                do {
                  pbVar12 = pbVar12 + 1;
                  if (*pbVar12 < 0xfd) {
                    *pbVar11 = (byte)((uint)((int)(short)(ushort)*pbVar11 *
                                            (int)(short)(ushort)*pbVar12) >> 8);
                  }
                  pbVar11 = pbVar11 + 1;
                } while (pbVar12 != pbStack_c4 + iVar9);
              }
              bStack_38 = 2;
            }
            goto LAB_0c155432;
          }
        }
        else {
          iStack_84 = iVar18;
          iStack_7c = iVar18;
          if (pbVar7 == (byte *)0x1) {
            iVar5 = (iVar18 - iStack_a4) * 3;
            uStack_3f = *(undefined2 *)(*piVar6 + iVar5);
            uStack_3d = *(undefined1 *)(*piVar6 + iVar5 + 2);
            bStack_40 = *(undefined1 *)(piVar6[1] + (iVar18 - iStack_a4));
            FUN_0c14d124(param_1,&piStack_54);
            iVar5 = iStack_a4;
            iVar16 = iStack_9c;
            if (iVar17 <= iStack_8c) {
LAB_0c1554e8:
              iVar5 = (iVar17 - iStack_a4) * 3;
              uStack_3f = *(undefined2 *)(*piVar6 + iVar5);
              uStack_3d = *(undefined1 *)(*piVar6 + iVar5 + 2);
              bStack_40 = *(undefined1 *)(piVar6[1] + (iVar17 - iStack_a4));
              goto LAB_0c155432;
            }
          }
          else {
            if (pbVar7 == (byte *)0x2) {
              if (pbStack_c4 != (byte *)0x0) {
                if (0 < iVar10) {
                  pbVar12 = pbStack_c4 + -1;
                  pbVar11 = pbVar14;
                  do {
                    pbVar12 = pbVar12 + 1;
                    if (*pbVar12 < 0xfd) {
                      *pbVar11 = (byte)((uint)((int)(short)(ushort)*pbVar11 *
                                              (int)(short)(ushort)*pbVar12) >> 8);
                    }
                    pbVar11 = pbVar11 + 1;
                  } while (pbStack_c4 + iVar9 != pbVar12);
                }
                bStack_38 = 2;
              }
              FUN_0c14d124(param_1,&piStack_54);
            }
            else {
              FUN_0c14d124(param_1,&piStack_54);
            }
            iVar5 = iStack_a4;
            iVar16 = iStack_9c;
            if (iVar17 <= iStack_8c) {
LAB_0c155432:
              iStack_84 = iVar17;
              iStack_7c = iVar17;
              FUN_0c14d124(param_1,&piStack_54);
              iVar5 = iStack_a4;
              iVar16 = iStack_9c;
            }
          }
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar13);
LAB_0c15514e:
    if ((bVar1 & 7) == 0) {
      iStack_84 = iVar5 + iVar13;
      iStack_7c = iVar16 - iVar13;
      bStack_40 = uVar3;
      pbStack_3c = pbVar7;
      FUN_0c14d124(param_1,&piStack_54);
    }
    else if (pbVar7 == (byte *)0x1) {
      bStack_38 = bStack_d0;
      iVar16 = iVar16 - iVar13;
      iVar13 = iVar13 + iVar5;
      bStack_40 = uVar3;
      if (iVar13 <= iVar16) {
        if (uVar8 < 0xfd) {
          do {
            iVar15 = (iVar13 - iVar5) * 3;
            uStack_3f = *(undefined2 *)(*piVar6 + iVar15);
            uStack_3d = *(undefined1 *)(*piVar6 + iVar15 + 2);
            iVar15 = iVar13 + 1;
            bStack_40 = (byte)((uint)((int)(short)(ushort)*(byte *)(piVar6[1] + (iVar13 - iVar5)) *
                                     (int)(short)uVar8) >> 8);
            iStack_84 = iVar13;
            iStack_7c = iVar13;
            FUN_0c14d124(param_1,&piStack_54);
            iVar5 = iStack_a4;
            iVar13 = iVar15;
          } while (iVar15 <= iVar16);
        }
        else {
          do {
            iVar15 = (iVar13 - iVar5) * 3;
            uStack_3f = *(undefined2 *)(*piVar6 + iVar15);
            uStack_3d = *(undefined1 *)(*piVar6 + iVar15 + 2);
            bStack_40 = *(undefined1 *)(piVar6[1] + (iVar13 - iVar5));
            iVar15 = iVar13 + 1;
            iStack_84 = iVar13;
            iStack_7c = iVar13;
            FUN_0c14d124(param_1,&piStack_54);
            iVar5 = iStack_a4;
            iVar13 = iVar15;
          } while (iVar15 <= iVar16);
        }
        if (pbVar14 != (byte *)0x0) {
          FUN_0c17a334(pbVar14);
          FUN_0c1579bc(auStack_78);
        }
        goto LAB_0c1551a2;
      }
    }
    else {
      if (pbVar7 == (byte *)0x2) goto LAB_0c15535c;
      iVar16 = iVar16 - iVar13;
      iVar13 = iVar13 + iVar5;
      bStack_40 = uVar3;
      if (iVar13 <= iVar16) goto LAB_0c15517a;
    }
  }
  if (pbVar14 != (byte *)0x0) {
    FUN_0c17a334(pbVar14);
    FUN_0c1579bc(auStack_78);
  }
  if (piVar6 == (int *)0x0) {
    return;
  }
LAB_0c1551a2:
  FUN_0c155970(piVar6);
  return;
}


