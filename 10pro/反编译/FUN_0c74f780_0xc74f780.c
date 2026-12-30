// FUN_0c74f780 @ 0xc74f780  (thumb)

undefined4 FUN_0c74f780(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  undefined *puVar12;
  ushort uVar13;
  ushort uVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  short sVar17;
  int iVar18;
  byte *pbVar19;
  int *piVar20;
  undefined2 *puVar21;
  int iVar22;
  undefined1 auStack_50 [2];
  ushort uStack_4e;
  byte bStack_4c;
  undefined1 uStack_48;
  undefined1 uStack_47;
  byte bStack_46;
  undefined1 uStack_45;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  byte bStack_3e;
  byte bStack_3d;
  byte bStack_3c;
  undefined4 uStack_3b;
  undefined2 uStack_37;
  undefined4 uStack_35;
  undefined2 uStack_31;
  byte bStack_2f;
  
  piVar20 = (int *)param_1[3];
  FullName(auStack_50,0);
  iVar4 = FUN_0c737758(0xc);
  pbVar5 = (byte *)FUN_0c72ad7c(*piRam2013c118 + 0x58,0,1,param_1 + 1);
  cVar1 = *(char *)((int)param_1 + 6);
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param_1 + 6) = 1;
    if (pbVar5 == (byte *)0x0) {
      if (bStack_4c == 0) {
        bStack_4c = 1;
      }
      uVar9 = FUN_0c72abc8(*piRam2013c118 + 0x58);
      if (uVar9 == bStack_4c) goto LAB_0c74f8f0;
      pbVar5 = (byte *)FUN_0c72ac14(0x20);
      bVar11 = *(byte *)(param_1 + 1);
      pbVar5[10] = 0xff;
      pbVar5[0xb] = 0xff;
      *pbVar5 = bVar11;
      *(undefined4 *)(pbVar5 + 0xc) = *param_1;
      if (iVar4 == 0) {
LAB_0c74f97a:
        if (piVar20 == (int *)0x0) {
          FUN_0c72ac34(*piRam2013c118 + 0x58,pbVar5);
          iVar22 = *(int *)(pbVar5 + 0x14);
          goto joined_r0x0c74fde8;
        }
      }
      else {
        iVar22 = FUN_0c739a98(pbVar5 + 3);
        if (iVar22 != 0) {
          pbVar5[2] = 1;
          goto LAB_0c74f97a;
        }
        if (piVar20 == (int *)0x0) {
          FUN_0c72ac34(*piRam2013c118 + 0x58,pbVar5);
          iVar22 = *(int *)(pbVar5 + 0x14);
          goto joined_r0x0c74fde8;
        }
      }
      iVar22 = *piVar20;
      if (iVar22 == 0) {
        FUN_0c72ac34(*piRam2013c118 + 0x58,pbVar5);
        if (*(int *)(pbVar5 + 0x14) == 0) {
          pbVar19 = (byte *)*piVar20;
          goto LAB_0c74fbac;
        }
        pbVar19 = (byte *)*piVar20;
LAB_0c74f9ce:
        if (pbVar19 != (byte *)0x0) goto LAB_0c74f9d4;
LAB_0c74f9dc:
        pbVar19 = *(byte **)(pbVar5 + 0x14);
        if (pbVar19 != (byte *)0x0) goto LAB_0c74fae8;
      }
      else {
        uVar9 = (uint)*(byte *)(iVar22 + 1);
        if ((int)(uVar9 << 0x1a) < 0) {
          pbVar5[2] = pbVar5[2] & 0xfe | 0x10;
          iVar22 = *piVar20;
          uVar9 = (uint)*(byte *)(iVar22 + 1);
        }
        if ((int)(uVar9 << 0x1b) < 0) {
          pbVar5[2] = 9;
          iVar22 = *piVar20;
          *(undefined4 *)(pbVar5 + 3) = *(undefined4 *)(iVar22 + 0xc);
          *(undefined2 *)(pbVar5 + 7) = *(undefined2 *)(iVar22 + 0x10);
          iVar22 = *piVar20;
        }
        *(int *)(pbVar5 + 0x1c) = iVar22;
        piVar3 = piRam2013c118;
        *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 1;
        FUN_0c72ac34(*piVar3 + 0x58,pbVar5);
        iVar22 = *(int *)(pbVar5 + 0x14);
        pbVar19 = (byte *)*piVar20;
joined_r0x0c74f9ca:
        if (iVar22 != 0) goto LAB_0c74f9ce;
LAB_0c74fbac:
        if (pbVar19 == (byte *)0x0) goto LAB_0c74fbd0;
LAB_0c74f9d4:
        if (-1 < (int)((uint)*pbVar19 << 0x1b)) goto LAB_0c74f9dc;
LAB_0c74fb86:
        uStack_4e = 0x1f;
      }
LAB_0c74faf0:
      uStack_47 = 0;
      uStack_48 = 7;
      if (uStack_4e < *(ushort *)(piVar20 + 2)) {
        *(ushort *)(piVar20 + 1) = *(ushort *)(piVar20 + 2);
        if ((code *)*param_1 != (code *)0x0) {
          (*(code *)*param_1)(*(undefined1 *)(param_1 + 1),2,&uStack_48);
        }
      }
      if (uStack_4e < *(ushort *)((int)piVar20 + 10)) {
        *(ushort *)((int)piVar20 + 6) = *(ushort *)((int)piVar20 + 10);
        if ((code *)*param_1 != (code *)0x0) {
          (*(code *)*param_1)(*(undefined1 *)(param_1 + 1),3,&uStack_48,2);
        }
      }
    }
    else {
      update_train_info_bak(*(undefined4 *)(pbVar5 + 0x10));
      pbVar5[0x10] = 0;
      pbVar5[0x11] = 0;
      pbVar5[0x12] = 0;
      pbVar5[0x13] = 0;
      status_init(*(undefined4 *)(pbVar5 + 0x1c));
      pbVar5[0x1c] = 0;
      pbVar5[0x1d] = 0;
      pbVar5[0x1e] = 0;
      pbVar5[0x1f] = 0;
      puVar12 = (undefined *)*param_1;
      if (puVar12 == (undefined *)0x0) {
        *param_1 = *(undefined4 *)(pbVar5 + 0xc);
      }
      else if (puVar12 != &UNK_0c80b3c9) {
        *(undefined **)(pbVar5 + 0xc) = puVar12;
      }
      iVar22 = *(int *)(pbVar5 + 0x14);
      if (piVar20 != (int *)0x0) {
        iVar18 = *piVar20;
        if (iVar18 != 0) {
          if (iVar22 != 0) {
            iVar6 = FUN_0c130b48(iVar22,iVar18,0x20);
            if (iVar6 == 0) {
              status_init(iVar18);
              *piVar20 = 0;
              if (*(int *)(pbVar5 + 0x14) != 0) goto LAB_0c74fae2;
              goto LAB_0c74fbd0;
            }
            if (*(char *)(iVar22 + 0x1d) != *(char *)(iVar18 + 0x1d)) {
              *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 2;
              iVar18 = *piVar20;
            }
          }
          *(int *)(pbVar5 + 0x1c) = iVar18;
          *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 1;
          pbVar19 = (byte *)*piVar20;
          if ((int)((uint)pbVar19[1] << 0x1b) < 0) {
            iVar22 = FUN_0c130b48(pbVar5 + 3,pbVar19 + 0xc,6);
            if (iVar22 != 0) {
              pbVar5[2] = pbVar5[2] & 0xfb | 9;
              iVar22 = *piVar20;
              *(undefined4 *)(pbVar5 + 3) = *(undefined4 *)(iVar22 + 0xc);
              *(undefined2 *)(pbVar5 + 7) = *(undefined2 *)(iVar22 + 0x10);
              pbVar19 = (byte *)*piVar20;
              if (*(int *)(pbVar5 + 0x14) == 0) goto LAB_0c74fbac;
              goto LAB_0c74f9ce;
            }
            iVar22 = *(int *)(pbVar5 + 0x14);
            goto joined_r0x0c74f9ca;
          }
          if (*(int *)(pbVar5 + 0x14) == 0) goto LAB_0c74f9d4;
          if (-1 < (int)((uint)*pbVar19 << 0x1b)) {
            pbVar19 = *(byte **)(pbVar5 + 0x14);
            goto LAB_0c74fae8;
          }
          goto LAB_0c74fb86;
        }
        if (iVar22 == 0) goto LAB_0c74fbd0;
LAB_0c74fae2:
        pbVar19 = *(byte **)(pbVar5 + 0x14);
LAB_0c74fae8:
        if ((int)((uint)*pbVar19 << 0x1b) < 0) goto LAB_0c74fb86;
        goto LAB_0c74faf0;
      }
joined_r0x0c74fde8:
      if (iVar22 == 0) {
        piVar20 = (int *)ctrl_data_init(0x14);
        param_1[3] = piVar20;
        *piVar20 = 0;
        piVar20[1] = 0;
        piVar20[2] = 0;
        piVar20[3] = 0;
        piVar20[4] = 0;
LAB_0c74fbd0:
        puVar7 = (undefined1 *)ctrl_data_init(0x20);
        *piVar20 = (int)puVar7;
        *(undefined1 **)(pbVar5 + 0x1c) = puVar7;
        *(byte *)((int)piVar20 + 0xf) = *(byte *)((int)piVar20 + 0xf) | 1;
        func_0x0c4c8980(puVar7 + 1,0,0x1f);
        *puVar7 = 0xd3;
        puVar7[2] = 7;
        *(undefined4 *)(puVar7 + 4) = 0x30;
        *(undefined4 *)(puVar7 + 8) = 0x60;
        puVar7[0x1b] = 1;
        pbVar19 = (byte *)*piVar20;
        goto LAB_0c74f9ce;
      }
    }
    cVar1 = *(char *)((int)param_1 + 6);
LAB_0c74f85c:
    piVar20 = (int *)param_1[3];
    iVar22 = (uint)*pbVar5 + (uint)*(ushort *)(param_1 + 2) * 0x10000;
    uVar16 = (undefined1)iVar22;
    if (cVar1 == '\x01') {
      if (iVar4 == 0) {
        puVar21 = (undefined2 *)0x0;
        if ((piVar20 != (int *)0x0) &&
           (puVar21 = (undefined2 *)*piVar20, puVar21 != (undefined2 *)0x0)) {
          puVar21 = (undefined2 *)ctrl_data_init(0x10);
          pbVar19 = (byte *)*piVar20;
          bVar11 = *pbVar19;
          if (bVar11 < 0x87) {
            if (bVar11 < 0x81) {
              if (bVar11 == 0x15) {
LAB_0c74fed0:
                uVar16 = 4;
              }
              else {
                uVar16 = 1;
                if (bVar11 != 0x1d) {
                  uVar16 = 3;
                }
              }
            }
            else {
              switch(bVar11) {
              case 0x81:
                uVar16 = 0;
                break;
              case 0x82:
              case 0x86:
                goto LAB_0c74fecc;
              default:
                uVar16 = 3;
                break;
              case 0x85:
                goto LAB_0c74fed0;
              }
            }
          }
          else if (bVar11 == 0xd2) {
LAB_0c74fecc:
            uVar16 = 2;
          }
          else if (bVar11 == 0xd3) {
            uVar16 = 0;
          }
          else {
            uVar16 = 3;
          }
          *(undefined1 *)(puVar21 + 2) = uVar16;
          *(undefined1 *)((int)puVar21 + 5) = 0;
          uVar9 = *(uint *)(pbVar19 + 4);
          if (0x3fff < uVar9) {
            uVar9 = 0x4000;
          }
          *puVar21 = (short)uVar9;
          uVar9 = *(uint *)(pbVar19 + 8);
          if (0x3fff < uVar9) {
            uVar9 = 0x4000;
          }
          puVar21[1] = (short)uVar9;
          *(byte *)(puVar21 + 3) = pbVar19[0x12];
          *(undefined4 *)((int)puVar21 + 7) = *(undefined4 *)(pbVar19 + 0x13);
          *(undefined2 *)((int)puVar21 + 0xb) = *(undefined2 *)(pbVar19 + 0x17);
          *(byte *)((int)puVar21 + 0xd) = pbVar19[2];
          *(byte *)(puVar21 + 7) = pbVar19[0x19];
          *piVar20 = 0;
          FUN_0c73972c(0,0,0,0,0);
        }
        FUN_0c739778(puVar21,1);
        status_init(puVar21);
        bVar11 = pbVar5[2];
        if ((bVar11 & 2) == 0) {
          pbVar5[2] = bVar11 | 2;
          if (*(code **)(pbVar5 + 0xc) != (code *)0x0) {
            (**(code **)(pbVar5 + 0xc))(*(undefined1 *)(param_1 + 1),bVar11 & 2,bVar11 & 2);
          }
        }
      }
      else {
        bVar11 = pbVar5[1];
        if (((int)((uint)bVar11 << 0x1e) < 0) &&
           ((int)((uint)*(byte *)((int)param_1 + 7) << 0x1e) < 0)) {
          *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) & 0xfd;
          *(undefined1 *)((int)param_1 + 6) = 0xd;
          uStack_48 = 0;
          uStack_47 = uVar16;
          FUN_0c750f6c(iVar22,0x8af2040,&uStack_48,2,&UNK_0c8102d1);
        }
        else {
          bStack_3d = bVar11 & 1;
          if ((bVar11 & 1) != 0) {
            if (*(byte **)(pbVar5 + 0x14) == (byte *)0x0) {
              if (piVar20 != (int *)0x0) {
                bVar11 = 1;
                goto LAB_0c74f8cc;
              }
              if ((int)((uint)pbVar5[2] << 0x1f) < 0) goto LAB_0c74ff12;
LAB_0c74f8fc:
              *(undefined1 *)((int)param_1 + 6) = 4;
              goto LAB_0c74f900;
            }
            bVar2 = **(byte **)(pbVar5 + 0x14);
            bVar11 = bVar2 & 9;
            if (piVar20 == (int *)0x0) {
              bVar10 = pbVar5[2];
              if (-1 < (int)((uint)bVar10 << 0x1f)) goto LAB_0c74f8fc;
              if ((bVar2 & 9) == 0) goto LAB_0c74fe62;
LAB_0c74ff12:
              *(undefined1 *)((int)param_1 + 6) = 6;
              uVar13 = 0;
              uStack_48 = 0;
              uVar14 = 0;
            }
            else {
LAB_0c74f8cc:
              if (((*piVar20 == 0) && ((*(byte *)((int)piVar20 + 0xf) & 0x30) == 0)) &&
                 (piVar20[2] == 0)) {
                bVar10 = pbVar5[2];
                if (-1 < (int)((uint)bVar10 << 0x1f)) goto LAB_0c74fc5a;
                if (bVar11 == 0) goto LAB_0c74fe62;
              }
              *(undefined1 *)((int)param_1 + 6) = 6;
              uStack_48 = 0;
              uVar13 = *(ushort *)(piVar20 + 3);
              uVar14 = (ushort)*(byte *)((int)piVar20 + 0xe);
            }
            goto LAB_0c74f92e;
          }
          if (piVar20 != (int *)0x0) {
            if (*piVar20 != 0) {
              *(undefined1 *)((int)param_1 + 6) = 3;
              pbVar5 = (byte *)*piVar20;
              bStack_46 = *pbVar5 & 0x3f;
              if (-1 < (int)((uint)*pbVar5 << 0x1b)) {
                bStack_46 = bStack_46 | (byte)((pbVar5[1] & 3) << 5);
              }
              uStack_45 = 0;
              bStack_3e = pbVar5[2];
              uStack_48 = uVar16;
              if (-1 < (int)((uint)pbVar5[1] << 0x1a)) {
                if ((pbVar5[1] & 0x10) == 0) {
                  bStack_3d = FUN_0c739a98();
                }
                else {
                  bStack_3d = 1;
                }
              }
              uVar15 = *(undefined4 *)(pbVar5 + 4);
              uVar8 = *(undefined4 *)(pbVar5 + 8);
              uStack_40 = (undefined1)((uint)uVar8 >> 8);
              uStack_3f = (undefined1)((uint)uVar8 >> 0x10);
              uStack_44 = (undefined1)uVar15;
              uStack_43 = (undefined1)((uint)uVar15 >> 8);
              uStack_42 = (undefined1)((uint)uVar15 >> 0x10);
              uStack_41 = (undefined1)uVar8;
              bStack_3c = pbVar5[0x12];
              uStack_3b = *(undefined4 *)(pbVar5 + 0x13);
              uStack_37 = *(undefined2 *)(pbVar5 + 0x17);
              uStack_35 = *(undefined4 *)(pbVar5 + 0x19);
              uStack_31 = *(undefined2 *)(pbVar5 + 0x1d);
              bStack_2f = pbVar5[0x1f];
              FUN_0c750f6c(iVar22,0x1695a036,&uStack_48,0x1a,&UNK_0c8105cd);
              *piVar20 = 0;
              goto LAB_0c74fac0;
            }
            bVar10 = pbVar5[2];
            if ((int)((uint)bVar10 << 0x1f) < 0) goto LAB_0c74fe62;
LAB_0c74fc5a:
            *(undefined1 *)((int)param_1 + 6) = 4;
            sVar17 = (short)piVar20[2];
            uVar9 = (uint)*(byte *)((int)piVar20 + 0xf);
            if (((short)piVar20[1] != sVar17) || ((int)(uVar9 << 0x1b) < 0)) goto LAB_0c74fc74;
            goto LAB_0c74fb42;
          }
          bVar10 = pbVar5[2];
          if (-1 < (int)((uint)bVar10 << 0x1f)) goto LAB_0c74f8fc;
LAB_0c74fe62:
          pbVar5[2] = bVar10 & 0xfe;
          *(undefined1 *)((int)param_1 + 6) = 2;
          uVar8 = *(undefined4 *)(pbVar5 + 3);
          uStack_47 = (undefined1)uVar8;
          bStack_46 = (byte)((uint)uVar8 >> 8);
          uStack_45 = (undefined1)((uint)uVar8 >> 0x10);
          uStack_44 = (undefined1)((uint)uVar8 >> 0x18);
          uStack_43 = (undefined1)*(undefined2 *)(pbVar5 + 7);
          uStack_42 = (undefined1)((ushort)*(undefined2 *)(pbVar5 + 7) >> 8);
          uStack_48 = uVar16;
          FUN_0c750f6c(iVar22,0x8972035,&uStack_48,7,&UNK_0c80ca49);
        }
      }
    }
    else {
      if (piVar20 != (int *)0x0) {
        if (cVar1 == '\x04') {
          sVar17 = (short)piVar20[2];
          if (((short)piVar20[1] != sVar17) ||
             ((int)((uint)*(byte *)((int)piVar20 + 0xf) << 0x1b) < 0)) {
            if (iVar4 == 0) {
              func_0x0c4c8980(&uStack_48,0,0x20);
              if (sVar17 != 0) {
                uStack_48 = (undefined1)sVar17;
                func_0x0c4c8db0(&uStack_47,piVar20 + 4,sVar17);
                *(short *)(piVar20 + 1) = sVar17;
              }
              FUN_0c750f6c(0,0x8a6a008,&uStack_48,0x20,&UNK_0c80c8dd);
              goto LAB_0c74fac0;
            }
            uVar9 = (uint)*(byte *)((int)piVar20 + 0xf);
LAB_0c74fc74:
            FUN_0c74b400(iVar22,uVar9 & 1,piVar20 + 4,piVar20 + 1,sVar17,0x8a9a037);
            goto LAB_0c74fac0;
          }
LAB_0c74fb42:
          *(undefined1 *)((int)param_1 + 6) = 5;
        }
        else if (cVar1 != '\x05') goto LAB_0c74f87e;
        sVar17 = *(short *)((int)piVar20 + 10);
        if ((*(short *)((int)piVar20 + 6) != sVar17) ||
           ((int)((uint)*(byte *)((int)piVar20 + 0xf) << 0x1a) < 0)) {
          uVar13 = *(ushort *)(piVar20 + 2);
          if (iVar4 == 0) {
            func_0x0c4c8980(&uStack_48,0,0x20);
            if (sVar17 != 0) {
              uStack_48 = (undefined1)sVar17;
              func_0x0c4c8db0(&uStack_47,(int)piVar20 + uVar13 + 0x10,sVar17);
              *(short *)((int)piVar20 + 6) = sVar17;
            }
            FUN_0c750f6c(0,0x8a6a009,&uStack_48,0x20,&UNK_0c80c8dd);
          }
          else {
            FUN_0c74b400(iVar22,*(byte *)((int)piVar20 + 0xf) & 1,(int)piVar20 + uVar13 + 0x10,
                         (int)piVar20 + 6,sVar17,0x8a9a038);
          }
          goto LAB_0c74fac0;
        }
      }
LAB_0c74f87e:
      if (iVar4 == 0) {
LAB_0c74f884:
        uVar8 = 0;
        goto LAB_0c74f886;
      }
LAB_0c74f900:
      if ((int)((uint)*(byte *)((int)param_1 + 7) << 0x1d) < 0) {
        *(undefined1 *)((int)param_1 + 6) = 0xe;
        uStack_48 = 1;
        uStack_47 = uVar16;
        FUN_0c750f6c(iVar22,0x8af2040,&uStack_48,2,&UNK_0c8102d1);
      }
      else {
        uVar13 = pbVar5[1] & 1;
        if ((pbVar5[1] & 1) != 0) goto LAB_0c74f884;
        *(undefined1 *)((int)param_1 + 6) = 7;
        uStack_48 = 1;
        uVar14 = uVar13;
        if (piVar20 != (int *)0x0) {
          uVar13 = *(ushort *)(piVar20 + 3);
          uVar14 = (ushort)*(byte *)((int)piVar20 + 0xe);
        }
LAB_0c74f92e:
        uStack_47 = 1;
        uStack_42 = (undefined1)uVar14;
        uStack_44 = (undefined1)uVar13;
        uStack_43 = (undefined1)(uVar13 >> 8);
        bStack_46 = uVar16;
        FUN_0c750f6c(iVar22,0x8966039,&uStack_48,8,&UNK_0c8103fd);
      }
    }
LAB_0c74fac0:
    uVar8 = 0;
  }
  else {
    if (pbVar5 != (byte *)0x0) goto LAB_0c74f85c;
LAB_0c74f8f0:
    uVar8 = 7;
LAB_0c74f886:
    FUN_0c74f4fc(param_1,uVar8,1);
    uVar8 = 1;
  }
  return uVar8;
}


