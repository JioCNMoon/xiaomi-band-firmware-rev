// FUN_0c840890 @ 0xc840890  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_0c840890(int *param_1,int *param_2,ushort *param_3)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined1 auStack_118 [120];
  undefined4 uStack_a0;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  uint uStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_54;
  int *piStack_50;
  ushort *puStack_4c;
  undefined1 *puStack_48;
  ushort *puStack_44;
  int iStack_40;
  int iStack_3c;
  
  piVar17 = (int *)(uint)*(ushort *)((int)param_1 + 6);
  if (piVar17 < param_2) {
    FUN_0c85475c(3,0x2cca3200,0x2cc06800,0x107);
    return (int *)0x0;
  }
  if ((int *)(uint)*(ushort *)(param_1 + 1) <= piVar17) {
    uVar20 = FUN_0c67ddd8();
    uVar7 = _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x3ff80000);
    uVar20 = FUN_0c6851c0(uVar7);
    uVar2 = FUN_0c67e45c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    *(ushort *)(param_1 + 1) = uVar2;
    iVar12 = power_event_report_callback(*param_1,(uint)uVar2 << 3);
    *param_1 = iVar12;
    func_0x0c4c8980(iVar12 + (uint)*(ushort *)((int)param_1 + 6) * 8,0,
                    ((uint)*(ushort *)(param_1 + 1) - (uint)*(ushort *)((int)param_1 + 6)) * 8);
    piVar17 = (int *)(uint)*(ushort *)((int)param_1 + 6);
  }
  iVar12 = (int)param_2 * 8;
  if ((int)piVar17 - (int)param_2 != 0) {
    func_0x0c4c7d80(iVar12 + 8 + *param_1,*param_1 + iVar12,((int)piVar17 - (int)param_2) * 8);
  }
  iVar5 = *param_1;
  *(undefined4 *)(iVar5 + (int)param_2 * 8) = 0;
  *(undefined4 *)(iVar5 + iVar12 + 4) = 0;
  iVar5 = *param_1;
  puVar13 = (ushort *)(iVar12 + iVar5);
  if (puVar13 != param_3) {
    if (((int)(uint)*param_3 >> 0xc == 5) &&
       (piVar17 = *(int **)(param_3 + 2), piVar17 != (int *)0x0)) {
      if (piVar17 == (int *)0xbebebebe) {
        FUN_0c85475c(3,0x2cca30a0,0x2cc9d448,0xf2);
        piVar17 = *(int **)(param_3 + 2);
      }
      *piVar17 = *piVar17 + 1;
      uVar2 = *(ushort *)(iVar5 + (int)param_2 * 8);
    }
    else {
      uVar2 = *(ushort *)(iVar5 + (int)param_2 * 8);
    }
    if (((int)(uint)uVar2 >> 0xc == 5) && (piVar17 = *(int **)(puVar13 + 2), piVar17 != (int *)0x0))
    {
      iVar12 = *piVar17;
      if (iVar12 == 0) {
        uVar8 = 0x60;
        FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
        iVar15 = iVar12;
        uVar20 = FUN_0c124180(0x2cc9c574,0x60);
        piStack_5c = (int *)((ulonglong)uVar20 >> 0x20);
        *(undefined4 *)(*(int *)uVar20 + 0x11c) = 0x2cc9c53c;
        piVar17 = (int *)~uVar8;
        *(short *)((int)piStack_5c + 10) = (short)piVar17;
        *param_2 = iVar15;
        param_2[1] = uVar8;
        param_2[2] = 0x2cc9c53c;
        param_2[3] = (int)param_2;
        uStack_a0 = 0x2cc9c53c;
        piRam2cc9c548 = piVar17;
        *param_2 = iVar15;
        param_2[1] = 0x2cc9c53c;
        param_2[2] = (int)param_2;
        param_2[3] = (int)param_3;
        iStack_3c = iVar12;
        iStack_40 = iVar5;
        puStack_44 = puVar13;
        puStack_48 = auStack_118;
        puStack_4c = param_3;
        piStack_50 = param_2;
        uStack_54 = 0x2cc9c53c;
        if (*(short *)((int)piStack_5c + 6) == 0) {
          return piVar17;
        }
        uVar8 = (uint)*(ushort *)((int)piVar17 + 6);
        puVar13 = (ushort *)*piStack_5c;
        if (uVar8 != 0) {
          if (puVar13 != (ushort *)0x0) {
            uVar4 = 0;
            uVar18 = (uint)*puVar13;
            iVar12 = *piVar17;
            uVar14 = uVar18 & 0xfff | (uint)puVar13[1] << 0x10;
            piVar3 = (int *)(uVar8 - 1);
            do {
              while( true ) {
                uVar9 = (int)((int)piVar3 + uVar4) / 2;
                uVar6 = *(ushort *)(iVar12 + uVar9 * 8) & 0xfff |
                        (uint)*(ushort *)(iVar12 + uVar9 * 8 + 2) << 0x10;
                if (uVar14 == uVar6) goto LAB_0c840a86;
                if (uVar14 <= uVar6) break;
                uVar4 = uVar9 + 1;
                if ((int)piVar3 < (int)uVar4) goto LAB_0c840a84;
              }
              piVar3 = (int *)(uVar9 - 1);
            } while ((int)uVar4 <= (int)piVar3);
LAB_0c840a84:
            uVar9 = ~uVar4;
LAB_0c840a86:
            if ((int)uVar9 < 0) {
              piVar3 = (int *)FUN_0c840890(piVar17,~uVar9 & 0xffff,puVar13);
              uVar9 = -uVar9;
            }
            else {
              if (uVar8 < uVar9) {
LAB_0c840cd2:
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xc840cd6);
                (*pcVar1)();
              }
              iVar5 = iVar12 + uVar9 * 8;
              if (((int)(uint)*(ushort *)(iVar12 + uVar9 * 8) >> 0xc == 5) &&
                 (piVar3 = *(int **)(iVar5 + 4), piVar3 != (int *)0x0)) {
                if (*piVar3 == 0) {
LAB_0c840cac:
                  FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
                  FUN_0c124180(0x2cc9c574,0x60,0);
                  goto LAB_0c840cd2;
                }
                iVar15 = *piVar3 + -1;
                *piVar3 = iVar15;
                if (iVar15 < 1) {
                  piVar3 = (int *)aod_alarm_cb();
                  *(undefined4 *)(iVar5 + 4) = 0;
                }
                uVar18 = (uint)*puVar13;
              }
              if (((int)uVar18 >> 0xc == 5) &&
                 (piVar11 = *(int **)(puVar13 + 2), piVar11 != (int *)0x0)) {
                if (piVar11 == (int *)0xbebebebe) {
                  piVar3 = (int *)FUN_0c85475c(3,0x2cca30a0,0x2cc9d448,0xf2);
                  piVar11 = *(int **)(puVar13 + 2);
                }
                *piVar11 = *piVar11 + 1;
              }
              *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(puVar13 + 2);
              *(ushort *)(iVar12 + uVar9 * 8) = *puVar13;
            }
            uVar8 = (uint)*(ushort *)((int)piVar17 + 6);
            uVar4 = (uint)*(ushort *)((int)piStack_5c + 6);
            if ((int)uVar9 < (int)uVar8) {
              uVar14 = 1;
              piStack_60 = piVar17;
              do {
                while( true ) {
                  piVar17 = piStack_60;
                  if ((int)uVar4 <= (int)uVar14) {
                    return piVar3;
                  }
                  if (uVar9 <= uVar8) break;
LAB_0c840ad8:
                  uVar9 = uVar9 + 1;
                  if ((int)uVar8 <= (int)uVar9) goto LAB_0c840b5a;
                }
                iVar12 = *piStack_60;
                iVar5 = iVar12 + uVar9 * 8;
                if (uVar4 < uVar14) goto LAB_0c840ad8;
                iVar16 = *piStack_5c;
                iStack_68 = uVar14 * 8;
                iVar15 = iVar16 + uVar14 * 8;
                if ((iVar5 == 0) || (iVar15 == 0)) goto LAB_0c840ad8;
                uStack_64 = (uint)*(ushort *)(iVar12 + uVar9 * 8);
                uVar18 = (uint)*(ushort *)(iVar16 + iStack_68);
                piVar3 = (int *)(uint)*(ushort *)(iVar15 + 2);
                uVar6 = uStack_64 & 0xfff | (uint)*(ushort *)(iVar5 + 2) << 0x10;
                uVar19 = uVar18 & 0xfff | (int)piVar3 << 0x10;
                if (uVar19 == uVar6) {
                  if (((int)uStack_64 >> 0xc == 5) &&
                     (piVar3 = *(int **)(iVar5 + 4), piVar3 != (int *)0x0)) {
                    if (*piVar3 == 0) goto LAB_0c840cac;
                    iVar10 = *piVar3 + -1;
                    *piVar3 = iVar10;
                    if (iVar10 < 1) {
                      piVar3 = (int *)aod_alarm_cb();
                      *(undefined4 *)(iVar5 + 4) = 0;
                    }
                    uVar18 = (uint)*(ushort *)(iVar16 + iStack_68);
                  }
                  if (((int)uVar18 >> 0xc == 5) &&
                     (piVar17 = *(int **)(iVar15 + 4), piVar17 != (int *)0x0)) {
                    if (piVar17 == (int *)0xbebebebe) {
                      piVar3 = (int *)FUN_0c85475c(3,0x2cca30a0,0x2cc9d448,0xf2);
                      piVar17 = *(int **)(iVar15 + 4);
                    }
                    *piVar17 = *piVar17 + 1;
                  }
                  *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar15 + 4);
                  uVar14 = uVar14 + 1;
                  *(undefined2 *)(iVar12 + uVar9 * 8) = *(undefined2 *)(iVar16 + iStack_68);
                  uVar4 = (uint)*(ushort *)((int)piStack_5c + 6);
                  uVar8 = (uint)*(ushort *)((int)piStack_60 + 6);
                  goto LAB_0c840ad8;
                }
                if (uVar6 <= uVar19) goto LAB_0c840ad8;
                piVar3 = (int *)FUN_0c840890(piStack_60,uVar9 & 0xffff,iVar15);
                uVar8 = (uint)*(ushort *)((int)piVar17 + 6);
                uVar9 = uVar9 + 1;
                uVar4 = (uint)*(ushort *)((int)piStack_5c + 6);
                uVar14 = uVar14 + 1;
              } while ((int)uVar9 < (int)uVar8);
LAB_0c840b5a:
              if ((int)uVar4 <= (int)uVar14) {
                return piVar3;
              }
              uVar8 = uVar4 - uVar14 & 0xffff;
              if (uVar8 == 0) {
                return piVar3;
              }
              iVar12 = *piStack_5c + uVar14 * 8;
              piVar17 = piStack_60;
            }
            else {
              if (uVar4 < 2) {
                return piVar3;
              }
              iVar12 = *piStack_5c + 8;
              uVar8 = uVar4 - 1 & 0xffff;
            }
            piVar17 = (int *)FUN_0c8404b8(piVar17,iVar12,uVar8);
            return piVar17;
          }
          uStack_70 = 0x2cb343d8;
          uStack_6c = 0x2cca323c;
          uStack_74 = 0x2cca3254;
          uStack_78 = 0x2cca3294;
          FUN_0c85475c(3,0x2cc960e0,0x2cca3234,0xd2);
          piVar17 = (int *)FUN_0c124180(0x2cca31c8,0xd2,0);
        }
        piVar17 = (int *)FUN_0c8404b8(piVar17,puVar13);
        return piVar17;
      }
      *piVar17 = iVar12 + -1;
      if (iVar12 + -1 < 1) {
        aod_alarm_cb();
        puVar13[2] = 0;
        puVar13[3] = 0;
      }
    }
    uVar7 = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(iVar5 + (int)param_2 * 8) = *(undefined4 *)param_3;
    *(undefined4 *)(puVar13 + 2) = uVar7;
  }
  *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  return (int *)((int)&uRam00000000 + 1);
}


