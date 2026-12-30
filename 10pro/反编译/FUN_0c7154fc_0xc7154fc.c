// FUN_0c7154fc @ 0xc7154fc  (thumb)

int * FUN_0c7154fc(int *param_1)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ushort uVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  
  iVar12 = param_1[8];
  if (iVar12 == 0) {
    iVar12 = FUN_0c714708(0x2cc222ec);
    if (iVar12 != 0) {
      FUN_0c6427d0(0x2cc22600);
    }
  }
  else {
    iVar14 = param_1[9];
    uVar11 = (uint)(ushort)(*(short *)(iVar12 + 4) + 8);
    if (iVar14 == 0) {
      iVar12 = FUN_0c714708(0x2cc222ec);
      if (iVar12 != 0) {
        FUN_0c6427d0(0x2cc22628);
      }
    }
    else {
      if (*(char *)(iVar14 + 0x40) == '\0') {
        uVar16 = (uint)*(ushort *)(param_1 + 0x14);
        iVar4 = hidd_receive_report_cb(uVar16);
        if (iVar4 == 0) {
          return (int *)0x0;
        }
        func_0x0c4c8980(iVar4,0,uVar16);
        iVar6 = param_1[7];
        if (iVar6 == 0) {
          iVar13 = iVar12;
          if (uVar11 <= uVar16) {
            func_0x0c4c8db0(iVar4,iVar12,uVar11);
            *(undefined1 *)(param_1 + 6) = 1;
            goto LAB_0c715574;
          }
        }
        else {
          iVar13 = iVar6 + iVar12;
          if ((int)(uVar11 - iVar6) <= (int)uVar16) {
            uVar11 = uVar11 - iVar6 & 0xffff;
            func_0x0c4c8db0(iVar4,iVar13,uVar11);
            *(undefined1 *)(param_1 + 6) = 1;
            goto LAB_0c715574;
          }
        }
        func_0x0c4c8db0(iVar4,iVar13,uVar16);
        param_1[7] = param_1[7] + uVar16;
        uVar11 = uVar16;
LAB_0c715574:
        if (((code *)param_1[2] != (code *)0x0) &&
           (iVar6 = (*(code *)param_1[2])
                              (*(undefined2 *)((int)param_1 + 6),*(undefined1 *)(iVar14 + 0x20),
                               iVar4,uVar11), iVar6 != 0)) {
          iVar13 = FUN_0c714708(0x2cc222ec);
          if (iVar13 != 0) {
            FUN_0c6427d0(0x2cc22684,iVar6,*(undefined1 *)(iVar14 + 0x20),*(undefined1 *)(iVar12 + 3)
                        );
          }
          FUN_0c715378(param_1);
        }
        piVar3 = (int *)aod_alarm_cb(iVar4);
        return piVar3;
      }
      *(undefined1 *)(param_1 + 6) = 1;
      piVar3 = param_1;
      if (((code *)param_1[2] == (code *)0x0) ||
         (piVar3 = (int *)(*(code *)param_1[2])
                                    (*(undefined2 *)((int)param_1 + 6),
                                     *(undefined1 *)(iVar14 + 0x20),iVar12,uVar11),
         piVar3 == (int *)0x0)) {
        return piVar3;
      }
      iVar4 = FUN_0c714708(0x2cc222ec);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc22654,piVar3,*(undefined1 *)(iVar14 + 0x20),*(undefined1 *)(iVar12 + 3));
      }
    }
  }
  if (*param_1 == 0) {
    iVar6 = param_1[10];
    iVar4 = *(int *)(iVar6 + 4);
    iVar14 = *(int *)(iVar4 + 4);
    iVar12 = 0;
    if (iVar6 != iVar4) goto LAB_0c715392;
  }
  else {
    FUN_0c642828();
    iVar6 = param_1[10];
    iVar12 = *param_1;
    iVar4 = *(int *)(iVar6 + 4);
    iVar14 = *(int *)(iVar4 + 4);
    if (iVar6 != iVar4) {
LAB_0c715392:
      do {
        iVar13 = iVar14;
        if (*(int *)(iVar4 + 0x10) == param_1[8]) {
          if (iVar12 != 0) {
            FUN_0c642850();
          }
          uVar11 = FUN_0c714708(0x2cc222ec);
          if (3 < uVar11) {
            FUN_0c6427d0(0x2cc22554,*(undefined2 *)((int)param_1 + 6));
          }
          *(undefined1 *)(iVar4 + 0x38) = 0;
          if (*(char *)(iVar4 + 0x39) == '\0') {
            if ((*(byte *)(param_1[8] + 2) & 0xe) == 0) {
              iVar12 = FUN_0c64288c();
              param_1[0x12] = iVar12 / 1000;
            }
            if (*(code **)(iVar4 + 0x2c) != (code *)0x0) {
              (**(code **)(iVar4 + 0x2c))
                        (*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(iVar4 + 0x30));
              *(undefined4 *)(iVar4 + 0x2c) = 0;
            }
            if (*(code **)(iVar4 + 0x24) != (code *)0x0) {
              (**(code **)(iVar4 + 0x24))
                        (*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(iVar4 + 0x28));
              *(undefined4 *)(iVar4 + 0x24) = 0;
            }
            FUN_0c714b44(param_1,iVar4);
          }
          else {
            iVar12 = *(int *)(iVar4 + 0x34);
            if (iVar12 == 0) {
              FUN_0c641d6c(iVar4 + 0x34,&UNK_0c7d5649,0);
              iVar12 = *(int *)(iVar4 + 0x34);
              if (iVar12 != 0) goto LAB_0c715472;
            }
            else {
LAB_0c715472:
              if (*(ushort *)(param_1 + 0x14) < 200) {
                uVar7 = 16000;
              }
              else {
                uVar7 = 6000;
                if (*(char *)((int)param_1 + 5) != '\0') {
                  uVar7 = 16000;
                }
              }
              FUN_0c641e00(iVar12,uVar7,iVar4);
            }
            if ((*(int *)(iVar4 + 0x3c) == 0) && (*(code **)(iVar4 + 0x2c) != (code *)0x0)) {
              (**(code **)(iVar4 + 0x2c))
                        (*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(iVar4 + 0x30));
              *(undefined4 *)(iVar4 + 0x2c) = 0;
            }
          }
          goto LAB_0c715412;
        }
        iVar14 = *(int *)(iVar13 + 4);
        iVar4 = iVar13;
      } while (iVar13 != iVar6);
    }
    if (iVar12 != 0) {
      FUN_0c642850();
    }
  }
  uVar11 = FUN_0c714708(0x2cc222ec);
  if (3 < uVar11) {
    FUN_0c6427d0(0x2cc22580);
  }
  if ((param_1[8] != 0) && (uVar11 = FUN_0c714708(0x2cc222ec), 2 < uVar11)) {
    uVar11 = *(byte *)(param_1[8] + 2) & 0xf;
    if (uVar11 < 4) {
      uVar7 = *(undefined4 *)(uVar11 * 4 + 0x2cd9e290);
    }
    else {
      uVar7 = 0x2cb85508;
    }
    FUN_0c6427d0(0x2cc225c8,uVar7,*(undefined1 *)(param_1[8] + 3));
  }
LAB_0c715412:
  param_1[8] = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  if (*(char *)((int)param_1 + 0x31) == '\x01') {
    return (int *)0xffffffff;
  }
  iVar14 = param_1[10];
  iVar12 = *(int *)(iVar14 + 4);
  if (iVar14 == iVar12) {
    return (int *)0xffffffff;
  }
  if (*param_1 == 0) {
    iVar6 = *(int *)(iVar12 + 4);
    iVar4 = 0;
LAB_0c714fe8:
    iVar13 = 0;
    do {
      iVar15 = iVar6;
      if ((*(byte *)(*(int *)(iVar12 + 0x10) + 2) & 0xf) == 3) {
        iVar13 = iVar13 + (uint)*(ushort *)(*(int *)(iVar12 + 0x10) + 4);
      }
      iVar6 = *(int *)(iVar15 + 4);
      iVar12 = iVar15;
    } while (iVar15 != iVar14);
    if (iVar4 != 0) {
      FUN_0c642850();
    }
    if (0xfff < iVar13) goto LAB_0c715012;
  }
  else {
    FUN_0c642828();
    iVar14 = param_1[10];
    iVar4 = *param_1;
    iVar12 = *(int *)(iVar14 + 4);
    iVar6 = *(int *)(iVar12 + 4);
    if (iVar12 != iVar14) goto LAB_0c714fe8;
    if (iVar4 != 0) {
      FUN_0c642850();
    }
  }
  pcVar10 = (code *)param_1[4];
  if ((pcVar10 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[0x11] = 0;
    if (param_1[0x10] == 0) {
      uVar5 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar10 = (code *)param_1[4];
      uVar5 = (undefined1)param_1[1];
    }
    (*pcVar10)(*(undefined2 *)((int)param_1 + 6),uVar5);
  }
LAB_0c715012:
  *(undefined1 *)((int)param_1 + 0x31) = 1;
LAB_0c715018:
  if (*param_1 == 0) {
    iVar12 = *(int *)(param_1[10] + 4);
    if (iVar12 != param_1[10]) goto LAB_0c715032;
  }
  else {
    FUN_0c642828();
    iVar14 = *param_1;
    iVar12 = *(int *)(param_1[10] + 4);
    if (param_1[10] != iVar12) {
LAB_0c71502c:
      if (iVar14 != 0) {
        FUN_0c642850();
      }
LAB_0c715032:
      do {
        if (iVar12 == 0) goto LAB_0c715136;
        iVar14 = *(int *)(iVar12 + 0x10);
        if ((*(byte *)(iVar14 + 2) & 0xf) != 3) goto LAB_0c715042;
        if ((*(char *)(iVar14 + 8) == '\a') || (*(char *)(iVar14 + 8) == '\n')) goto LAB_0c71516e;
        if (*(char *)(iVar12 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)param_1 + 0x32) - (char)param_1[0xc])) {
            uVar11 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar11) {
              FUN_0c6427d0(0x2cc2244c);
            }
            goto LAB_0c715136;
          }
          if (*param_1 == 0) {
            iVar13 = param_1[10];
            iVar6 = *(int *)(iVar13 + 4);
            iVar4 = *(int *)(iVar6 + 4);
            iVar14 = 0;
            if (iVar13 == iVar6) goto LAB_0c715148;
          }
          else {
            FUN_0c642828();
            iVar13 = param_1[10];
            iVar14 = *param_1;
            iVar6 = *(int *)(iVar13 + 4);
            iVar4 = *(int *)(iVar6 + 4);
            if (iVar6 == iVar13) {
              if (iVar14 == 0) goto LAB_0c715148;
              FUN_0c642850();
              goto LAB_0c715276;
            }
          }
          iVar15 = 0;
          do {
            iVar8 = iVar4;
            if (((*(byte *)(*(int *)(iVar6 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar6 + 0x39) != '\0')) {
              iVar15 = iVar15 + (uint)*(ushort *)(*(int *)(iVar6 + 0x10) + 4);
            }
            iVar4 = *(int *)(iVar8 + 4);
            iVar6 = iVar8;
          } while (iVar8 != iVar13);
          if (iVar14 != 0) {
            FUN_0c642850();
          }
          if (0x6000 < iVar15) {
            uVar11 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar11) {
              FUN_0c6427d0(0x2cc22464);
            }
            goto LAB_0c715136;
          }
LAB_0c715276:
          if (*param_1 == 0) {
            iVar13 = param_1[10];
            iVar6 = *(int *)(iVar13 + 4);
            iVar14 = 0;
            iVar4 = *(int *)(iVar6 + 4);
            if (iVar13 != iVar6) goto LAB_0c715296;
          }
          else {
            FUN_0c642828();
            iVar13 = param_1[10];
            iVar14 = *param_1;
            iVar6 = *(int *)(iVar13 + 4);
            iVar4 = *(int *)(iVar6 + 4);
            if (iVar6 != iVar13) {
LAB_0c715296:
              do {
                iVar15 = iVar4;
                if (*(int *)(iVar6 + 0x3c) != 0) {
                  if (iVar14 != 0) {
                    FUN_0c642850();
                  }
                  uVar11 = FUN_0c714708(0x2cc222ec);
                  if (2 < uVar11) {
                    FUN_0c6427d0(0x2cc2247c);
                  }
                  goto LAB_0c715136;
                }
                iVar4 = *(int *)(iVar15 + 4);
                iVar6 = iVar15;
              } while (iVar15 != iVar13);
            }
            if (iVar14 != 0) {
              FUN_0c642850();
            }
          }
LAB_0c715148:
          if (*(char *)((int)param_1 + 0x35) == '\0') {
            cVar2 = *(char *)((int)param_1 + 0x32);
            *(char *)((int)param_1 + 0x32) = cVar2 + '\x01';
            *(char *)(*(int *)(iVar12 + 0x10) + 3) = cVar2;
LAB_0c715160:
            iVar14 = *(int *)(iVar12 + 0x10);
            bVar1 = *(byte *)(iVar14 + 2);
          }
          else {
            uVar11 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar11) {
              FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)param_1 + 0x32));
            }
            *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3) = *(undefined1 *)((int)param_1 + 0x32);
            *(byte *)(*(int *)(iVar12 + 0x10) + 2) = *(byte *)(*(int *)(iVar12 + 0x10) + 2) | 0x10;
            iVar14 = *(int *)(iVar12 + 0x10);
            bVar1 = *(byte *)(iVar14 + 2);
          }
          if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
            if (*(char *)(iVar14 + 8) == '\a') {
              uVar11 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar11) {
                FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)param_1 + 6),
                             *(undefined2 *)(*(int *)(iVar12 + 0x10) + 4));
              }
            }
            else {
              uVar11 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar11) {
                FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)param_1 + 6),(char)param_1[0xc],
                             *(undefined1 *)((int)param_1 + 0x32),
                             *(undefined2 *)(*(int *)(iVar12 + 0x10) + 4),
                             *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3));
              }
            }
          }
          else {
LAB_0c715042:
            uVar11 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar11) {
              FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)param_1 + 6));
              iVar14 = *(int *)(iVar12 + 0x10);
              bVar1 = *(byte *)(iVar14 + 2);
              goto joined_r0x0c7150e6;
            }
          }
          iVar14 = *(int *)(iVar12 + 0x10);
          bVar1 = *(byte *)(iVar14 + 2);
joined_r0x0c7150e6:
          if ((bVar1 & 0xf) == 3) {
            bVar1 = *(byte *)(iVar14 + 8);
            uVar9 = (ushort)bVar1;
            if (bVar1 != 7) {
              if (bVar1 != 10) {
                uVar9 = 1;
              }
              if (bVar1 != 10) {
                *(ushort *)(iVar12 + 0x39) = uVar9;
              }
            }
          }
          if (*(char *)((int)param_1 + 0x35) != '\0') {
            *(undefined2 *)(iVar12 + 0x39) = 0;
          }
          *(undefined1 *)(iVar12 + 0x38) = 1;
          param_1[7] = 0;
          param_1[8] = *(int *)(iVar12 + 0x10);
          param_1[9] = iVar12;
          *(undefined1 *)(param_1 + 6) = 0;
          FUN_0c7154fc(param_1);
          return (int *)0x0;
        }
        if (*(char *)(iVar12 + 0x3a) != '\0') {
          uVar11 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar11) {
            FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)param_1 + 6),
                         *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3));
          }
          iVar14 = *(int *)(iVar12 + 0x3c);
          *(int *)(iVar12 + 0x3c) = iVar14 + 1;
          if (iVar14 < 3) goto LAB_0c715160;
          uVar11 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar11) {
            FUN_0c6427d0(0x2cc22430);
          }
          if (*(code **)(iVar12 + 0x24) != (code *)0x0) {
            (**(code **)(iVar12 + 0x24))
                      (*(undefined2 *)((int)param_1 + 6),0xffffffff,*(undefined4 *)(iVar12 + 0x28));
          }
          *(char *)(param_1 + 0xc) = *(char *)(*(int *)(iVar12 + 0x10) + 3) + '\x01';
          *(undefined1 *)((int)param_1 + 0x35) = 1;
          FUN_0c714b44(param_1,iVar12);
          goto LAB_0c715018;
        }
        if (*param_1 != 0) goto FUN_0c715120;
        iVar12 = *(int *)(iVar12 + 4);
        if (param_1[10] == iVar12) goto LAB_0c715136;
      } while( true );
    }
LAB_0c715130:
    if (iVar14 != 0) {
      FUN_0c642850();
    }
  }
LAB_0c715136:
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  return (int *)0xffffffff;
FUN_0c715120:
  FUN_0c642828();
  iVar12 = *(int *)(iVar12 + 4);
  iVar14 = *param_1;
  if (iVar12 == param_1[10]) goto LAB_0c715130;
  goto LAB_0c71502c;
}


