//  @ 0xc085220  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c085722) */
/* WARNING: Removing unreachable block (ram,0x0c085734) */
/* WARNING: Removing unreachable block (ram,0x0c085a7c) */
/* WARNING: Removing unreachable block (ram,0x0c0853fa) */
/* WARNING: Removing unreachable block (ram,0x0c085a8a) */

int * FUN_0c085220(int *param_1,undefined *param_2,int *param_3,byte *param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint *puVar18;
  undefined8 *puVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  int iStack_1f0;
  int iStack_1ec;
  int *piStack_1e8;
  int iStack_1e4;
  int *piStack_1e0;
  int aiStack_1d4 [4];
  undefined1 *apuStack_1c4 [23];
  undefined1 auStack_168 [324];
  byte *pbVar8;
  
  uVar23 = CONCAT44(param_2,param_1);
  iStack_1e4 = param_1[7];
  if (*param_1 == 0x28aaeef9) goto LAB_0c085248;
  uVar6 = 0xbf2;
LAB_0c085242:
  uVar23 = FUN_0c064b8a(0x2c5ea681,uVar6,0);
LAB_0c085248:
  if ((int)((ulonglong)uVar23 >> 0x20) == 0) {
    param_2 = (undefined *)0x200980e0;
  }
  piVar4 = (int *)FUN_0c082ee4(param_2,*(undefined4 *)((int)uVar23 + 0x14));
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  apuStack_1c4[0] = auStack_168;
  uVar9 = param_1[6] + 7U >> 3;
  if (param_1[6] + 7U < 0x88) {
    bVar3 = false;
    piStack_1e0 = aiStack_1d4;
  }
  else {
    piVar5 = (int *)FUN_0c082ee4(param_2,uVar9);
    piStack_1e0 = piVar4;
    if (piVar5 == (int *)0x0) goto LAB_0c085288;
    bVar3 = true;
    piStack_1e0 = piVar5;
  }
  func_0x0c4349c0(piStack_1e0,0,uVar9);
  if ((code *)param_1[0xb] == (code *)0x0) {
    piVar5 = (int *)func_0x0c4349c0(piVar4,0,param_1[5]);
    *piVar4 = (int)param_1;
    for (uVar9 = 0; uVar9 < (uint)param_1[6]; uVar9 = uVar9 + 1) {
      iVar12 = uVar9 * 0x2c + param_1[7];
      iVar21 = *(int *)(iVar12 + 0x18);
      if ((iVar21 != 0) && (piVar5 = (int *)(uint)*(byte *)(iVar12 + 8), piVar5 != (int *)0x2)) {
        piVar5 = (int *)(*(int *)(iVar12 + 0x10) + (int)piVar4);
        if (*(byte *)(iVar12 + 9) < 0x11) {
          uVar10 = 1 << (uint)*(byte *)(iVar12 + 9);
          if ((uVar10 & 0x34c7) == 0) {
            if ((uVar10 & 0x8b38) == 0) {
              if ((uVar10 & 0x14000) != 0) {
                *piVar5 = iVar21;
              }
              goto LAB_0c08539c;
            }
            uVar6 = 8;
          }
          else {
            uVar6 = 4;
          }
          piVar5 = (int *)func_0x0c4349f0(piVar5,iVar21,uVar6);
        }
      }
LAB_0c08539c:
    }
  }
  else {
    piVar5 = (int *)(*(code *)param_1[0xb])(piVar4);
  }
  piStack_1e8 = (int *)0x0;
  iStack_1ec = 0;
  if (param_3 == (int *)0x0) {
    uVar9 = 0;
    do {
      if ((uint)param_1[6] <= uVar9) {
        iStack_1e4 = 0;
        do {
          iVar21 = iStack_1ec;
          if (iStack_1e4 != 0) {
            iVar21 = 1 << (iStack_1e4 + 4U & 0xff);
          }
          puVar16 = (undefined4 *)apuStack_1c4[iStack_1e4];
          for (iStack_1f0 = 0; iStack_1f0 != iVar21; iStack_1f0 = iStack_1f0 + 1) {
            iVar12 = puVar16[2];
            if (iVar12 == 0) {
              iVar12 = piVar4[1];
              iVar14 = piVar4[2];
              piVar4[1] = iVar12 + 1;
              *(undefined4 *)(iVar14 + iVar12 * 0x10) = *puVar16;
              iVar14 = iVar14 + iVar12 * 0x10;
              *(undefined1 *)(iVar14 + 4) = *(undefined1 *)(puVar16 + 1);
              *(undefined4 *)(iVar14 + 8) = puVar16[3];
              iVar12 = FUN_0c082ee4(param_2);
              *(int *)(iVar14 + 0xc) = iVar12;
              if (iVar12 != 0) {
                func_0x0c4349f0(iVar12,puVar16[4],*(undefined4 *)(iVar14 + 8));
                goto code_r0x0c085772;
              }
              goto LAB_0c08569a;
            }
            param_3 = (int *)(*(int *)(iVar12 + 0x10) + (int)piVar4);
            switch(*(undefined1 *)(iVar12 + 8)) {
            case 0:
              iVar12 = func_0x0c085aa0(puVar16,param_3,param_2,1);
              if (iVar12 == 0) goto LAB_0c08569a;
              break;
            case 1:
            case 3:
              if (*(int *)(iVar12 + 0x1c) << 0x1d < 0) {
                iVar12 = *(int *)(iVar12 + 0xc);
                if (*(int *)((int)piVar4 + iVar12) != 0) {
                  iVar15 = *piVar4;
                  iVar14 = FUN_0c082efe(*(undefined4 *)(iVar15 + 0x24),
                                        *(undefined4 *)(iVar15 + 0x28));
                  if (iVar14 < 0) goto LAB_0c08569a;
                  iVar14 = iVar14 * 0x2c + *(int *)(iVar15 + 0x1c);
                  cVar1 = *(char *)(iVar14 + 9);
                  param_1 = (int *)FUN_0c084ed8(cVar1);
                  if (cVar1 == '\x0f') {
                    if (param_3[1] != 0) {
                      if (*(int *)(iVar14 + 0x18) != 0) {
                        bVar22 = param_3[1] == *(int *)(*(int *)(iVar14 + 0x18) + 4);
                        goto code_r0x0c0857f6;
                      }
code_r0x0c0857f8:
                      FUN_0c082ef0(param_2);
                    }
                  }
                  else if (cVar1 == '\x10') {
                    iVar15 = *param_3;
                    if ((iVar15 != 0) && (*(int *)(iVar14 + 0x18) != iVar15)) {
                      daily_report(iVar15,param_2);
                    }
                  }
                  else if ((cVar1 == '\x0e') && (*param_3 != 0)) {
                    bVar22 = *(int *)(iVar14 + 0x18) == *param_3;
code_r0x0c0857f6:
                    if (!bVar22) goto code_r0x0c0857f8;
                  }
                  func_0x0c4349c0(param_3,0,param_1);
                }
                iVar14 = func_0x0c085aa0(puVar16,param_3,param_2,1);
                if (iVar14 == 0) goto LAB_0c08569a;
                *(undefined4 *)((int)piVar4 + iVar12) = *puVar16;
              }
              else {
                iVar12 = func_0x0c085aa0(puVar16,param_3,param_2,1);
                if (iVar12 == 0) goto LAB_0c08569a;
                if (*(int *)(puVar16[2] + 0xc) != 0) {
                  *(undefined4 *)((int)piVar4 + *(int *)(puVar16[2] + 0xc)) = 1;
                }
              }
              break;
            case 2:
              uVar9 = (uint)*(byte *)(iVar12 + 9);
              param_1 = *(int **)(iVar12 + 0xc);
              if ((*(char *)(puVar16 + 1) != '\x02') ||
                 ((-1 < *(int *)(iVar12 + 0x1c) << 0x1f && (uVar9 - 0xe < 3)))) {
                iVar12 = FUN_0c084ed8(uVar9);
                iVar12 = func_0x0c085aa0(puVar16,*(int *)((int)piVar4 + (int)param_1) * iVar12 +
                                                 *param_3,param_2,0);
                if (iVar12 != 0) {
                  *(int *)((int)piVar4 + (int)param_1) = *(int *)((int)piVar4 + (int)param_1) + 1;
                  break;
                }
                goto LAB_0c08569a;
              }
              piVar5 = (int *)((int)piVar4 + (int)param_1);
              iVar12 = FUN_0c084ed8(uVar9);
              iVar14 = *(int *)((int)piVar4 + (int)param_1) * iVar12 + *param_3;
              param_3 = (int *)(puVar16[3] - (uint)*(byte *)((int)puVar16 + 5));
              param_1 = (int *)(puVar16[4] + (uint)*(byte *)((int)puVar16 + 5));
              switch(uVar9) {
              case 0:
              case 0xd:
                iVar12 = 0;
                for (; param_3 != (int *)0x0; param_3 = (int *)((int)param_3 - iVar15)) {
                  iVar15 = FUN_0c08302a(param_3,param_1);
                  if (iVar15 == 0) goto LAB_0c08569a;
                  uVar6 = FUN_0c082f6c();
                  *(undefined4 *)(iVar14 + iVar12 * 4) = uVar6;
                  param_1 = (int *)((int)param_1 + iVar15);
                  iVar12 = iVar12 + 1;
                }
                break;
              case 1:
                iVar12 = 0;
                for (; param_3 != (int *)0x0; param_3 = (int *)((int)param_3 - iVar15)) {
                  iVar15 = FUN_0c08302a(param_3,param_1);
                  if (iVar15 == 0) goto LAB_0c08569a;
                  uVar9 = FUN_0c082f6c();
                  *(uint *)(iVar14 + iVar12 * 4) = (int)(uVar9 << 0x1f) >> 0x1f ^ uVar9 >> 1;
                  param_1 = (int *)((int)param_1 + iVar15);
                  iVar12 = iVar12 + 1;
                }
                break;
              case 2:
              case 7:
              case 10:
                uVar9 = (uint)param_3 >> 2;
                goto code_r0x0c08594a;
              case 3:
              case 8:
                iVar12 = 0;
                puVar19 = (undefined8 *)(iVar14 + -8);
                for (; param_3 != (int *)0x0; param_3 = (int *)((int)param_3 - iVar14)) {
                  iVar14 = FUN_0c08302a(param_3,param_1);
                  if (iVar14 == 0) goto LAB_0c08569a;
                  uVar23 = FUN_0c082fba();
                  puVar19 = puVar19 + 1;
                  *puVar19 = uVar23;
                  iVar12 = iVar12 + 1;
                  param_1 = (int *)((int)param_1 + iVar14);
                }
                break;
              case 4:
                iVar12 = 0;
                puVar18 = (uint *)(iVar14 + -8);
                for (; param_3 != (int *)0x0; param_3 = (int *)((int)param_3 - iVar14)) {
                  iVar14 = FUN_0c08302a(param_3,param_1);
                  if (iVar14 == 0) goto LAB_0c08569a;
                  uVar24 = FUN_0c082fba();
                  uVar9 = ((int)uVar24 << 0x1f) >> 0x1f;
                  puVar18[2] = uVar9 ^ (uint)(uVar24 >> 1);
                  iVar12 = iVar12 + 1;
                  puVar18[3] = uVar9 ^ (uint)((uVar24 >> 1) >> 0x20);
                  param_1 = (int *)((int)param_1 + iVar14);
                  puVar18 = puVar18 + 2;
                }
                break;
              case 5:
              case 9:
              case 0xb:
                uVar9 = (uint)param_3 >> 3;
code_r0x0c08594a:
                func_0x0c4349f0(iVar14,param_1,uVar9 * iVar12);
                *piVar5 = *piVar5 + uVar9;
                goto code_r0x0c085772;
              case 6:
                iVar12 = 0;
                for (; param_3 != (int *)0x0; param_3 = (int *)((int)param_3 - iVar15)) {
                  iVar15 = FUN_0c08302a(param_3,param_1);
                  if (iVar15 == 0) goto LAB_0c08569a;
                  uVar6 = FUN_0c082f6c();
                  *(undefined4 *)(iVar14 + iVar12 * 4) = uVar6;
                  param_1 = (int *)((int)param_1 + iVar15);
                  iVar12 = iVar12 + 1;
                }
                break;
              case 0xc:
                iVar12 = 0;
                for (; param_3 != (int *)0x0; param_3 = (int *)((int)param_3 - iVar15)) {
                  uVar23 = FUN_0c08302a(param_3,param_1);
                  iVar15 = (int)uVar23;
                  if (iVar15 == 0) goto LAB_0c08569a;
                  pbVar8 = (byte *)((ulonglong)uVar23 >> 0x20);
                  do {
                    pbVar7 = pbVar8 + 1;
                    uVar9 = *pbVar8 & 0x7f;
                    if ((*pbVar8 & 0x7f) != 0) {
                      uVar9 = 1;
                      break;
                    }
                    pbVar8 = pbVar7;
                  } while (pbVar7 != (byte *)((int)param_1 + iVar15));
                  *(uint *)(iVar14 + iVar12 * 4) = uVar9;
                  param_1 = (int *)((int)param_1 + iVar15);
                  iVar12 = iVar12 + 1;
                }
                break;
              default:
                uVar6 = 0xb2e;
                goto LAB_0c085242;
              }
              *piVar5 = *piVar5 + iVar12;
              break;
            default:
              uVar6 = 0xb75;
              goto LAB_0c085242;
            }
code_r0x0c085772:
            puVar16 = puVar16 + 5;
          }
          iStack_1e4 = iStack_1e4 + 1;
          if (iStack_1e4 != 0) {
            if (bVar3) {
              FUN_0c082ef0(param_2,piStack_1e0);
              return piVar4;
            }
            return piVar4;
          }
        } while( true );
      }
      iVar21 = uVar9 * 0x2c + param_1[7];
      if (iVar21 != 0) {
        if (*(char *)(iVar21 + 8) == '\x02') {
          iVar12 = FUN_0c084ed8(*(undefined1 *)(iVar21 + 9));
          iVar14 = *(int *)((int)piVar4 + *(int *)(iVar21 + 0xc));
          if (iVar14 != 0) {
            *(undefined4 *)((int)piVar4 + *(int *)(iVar21 + 0xc)) = 0;
            if (*piVar4 == 0) {
              uVar6 = 0xcaf;
              goto LAB_0c085242;
            }
            iVar12 = FUN_0c082ee4(param_2,iVar12 * iVar14);
            if (iVar12 == 0) goto LAB_0c085692;
            *(int *)((int)piVar4 + *(int *)(iVar21 + 0x10)) = iVar12;
          }
        }
        else if (((*(char *)(iVar21 + 8) == '\0') && (*(int *)(iVar21 + 0x18) == 0)) &&
                (bVar2 = *(byte *)((int)piStack_1e0 + (uVar9 >> 3)) >> (uVar9 & 7), (bVar2 & 1) == 0
                )) goto LAB_0c085704;
      }
      uVar9 = uVar9 + 1;
    } while( true );
  }
  uVar9 = (uint)*param_4;
  if ((*param_4 & 0xf8) != 0) {
    uVar10 = uVar9 & 7;
    uVar20 = (uVar9 << 0x19) >> 0x1c;
    if ((int)(uVar9 << 0x18) < 0) {
      piVar17 = (int *)0x1;
      piVar11 = param_3;
      if ((int *)0x4 < param_3) {
        piVar11 = (int *)0x5;
      }
      while (uVar9 = (int)piVar17 * 7 - 3, piVar11 != piVar17) {
        uVar13 = (uint)param_4[(int)piVar17];
        piVar17 = (int *)((int)piVar17 + 1);
        piVar5 = (int *)(uVar13 << 0x18);
        if (-1 < (int)piVar5) {
          uVar20 = uVar20 | uVar13 << (uVar9 & 0xff);
          goto LAB_0c085428;
        }
        uVar20 = uVar20 | (uVar13 & 0x7f) << (uVar9 & 0xff);
      }
    }
    else {
      piVar17 = (int *)0x1;
LAB_0c085428:
      if ((((iStack_1e4 != 0) && (*(uint *)(iStack_1e4 + 4) == uVar20)) ||
          ((piVar5 = (int *)FUN_0c082efe(param_1[9],param_1[10],uVar20), -1 < (int)piVar5 &&
           (iStack_1e4 = (int)piVar5 * 0x2c + param_1[7], piStack_1e8 = piVar5, iStack_1e4 != 0))))
         && (*(char *)(iStack_1e4 + 8) == '\0')) {
        *(byte *)((int)piStack_1e0 + ((uint)piStack_1e8 >> 3)) =
             (byte)(1 << ((uint)piStack_1e8 & 7)) |
             *(byte *)((int)piStack_1e0 + ((uint)piStack_1e8 >> 3));
      }
      switch(uVar10) {
      case 0:
        piVar4 = (int *)func_0x0c10543c(param_2);
        return piVar4;
      case 1:
        param_2 = &UNK_0c085464;
        param_3 = (int *)func_0x0c106e58();
        if (param_3 == (int *)0x0) {
          return (int *)0x0;
        }
        piVar5 = (int *)func_0x0c1091b4(piVar4,uVar10);
      case 2:
        if (piVar5 == (int *)0x0) {
          return (int *)0x0;
        }
        func_0x0c10889c(piVar4,0xfff0b9d8,param_2);
        iVar21 = func_0x0c104fc6(piVar4,0xffffffff,0xfffffffe);
        if (iVar21 == 0) {
          param_3 = (int *)0x0;
        }
        func_0x0c0ffd16(piVar4,0xfffffffd);
        return param_3;
      case 3:
      case 4:
        do {
          uVar6 = func_0x0c108702(piVar4,0x2c64b6b0);
          func_0x0c105334(piVar4,param_2,uVar6);
          uVar6 = func_0x0c0fff94();
          for (piVar5 = (int *)0x0; param_1[(int)piVar5] != 0; piVar5 = (int *)((int)piVar5 + 1)) {
            iVar21 = func_0x0c434c78(param_1[(int)piVar5],uVar6);
            if (iVar21 == 0) {
              return piVar5;
            }
          }
        } while( true );
      case 5:
        if (uVar10 == 5) {
          piVar5 = (int *)*piVar5;
        }
        else if (param_4 + (int)piVar17 == (byte *)0x7) {
          uVar9 = (uint)*(ushort *)(*piVar5 + 6);
          if (uVar9 == 0) {
            iVar21 = 0x10;
          }
          else {
            iVar21 = uVar9 * 0x10 + 0x18;
          }
          piVar5 = (int *)(*piVar5 + iVar21);
        }
        else {
          piVar5 = (int *)0x0;
        }
        return piVar5;
      }
    }
  }
  FUN_0c082ef0(param_2,piVar4);
  goto LAB_0c0856b0;
LAB_0c085692:
  while (uVar9 = uVar9 + 1, uVar9 < (uint)param_1[6]) {
    iVar21 = uVar9 * 0x2c + param_1[7];
    bVar22 = *(char *)(iVar21 + 8) == '\x02';
    if (bVar22) {
      iVar21 = *(int *)(iVar21 + 0xc);
    }
    if (bVar22) {
      *(undefined4 *)((int)piVar4 + iVar21) = 0;
    }
  }
  goto LAB_0c08569a;
LAB_0c085704:
  while (uVar9 = uVar9 + 1, uVar9 < (uint)param_1[6]) {
    iVar21 = uVar9 * 0x2c + param_1[7];
    bVar22 = *(char *)(iVar21 + 8) == '\x02';
    if (bVar22) {
      iVar21 = *(int *)(iVar21 + 0xc);
    }
    if (bVar22) {
      *(uint *)((int)piVar4 + iVar21) = bVar2 & 1;
    }
  }
LAB_0c08569a:
  daily_report(piVar4,param_2);
LAB_0c0856b0:
  if (bVar3) {
LAB_0c085288:
    FUN_0c082ef0(param_2,piStack_1e0);
  }
  return (int *)0x0;
}


