// FUN_0c156318 @ 0xc156318  (thumb)

void FUN_0c156318(int param_1,int *param_2,int param_3,int *param_4)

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
  undefined4 *puStack_b0;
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
  undefined4 uStack_78;
  int iStack_74;
  undefined1 *puStack_70;
  uint uStack_6c;
  undefined1 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  int *piStack_44;
  byte bStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  byte *pbStack_3c;
  byte bStack_38;
  int *piStack_34;
  
  if (param_2 != (int *)0x0) {
    switch((char)param_2[1]) {
    case '\0':
      if (param_2[3] != 0) {
        FUN_0c14913c(&iStack_90);
        uStack_68 = *(undefined1 *)((int)param_2 + 0x17);
        uStack_6c = 1;
        puStack_70._0_3_ = (undefined3)param_2[5];
        FUN_0c1537e4(param_1,&iStack_90,param_2[3]);
      }
      break;
    case '\x01':
    case '\x02':
    case '\x04':
    case '\b':
    case '\t':
      if (((param_2[6] * -0x789abcdf + 0x91a2b0U >> 4 | param_2[6] * 0x10000000) < 0x123457) &&
         ((char)param_2[1] != '\t')) {
        piVar6 = (int *)param_2[2];
        iVar5 = *piVar6;
        iStack_9c = piVar6[1];
        iStack_98 = piVar6[2];
        iStack_94 = piVar6[3];
        iStack_a0 = iVar5;
        iStack_98 = FUN_0c146688((iStack_98 - iVar5) + 1,0xe);
        iStack_98 = iStack_98 + iVar5 + -1;
        FUN_0c17a1f8(&iStack_90,0,0x2c);
        iStack_7c = CONCAT31((int3)param_2[5],*(undefined1 *)((int)param_2 + 0x17));
        iStack_90 = param_2[2];
        uStack_78 = *(undefined4 *)(*param_2 + 0x10);
        uStack_6c = (uint)*(ushort *)(*param_2 + 8);
        iStack_74 = CONCAT31(iStack_74._1_3_,2);
        puStack_70 = (undefined1 *)&iStack_a0;
        FUN_0c14d124(param_1,&iStack_90);
      }
      else {
        FUN_0c1473a4(&iStack_90);
        iStack_64 = param_2[6];
        uStack_5c = 0x100;
        uStack_60 = 0x100;
        piStack_44 = (int *)CONCAT31(piStack_44._1_3_,*(undefined1 *)((int)param_2 + 0x17));
        iStack_74 = *param_2;
        iStack_50 = param_2[7];
        uStack_48 = (undefined2)param_2[5];
        uStack_46 = (undefined1)((uint)param_2[5] >> 0x10);
        iStack_4c = (uint)*(ushort *)(param_2[4] + 8) + (int)*(short *)(param_2[4] + 0xc);
        FUN_0c1562f0(param_1,&iStack_90,param_2[2]);
      }
    }
  }
  if ((param_3 == 0) || (param_4 == (int *)0x0)) {
    return;
  }
  if (*(byte *)(param_3 + 0x20) < 3) {
    return;
  }
  iStack_a4 = param_4[1];
  iStack_a8 = *param_4;
  iStack_a0 = param_4[2];
  iStack_9c = param_4[3];
  iVar5 = FUN_0c172e1c(&iStack_98,&iStack_a8,*(undefined4 *)(param_1 + 8));
  if (iVar5 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_3 + 0x75);
  bVar2 = *(byte *)(param_3 + 0x20);
  uVar8 = (ushort)bVar2;
  pbVar7 = (byte *)(bVar1 & 7);
  bStack_d0 = bVar1 & 7;
  iVar5 = *(int *)(param_3 + 0x1c);
  if ((bVar1 & 7) == 0) {
    uVar4 = *(undefined2 *)(param_3 + 0x21);
    uVar3 = *(undefined1 *)(param_3 + 0x23);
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
    uVar4 = *(undefined2 *)(param_3 + 0x24);
    uVar3 = *(undefined1 *)(param_3 + 0x26);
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
  puStack_b0 = (undefined4 *)0x0;
  uStack_ac = 0;
  uVar3 = (undefined1)uVar8;
  if (iVar13 < 1) {
    iStack_88 = iStack_98;
    iStack_80 = iStack_90;
    bStack_40 = 0xff;
    piStack_54 = &iStack_88;
    pbStack_3c = (byte *)0x0;
    piStack_34 = piStack_54;
    piVar6 = (int *)FUN_0c155600(param_3 + 0x24,iVar17,iVar15);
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
    pbStack_c4 = (byte *)(uint)*(byte *)(param_3 + 0x74);
    if (pbStack_c4 != (byte *)0x0) {
      if ((*(char *)(param_3 + 0x27) == -1) &&
         ((pbStack_c4 == (byte *)0x1 ||
          ((*(char *)(param_3 + 0x2c) == -1 &&
           ((pbStack_c4 == (byte *)0x2 ||
            ((*(char *)(param_3 + 0x31) == -1 &&
             ((pbStack_c4 == (byte *)0x3 ||
              ((*(char *)(param_3 + 0x36) == -1 &&
               ((pbStack_c4 == (byte *)0x4 ||
                ((*(char *)(param_3 + 0x3b) == -1 &&
                 ((pbStack_c4 == (byte *)0x5 ||
                  ((*(char *)(param_3 + 0x40) == -1 &&
                   ((pbStack_c4 == (byte *)0x6 ||
                    ((*(char *)(param_3 + 0x45) == -1 &&
                     ((pbStack_c4 == (byte *)0x7 ||
                      ((*(char *)(param_3 + 0x4a) == -1 &&
                       ((pbStack_c4 == (byte *)0x8 ||
                        ((*(char *)(param_3 + 0x4f) == -1 &&
                         ((pbStack_c4 == (byte *)0x9 ||
                          ((*(char *)(param_3 + 0x54) == -1 &&
                           ((pbStack_c4 == (byte *)0xa ||
                            ((*(char *)(param_3 + 0x59) == -1 &&
                             ((pbStack_c4 == (byte *)0xb ||
                              ((*(char *)(param_3 + 0x5e) == -1 &&
                               ((pbStack_c4 == (byte *)0xc ||
                                ((*(char *)(param_3 + 99) == -1 &&
                                 ((pbStack_c4 == (byte *)0xd ||
                                  ((*(char *)(param_3 + 0x68) == -1 &&
                                   ((pbStack_c4 == (byte *)0xe ||
                                    ((*(char *)(param_3 + 0x6d) == -1 &&
                                     ((pbStack_c4 == (byte *)0xf ||
                                      (*(char *)(param_3 + 0x72) == -1))))))))))))))))))))))))))))))
                       )))))))))))))))))))))))))))))) {
        pbStack_c4 = (byte *)0x0;
      }
      else {
        pbStack_c4 = (byte *)(piVar6[1] + (iStack_98 - iStack_a8));
      }
    }
    uStack_48 = CONCAT11(uStack_48._1_1_,0xf);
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
    FUN_0c157d98(&uStack_78,&iStack_a8,iVar13,0);
    puStack_b0 = &uStack_78;
    bStack_40 = 0xff;
    iStack_88 = iStack_98;
    piStack_54 = &iStack_88;
    iStack_80 = iStack_90;
    pbStack_3c = pbVar14;
    piStack_34 = piStack_54;
    piVar6 = (int *)FUN_0c155600(param_3 + 0x24,iVar17,iVar15);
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
          FUN_0c1579bc(&uStack_78);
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
    FUN_0c1579bc(&uStack_78);
  }
  if (piVar6 == (int *)0x0) {
    return;
  }
LAB_0c1551a2:
  FUN_0c155970(piVar6);
  return;
}


