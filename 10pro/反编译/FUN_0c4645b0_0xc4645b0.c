// FUN_0c4645b0 @ 0xc4645b0  (thumb)

void FUN_0c4645b0(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  char *pcVar18;
  undefined8 uVar19;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 *puStack_288;
  undefined8 *puStack_284;
  char acStack_280 [8];
  undefined4 uStack_278;
  undefined1 auStack_274 [24];
  char cStack_25c;
  char acStack_25b [227];
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined4 uStack_16c;
  undefined2 uStack_168;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(3,0x2cb8ced4,0x2cb9d7e0,0x2cd2133c);
    return;
  }
  pcVar18 = *(char **)(param_1 + 0x18);
  if (*pcVar18 == '\a') {
    switch(pcVar18[1]) {
    case '\0':
      iVar3 = FUN_0c3ff490();
      if (iVar3 == 0) {
        if (*(short *)(pcVar18 + 8) == 1) {
          iVar3 = FUN_0c9db5b0(*(undefined4 *)(pcVar18 + 0xc));
          iVar13 = FUN_0c130c48(*(undefined4 *)(pcVar18 + 0xc),0x2cb9d1fc,0x15);
          pcVar16 = pcVar18 + 0xc;
          iVar4 = FUN_0c461d80(pcVar16);
          if (((pcVar18[0x28] == '\0') && (iVar3 == 0)) && ((iVar13 != 0 && (iVar4 == 0)))) {
LAB_0c46473a:
            func_0x0c4c8980(auStack_178,0,0x58);
            iVar3 = func_0x0c4c7a40(0xc);
            if (iVar3 == 0) {
              FUN_0c130d20(3,0x2cb9d284,0x2cb9d7e0,0x2cd21320);
            }
            else {
              func_0x0c4c7f68(iVar3,0x58);
              if (*(short *)(pcVar18 + 8) == 1) {
                iVar13 = FUN_0c46436c(pcVar18 + 0xc);
                if (iVar13 == 0) {
                  iVar13 = func_0x0c4c91a8(iVar3);
                  if (iVar13 == 0) {
LAB_0c464e3a:
                    FUN_0c130d20(3,0x2cb9d284,0x2cb9d7e0,0x2cd21320);
                  }
                  else {
                    func_0x0c4c9520(iVar13,0,0x58);
                    FUN_0c463fb8(auStack_178,pcVar18 + 0xc);
                    FUN_0c9da254(iVar13,auStack_178);
                    FUN_0c9da898(iVar13);
                    aod_alarm_cb(uStack_15c);
                    aod_alarm_cb(uStack_158);
                  }
                }
                else {
                  FUN_0c130d20(6,0x2cb9d29c,0x2cb9d7e0,0x2cd21320);
                }
              }
              else {
                if (*(short *)(pcVar18 + 0xc) != 0) {
                  iVar4 = 0;
                  iVar13 = 0;
                  do {
                    iVar11 = *(int *)(pcVar18 + 0x10);
                    iVar5 = FUN_0c9db5b0(*(undefined4 *)(iVar11 + iVar4));
                    iVar6 = FUN_0c130c48(*(undefined4 *)(iVar11 + iVar4),0x2cb9d1fc,0x15);
                    iVar14 = FUN_0c461d80(iVar11 + iVar4);
                    if ((((*(char *)(iVar11 + iVar4 + 0x1c) == '\0') && (iVar5 == 0)) &&
                        (iVar6 != 0)) && (iVar14 == 0)) {
                      iVar5 = FUN_0c46436c(*(int *)(pcVar18 + 0x10) + iVar4);
                      if (iVar5 == 0) {
                        iVar5 = func_0x0c4c91a0(iVar3);
                        if (iVar5 == 0) goto LAB_0c464e3a;
                        func_0x0c4c9520(iVar5,0,0x58);
                        FUN_0c463fb8(auStack_178,*(int *)(pcVar18 + 0x10) + iVar4);
                        FUN_0c9da254(iVar5,auStack_178);
                        aod_alarm_cb(uStack_15c);
                        aod_alarm_cb(uStack_158);
                      }
                      else {
                        FUN_0c130d20(6,0x2cb9d2f4,0x2cb9d7e0,0x2cd21320);
                      }
                    }
                    else {
                      FUN_0c130d20(6,0x2cb9d2c8,0x2cb9d7e0,0x2cd21320);
                    }
                    iVar13 = iVar13 + 1;
                    iVar4 = iVar4 + 0x140;
                  } while (iVar13 < (int)(uint)*(ushort *)(pcVar18 + 0xc));
                }
                FUN_0c9da9e8(iVar3);
              }
              for (iVar13 = func_0x0c4c9050(iVar3); iVar13 != 0;
                  iVar13 = func_0x0c4c8810(iVar3,iVar13)) {
                FUN_0c9da0b8(iVar13);
              }
              func_0x0c4c8cd8(iVar3,0);
              func_0x0c4c7aa8(iVar3);
            }
          }
          else {
            FUN_0c130d20(6,0x2cb9d1e0,0x2cb9d7e0,0x2cd2133c);
            iVar3 = FUN_0c461d80(pcVar16);
            if (iVar3 != 0) {
              FUN_0c130d20(6,0x2cb9d214,0x2cb9d7e0,0x2cd2133c);
              FUN_0c461b50(pcVar16);
            }
          }
        }
        else if (*(short *)(pcVar18 + 8) == 3) {
          if (*(short *)(pcVar18 + 0xc) != 0) {
            iVar3 = 0;
            iVar13 = 0;
            do {
              while( true ) {
                iVar14 = *(int *)(pcVar18 + 0x10);
                iVar4 = FUN_0c9db5b0(*(undefined4 *)(iVar14 + iVar3));
                iVar5 = FUN_0c130c48(*(undefined4 *)(iVar14 + iVar3),0x2cb9d1fc,0x15);
                iVar6 = FUN_0c461d80(iVar14 + iVar3);
                if (((*(char *)(iVar14 + iVar3 + 0x1c) == '\0') && (iVar4 == 0)) &&
                   ((iVar5 != 0 && (iVar6 == 0)))) goto LAB_0c46473a;
                iVar4 = FUN_0c461d80(*(int *)(pcVar18 + 0x10) + iVar3);
                if (iVar4 != 0) break;
                FUN_0c130d20(6,0x2cb9d258,0x2cb9d7e0,0x2cd2133c);
                iVar13 = iVar13 + 1;
                iVar3 = iVar3 + 0x140;
                if ((int)(uint)*(ushort *)(pcVar18 + 0xc) <= iVar13) goto LAB_0c464aca;
              }
              FUN_0c130d20(6,0x2cb9d234,0x2cb9d7e0,0x2cd2133c);
              iVar13 = iVar13 + 1;
              FUN_0c461b50(*(int *)(pcVar18 + 0x10) + iVar3);
              FUN_0c130d20(6,0x2cb9d258,0x2cb9d7e0,0x2cd2133c);
              iVar3 = iVar3 + 0x140;
            } while (iVar13 < (int)(uint)*(ushort *)(pcVar18 + 0xc));
          }
LAB_0c464aca:
          FUN_0c130d20(6,0x2cb9d1e0,0x2cb9d7e0,0x2cd2133c);
        }
      }
      break;
    case '\x01':
      iVar3 = FUN_0c3fe560();
      uStack_298._4_4_ = (uint)*(ushort *)(pcVar18 + 8);
      uStack_298._0_4_ = iVar3;
      FUN_0c130d20(6,0x2cb9d324,0x2cb9d7e0,0x2cd21250);
      if (*(short *)(pcVar18 + 8) == 2) {
        if (iVar3 == 2) {
          iVar3 = FUN_0c9daefc();
          if (iVar3 == 0) {
            uVar10 = 0;
          }
          else {
            iVar13 = 0;
            uVar10 = 0;
            do {
              puVar7 = (undefined8 *)FUN_0c9db004(iVar13);
              if (((puVar7 != (undefined8 *)0x0) &&
                  ((*(int *)((int)puVar7 + 4) << 1 | (uint)(*(byte *)((int)puVar7 + 3) >> 7)) ==
                   *(uint *)(pcVar18 + 0xc))) && (*(char *)((int)puVar7 + 7) < '\0')) {
                if (*(int *)((int)puVar7 + 0x54) == 0) {
                  FUN_0c130d20(3,0x2cb9d360,0x2cb9d7e0,0x2cd2122c);
                }
                else {
                  *(undefined1 *)(*(int *)((int)puVar7 + 0x54) + 0xc) = 0;
                  uVar19 = *puVar7;
                  (&uStack_290 + -iVar3)[uVar10] = uVar19;
                  (&uStack_298)[-iVar3] = uVar19;
                  FUN_0c130d20(6,0x2cb9d380,0x2cb9d7e0,0x2cd2122c);
                  uVar10 = uVar10 + 1;
                }
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 != iVar3);
          }
          FUN_0c9dae90(&uStack_290 + -iVar3,uVar10 & 0xff);
        }
        else {
          pbVar12 = *(byte **)(pcVar18 + 0x10);
          iVar3 = 0x1505;
          bVar1 = *pbVar12;
          while (bVar1 != 0) {
            pbVar12 = pbVar12 + 1;
            iVar3 = iVar3 * 0x21 + (uint)bVar1;
            bVar1 = *pbVar12;
          }
          uVar19 = FUN_0c9da774(*(undefined4 *)(pcVar18 + 0xc),iVar3,1);
          uVar9 = (undefined4)((ulonglong)uVar19 >> 0x20);
          iVar3 = FUN_0c9db048((int)uVar19,uVar9,0);
          if (iVar3 != 0) {
            if (*(int *)(iVar3 + 0x54) != 0) {
              *(undefined1 *)(*(int *)(iVar3 + 0x54) + 0xc) = 0;
            }
            if (*(char *)(iVar3 + 0x52) != '\0') {
              FUN_0c46ba08(1);
            }
            if (((*(int *)(iVar3 + 0x28) == 0) || (*(int *)(pcVar18 + 0x18) == 0)) ||
               (iVar3 = func_0x0c4c9518(), iVar3 == 0)) {
              uStack_298 = uVar19;
              FUN_0c130d20(6,0x2cb9d3b8,0x2cb9d7e0,0x2cd21204);
              FUN_0c9dab6c((int)uVar19,uVar9);
            }
          }
        }
      }
      else if (*(short *)(pcVar18 + 8) == 4) {
        if (iVar3 == 2) {
          puVar7 = (undefined8 *)FUN_0c9daefc();
          puStack_288 = &uStack_290 + -(int)puVar7;
          uVar10 = 0;
          if (0 < (int)puVar7) {
            puStack_284 = (undefined8 *)0x0;
            uStack_290._4_4_ = &uStack_298;
            do {
              puVar8 = (undefined8 *)FUN_0c9db004(puStack_284);
              if (puVar8 == (undefined8 *)0x0) {
                *(undefined4 *)(&uStack_298 + -(int)puVar7) = 0x2cb98ef0;
                FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd211dc);
              }
              else {
                uVar17 = (uint)*(ushort *)(pcVar18 + 0xc);
                if (uVar17 != 0) {
                  iVar3 = 0;
                  do {
                    if (((*(int *)((int)puVar8 + 4) << 1 | (uint)(*(byte *)((int)puVar8 + 3) >> 7))
                         == *(uint *)(*(int *)(pcVar18 + 0x10) + iVar3 * 0x10)) &&
                       (*(char *)((int)puVar8 + 7) < '\0')) {
                      if (*(int *)((int)puVar8 + 0x54) == 0) {
                        FUN_0c130d20(3,0x2cb9d360,0x2cb9d7e0,0x2cd211dc);
                        uVar17 = (uint)*(ushort *)(pcVar18 + 0xc);
                      }
                      else {
                        *(undefined1 *)(*(int *)((int)puVar8 + 0x54) + 0xc) = 0;
                        if ((int)puVar7 <= (int)uVar10) {
                          FUN_0c130d20(3,0x2cb9d3f4,0x2cb9d7e0,0x2cd211dc);
                          break;
                        }
                        uVar19 = *puVar8;
                        puStack_288[uVar10] = uVar19;
                        (&uStack_298)[-(int)puVar7] = uVar19;
                        FUN_0c130d20(6,0x2cb9d40c,0x2cb9d7e0,0x2cd211dc);
                        uVar17 = (uint)*(ushort *)(pcVar18 + 0xc);
                        uVar10 = uVar10 + 1;
                      }
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < (int)uVar17);
                }
              }
              puStack_284 = (undefined8 *)((int)puStack_284 + 1);
            } while (puVar7 != puStack_284);
          }
          FUN_0c9dae90(puStack_288,uVar10 & 0xff);
        }
        else {
          uVar10 = (uint)*(ushort *)(pcVar18 + 0xc);
          if (uVar10 == 0) {
            uVar17 = 0;
            puVar7 = &uStack_290 + -uVar10;
          }
          else {
            uVar17 = 0;
            uVar15 = 0;
            uStack_290._4_4_ = &uStack_298;
            puStack_284 = &uStack_290 + -uVar10;
            do {
              pbVar12 = *(byte **)(*(int *)(pcVar18 + 0x10) + uVar15 * 0x10 + 4);
              iVar3 = 0x1505;
              bVar1 = *pbVar12;
              while (bVar1 != 0) {
                pbVar12 = pbVar12 + 1;
                iVar3 = iVar3 * 0x21 + (uint)bVar1;
                bVar1 = *pbVar12;
              }
              uVar19 = FUN_0c9da774(*(undefined4 *)(*(int *)(pcVar18 + 0x10) + uVar15 * 0x10),iVar3,
                                    1);
              uVar9 = (undefined4)((ulonglong)uVar19 >> 0x20);
              puVar7 = (undefined8 *)FUN_0c9db048((int)uVar19,uVar9,0);
              if (puVar7 != (undefined8 *)0x0) {
                if (*(int *)((int)puVar7 + 0x54) != 0) {
                  *(undefined1 *)(*(int *)((int)puVar7 + 0x54) + 0xc) = 0;
                }
                if (*(char *)((int)puVar7 + 0x52) != '\0') {
                  puStack_288 = puVar7;
                  FUN_0c46ba08(1);
                  puVar7 = puStack_288;
                }
                if (((*(int *)((int)puVar7 + 0x28) == 0) ||
                    (*(int *)(*(int *)(pcVar18 + 0x10) + uVar15 * 0x10 + 0xc) == 0)) ||
                   (iVar3 = func_0x0c4c9518(), iVar3 == 0)) {
                  *(int *)(&uStack_298 + -uVar10) = (int)uVar19;
                  *(undefined4 *)((int)&uStack_298 + uVar10 * -8 + 4) = uVar9;
                  FUN_0c130d20(6,0x2cb9d438,0x2cb9d7e0,0x2cd211b0);
                  puStack_284[uVar17] = uVar19;
                  uVar17 = uVar17 + 1;
                }
              }
              uVar15 = uVar15 + 1;
              puVar7 = puStack_284;
            } while (uVar10 != uVar15);
          }
          FUN_0c9dae90(puVar7,uVar17 & 0xff);
        }
      }
      break;
    case '\x06':
      func_0x0c4c8980(auStack_178,0,0x150);
      auStack_178[0] = 0x90607;
      uStack_170 = 7;
      cVar2 = FUN_0c48cbac(3);
      uStack_16c = CONCAT31(uStack_16c._1_3_,cVar2 == '\x01');
      iVar3 = FUN_0c9e5204(auStack_178,0);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb9d588,0x2cb9d7e0,0x2cd2133c);
      }
      break;
    case '\a':
      if (pcVar18[0xc] == '\0') {
        FUN_0c48cc10(3);
      }
      else {
        FUN_0c48cc10(3,1);
      }
      func_0x0c4c8980(auStack_178,0,0x150);
      auStack_178[0] = 0x90707;
      FUN_0c9e5204(auStack_178,0);
      break;
    case '\t':
      if (pcVar18[0xc] == '\x01') {
        FUN_0c130d20(6,0x2cb9d5cc,0x2cb9d7e0,0x2cd2133c);
        FUN_0c473a8c();
      }
      break;
    case '\n':
      if (pcVar18[0xc] == '\x01') {
        FUN_0c130d20(6,0x2cb9d604,0x2cb9d7e0,0x2cd2133c);
        FUN_0c473c40(pcVar18);
      }
      break;
    case '\f':
      if (pcVar18[0xc] == '\x01') {
        FUN_0c130d20(6,0x2cb9d63c,0x2cb9d7e0,0x2cd2133c);
        FUN_0c473d28(pcVar18);
      }
      break;
    case '\x0f':
      if ((*(short *)(pcVar18 + 8) == 0xe) &&
         (uStack_298._0_4_ = *(int *)(pcVar18 + 0xc), (int)uStack_298 != 0)) {
        FUN_0c12a8bc(&uStack_278,0x100,0x2cb4c494,0x2cb9c788);
        pcVar16 = &cStack_25c;
        do {
          pcVar16 = pcVar16 + 1;
          if (*pcVar16 == '.') {
            *pcVar16 = '_';
          }
        } while (acStack_25b + 0xe2 != pcVar16);
        iVar3 = func_0x0c4c85b0(&uStack_278);
        *(undefined4 *)((int)&uStack_278 + iVar3) = uRam2cbc8160;
        auStack_274[iVar3] = uRam2cbc8164;
        iVar3 = FUN_0c135784(&uStack_278,0);
        if (iVar3 == 0) {
          FUN_0c223d1c(0x20110df8);
          iVar3 = func_0x0c4c9050(0x200d1074);
          uStack_298._0_4_ = iVar3;
          FUN_0c130d20(6,0x2cb9d4ec,0x2cb9d7e0,0x2cd21194);
          if (iVar3 != 0) {
            func_0x0c4c7e88(0x200d1074,iVar3);
            func_0x0c4c7aa8(iVar3);
          }
          iVar3 = func_0x0c4c8df0(0x200d1074);
          if (iVar3 < 1) {
            if (iVar3 == 0) {
              FUN_0c130d20(6,0x2cb9d564,0x2cb9d7e0,0x2cd21194);
              FUN_0c2239dc(0x20110df8);
            }
          }
          else {
            iVar3 = func_0x0c4c9050(0x200d1074);
            if (iVar3 == 0) {
              uStack_298._0_4_ = 0x2cba2be4;
              FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21194);
            }
            else {
              uStack_298._0_4_ = iVar3;
              FUN_0c130d20(6,0x2cb9d524,0x2cb9d7e0,0x2cd21194);
              FUN_0c46209c(iVar3);
            }
          }
        }
        else if (iRam20110ce4 == 0) {
          iRam20110ce4 = FUN_0c1306b4(*(undefined4 *)(pcVar18 + 0xc));
          if (iRam20110ce4 == 0) {
            FUN_0c130d20(3,0x2cb9d4a0,0x2cb9d7e0,0x2cd21194);
          }
          else {
            uStack_298._0_4_ = iRam20110ce4;
            FUN_0c130d20(6,0x2cb9d4c0,0x2cb9d7e0,0x2cd21194);
            readjust_scroll(acStack_280,1);
            if (acStack_280[0] == '\x02') {
              func_0x0c4c8980(auStack_178,0,0x150);
              auStack_178[0] = 0x90f07;
              uStack_170 = 0xf;
              uStack_16c = 0x1020100;
              uStack_168 = 0xb0;
              FUN_0c9e5204(auStack_178,0,0);
            }
          }
        }
        else {
          FUN_0c130d20(6,0x2cb9d468,0x2cb9d7e0,0x2cd21170);
          readjust_scroll(acStack_280,1);
          if (acStack_280[0] == '\x02') {
            func_0x0c4c8980(auStack_178,0,0x150);
            auStack_178[0] = 0x90f07;
            uStack_170 = 0xf;
            uStack_16c = CONCAT31(uStack_16c._1_3_,1);
            FUN_0c9e5204(auStack_178,0);
          }
        }
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cb87abc,0x2cb9d7e0,0x2cd2133c);
  }
  return;
}


