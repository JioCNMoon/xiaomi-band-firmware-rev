// FUN_0cab017c @ 0xcab017c  (thumb)

undefined4 FUN_0cab017c(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte bVar8;
  ushort uVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  if (*param_1 == 0) {
    iVar6 = param_1[10];
    iVar12 = *(int *)(iVar6 + 4);
    iVar11 = *(int *)(iVar12 + 4);
    iVar2 = 0;
    if (iVar6 != iVar12) goto LAB_0cab0196;
  }
  else {
    FUN_0c1e80b8();
    iVar6 = param_1[10];
    iVar2 = *param_1;
    iVar12 = *(int *)(iVar6 + 4);
    iVar11 = *(int *)(iVar12 + 4);
    if (iVar6 != iVar12) {
LAB_0cab0196:
      do {
        iVar13 = iVar11;
        if (*(int *)(iVar12 + 0x10) == param_1[8]) {
          if (iVar2 != 0) {
            FUN_0c1e80ec();
          }
          uVar3 = FUN_0caaf2b4(0x2cd075e0);
          if (3 < uVar3) {
            FUN_0c1e805c(0x2cd07850,*(undefined2 *)((int)param_1 + 6));
          }
          *(undefined1 *)(iVar12 + 0x38) = 0;
          if (*(char *)(iVar12 + 0x39) == '\0') {
            if ((*(byte *)(param_1[8] + 2) & 0xe) == 0) {
              iVar2 = FUN_0c1e8138();
              param_1[0x19] = iVar2 / 1000;
            }
            if (*(code **)(iVar12 + 0x2c) != (code *)0x0) {
              (**(code **)(iVar12 + 0x2c))
                        (*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(iVar12 + 0x30));
              *(undefined4 *)(iVar12 + 0x2c) = 0;
            }
            if (*(code **)(iVar12 + 0x24) != (code *)0x0) {
              (**(code **)(iVar12 + 0x24))
                        (*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(iVar12 + 0x28));
              *(undefined4 *)(iVar12 + 0x24) = 0;
            }
            FUN_0caaf930(param_1,iVar12);
          }
          else {
            iVar2 = *(int *)(iVar12 + 0x34);
            if (iVar2 == 0) {
              FUN_0c1e7328(iVar12 + 0x34,&UNK_0cab044d,0);
              iVar2 = *(int *)(iVar12 + 0x34);
              if (iVar2 != 0) goto LAB_0cab0276;
            }
            else {
LAB_0cab0276:
              if (*(ushort *)((int)param_1 + 0x6e) < 200) {
                uVar7 = 16000;
              }
              else {
                uVar7 = 6000;
                if (*(char *)((int)param_1 + 5) != '\0') {
                  uVar7 = 16000;
                }
              }
              FUN_0c1e73e0(iVar2,uVar7,iVar12);
            }
            if ((*(int *)(iVar12 + 0x3c) == 0) && (*(code **)(iVar12 + 0x2c) != (code *)0x0)) {
              (**(code **)(iVar12 + 0x2c))
                        (*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(iVar12 + 0x30));
              *(undefined4 *)(iVar12 + 0x2c) = 0;
            }
          }
          goto LAB_0cab0216;
        }
        iVar11 = *(int *)(iVar13 + 4);
        iVar12 = iVar13;
      } while (iVar13 != iVar6);
    }
    if (iVar2 != 0) {
      FUN_0c1e80ec();
    }
  }
  uVar3 = FUN_0caaf2b4(0x2cd075e0);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0787c);
  }
  if ((param_1[8] != 0) && (uVar3 = FUN_0caaf2b4(0x2cd075e0), 2 < uVar3)) {
    uVar3 = *(byte *)(param_1[8] + 2) & 0xf;
    if (uVar3 < 4) {
      uVar7 = *(undefined4 *)(uVar3 * 4 + 0x2ce466e0);
    }
    else {
      uVar7 = 0x2cc55624;
    }
    FUN_0c1e805c(0x2cd078c4,uVar7,*(undefined1 *)(param_1[8] + 3));
  }
LAB_0cab0216:
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  if ((char)param_1[0x13] == '\x01') {
    return 0xffffffff;
  }
  iVar11 = param_1[10];
  iVar2 = *(int *)(iVar11 + 4);
  if (iVar11 == iVar2) {
    return 0xffffffff;
  }
  if (*param_1 == 0) {
    iVar6 = *(int *)(iVar2 + 4);
    iVar12 = 0;
LAB_0caafdd4:
    iVar13 = 0;
    do {
      iVar14 = iVar6;
      if ((*(byte *)(*(int *)(iVar2 + 0x10) + 2) & 0xf) == 3) {
        iVar13 = iVar13 + (uint)*(ushort *)(*(int *)(iVar2 + 0x10) + 4);
      }
      iVar6 = *(int *)(iVar14 + 4);
      iVar2 = iVar14;
    } while (iVar14 != iVar11);
    if (iVar12 != 0) {
      FUN_0c1e80ec();
    }
    if (0xfff < iVar13) goto LAB_0caafdfe;
  }
  else {
    FUN_0c1e80b8();
    iVar11 = param_1[10];
    iVar12 = *param_1;
    iVar2 = *(int *)(iVar11 + 4);
    iVar6 = *(int *)(iVar2 + 4);
    if (iVar11 != iVar2) goto LAB_0caafdd4;
    if (iVar12 != 0) {
      FUN_0c1e80ec();
    }
  }
  pcVar10 = (code *)param_1[4];
  if ((pcVar10 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[0x18] = 0;
    if (param_1[0x17] == 0) {
      uVar4 = 0;
    }
    else {
      FUN_0c1e7488();
      pcVar10 = (code *)param_1[4];
      uVar4 = (undefined1)param_1[1];
    }
    (*pcVar10)(*(undefined2 *)((int)param_1 + 6),uVar4);
  }
LAB_0caafdfe:
  *(undefined1 *)(param_1 + 0x13) = 1;
LAB_0caafe04:
  if (*param_1 == 0) {
    iVar2 = *(int *)(param_1[10] + 4);
    if (iVar2 != param_1[10]) goto LAB_0caafe1e;
  }
  else {
    FUN_0c1e80b8();
    iVar11 = *param_1;
    iVar2 = *(int *)(param_1[10] + 4);
    if (param_1[10] != iVar2) {
LAB_0caafe18:
      if (iVar11 != 0) {
        FUN_0c1e80ec();
      }
LAB_0caafe1e:
      do {
        if (iVar2 == 0) goto LAB_0caafebe;
        iVar11 = *(int *)(iVar2 + 0x10);
        bVar8 = *(byte *)(iVar11 + 2) & 0xf;
        if (*(char *)(iVar2 + 0x41) != '\0') goto LAB_0caaff60;
        if (bVar8 != 3) goto LAB_0caafe38;
        if ((*(char *)(iVar11 + 8) == '\a') || (*(char *)(iVar11 + 8) == '\n')) goto LAB_0caaff66;
        if (*(char *)(iVar2 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)param_1 + 0x4d) - *(char *)((int)param_1 + 0x4b))) {
            uVar3 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar3) {
              FUN_0c1e805c(0x2cd07740);
            }
            goto LAB_0caafebe;
          }
          if (*param_1 == 0) {
            iVar13 = param_1[10];
            iVar6 = *(int *)(iVar13 + 4);
            iVar12 = *(int *)(iVar6 + 4);
            iVar11 = 0;
            if (iVar6 == iVar13) goto LAB_0caaff40;
          }
          else {
            FUN_0c1e80b8();
            iVar13 = param_1[10];
            iVar11 = *param_1;
            iVar6 = *(int *)(iVar13 + 4);
            iVar12 = *(int *)(iVar6 + 4);
            if (iVar13 == iVar6) {
              if (iVar11 == 0) goto LAB_0caaff40;
              FUN_0c1e80ec();
              goto LAB_0cab0076;
            }
          }
          iVar14 = 0;
          do {
            iVar5 = iVar12;
            if (((*(byte *)(*(int *)(iVar6 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar6 + 0x39) != '\0')) {
              iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar6 + 0x10) + 4);
            }
            iVar12 = *(int *)(iVar5 + 4);
            iVar6 = iVar5;
          } while (iVar5 != iVar13);
          if (iVar11 != 0) {
            FUN_0c1e80ec();
          }
          if (0x6000 < iVar14) {
            uVar3 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar3) {
              FUN_0c1e805c(0x2cd07758);
            }
            goto LAB_0caafebe;
          }
LAB_0cab0076:
          if (*param_1 == 0) {
            iVar13 = param_1[10];
            iVar6 = *(int *)(iVar13 + 4);
            iVar11 = 0;
            iVar12 = *(int *)(iVar6 + 4);
            if (iVar6 != iVar13) goto LAB_0cab0098;
          }
          else {
            FUN_0c1e80b8();
            iVar13 = param_1[10];
            iVar11 = *param_1;
            iVar6 = *(int *)(iVar13 + 4);
            iVar12 = *(int *)(iVar6 + 4);
            if (iVar6 != iVar13) {
LAB_0cab0098:
              do {
                iVar14 = iVar12;
                if (*(int *)(iVar6 + 0x3c) != 0) {
                  if (iVar11 != 0) {
                    FUN_0c1e80ec();
                  }
                  uVar3 = FUN_0caaf2b4(0x2cd075e0);
                  if (2 < uVar3) {
                    FUN_0c1e805c(0x2cd07770);
                  }
                  goto LAB_0caafebe;
                }
                iVar12 = *(int *)(iVar14 + 4);
                iVar6 = iVar14;
              } while (iVar14 != iVar13);
            }
            if (iVar11 != 0) {
              FUN_0c1e80ec();
            }
          }
LAB_0caaff40:
          if ((char)param_1[0x14] == '\0') {
            cVar1 = *(char *)((int)param_1 + 0x4d);
            *(char *)((int)param_1 + 0x4d) = cVar1 + '\x01';
            *(char *)(*(int *)(iVar2 + 0x10) + 3) = cVar1;
LAB_0caaff58:
            iVar11 = *(int *)(iVar2 + 0x10);
            bVar8 = *(byte *)(iVar11 + 2) & 0xf;
          }
          else {
            uVar3 = FUN_0caaf2b4(0x2cd075e0);
            if (2 < uVar3) {
              FUN_0c1e805c(0x2cd0778c,*(undefined1 *)((int)param_1 + 0x4d));
            }
            *(undefined1 *)(*(int *)(iVar2 + 0x10) + 3) = *(undefined1 *)((int)param_1 + 0x4d);
            *(byte *)(*(int *)(iVar2 + 0x10) + 2) = *(byte *)(*(int *)(iVar2 + 0x10) + 2) | 0x10;
            iVar11 = *(int *)(iVar2 + 0x10);
            bVar8 = *(byte *)(iVar11 + 2) & 0xf;
          }
LAB_0caaff60:
          if (bVar8 == 3) {
LAB_0caaff66:
            if (*(char *)(iVar11 + 8) == '\a') {
              uVar3 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar3) {
                FUN_0c1e805c(0x2cd077a4,*(undefined2 *)((int)param_1 + 6),
                             *(undefined2 *)(*(int *)(iVar2 + 0x10) + 4));
              }
            }
            else {
              uVar3 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar3) {
                iVar11 = *(int *)(iVar2 + 0x10);
                FUN_0c1e805c(0x2cd077d8,*(undefined2 *)((int)param_1 + 6),
                             *(undefined1 *)((int)param_1 + 0x4b),
                             *(undefined1 *)((int)param_1 + 0x4d),*(undefined2 *)(iVar11 + 6),
                             *(undefined2 *)(iVar11 + 4),*(undefined1 *)(iVar11 + 3));
              }
            }
          }
          else {
LAB_0caafe38:
            uVar3 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar3) {
              FUN_0c1e805c(0x2cd07828,*(undefined2 *)((int)param_1 + 6));
            }
          }
          if ((*(char *)(iVar2 + 0x41) == '\0') &&
             ((*(byte *)(*(int *)(iVar2 + 0x10) + 2) & 0xf) == 3)) {
            bVar8 = *(byte *)(*(int *)(iVar2 + 0x10) + 8);
            uVar9 = (ushort)bVar8;
            if (bVar8 != 7) {
              if (bVar8 != 10) {
                uVar9 = 1;
              }
              if (bVar8 != 10) {
                *(ushort *)(iVar2 + 0x39) = uVar9;
              }
              cVar1 = (char)param_1[0x14];
              goto joined_r0x0caafe5a;
            }
          }
          cVar1 = (char)param_1[0x14];
joined_r0x0caafe5a:
          if (cVar1 != '\0') {
            *(undefined2 *)(iVar2 + 0x39) = 0;
          }
          *(undefined1 *)(iVar2 + 0x38) = 1;
          param_1[7] = 0;
          param_1[8] = *(int *)(iVar2 + 0x10);
          param_1[9] = iVar2;
          *(undefined1 *)(param_1 + 6) = 0;
          FUN_0cab0300(param_1);
          return 0;
        }
        if (*(char *)(iVar2 + 0x3a) != '\0') {
          uVar3 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar3) {
            FUN_0c1e805c(0x2cd076f8,*(undefined2 *)((int)param_1 + 6),
                         *(undefined1 *)(*(int *)(iVar2 + 0x10) + 3));
          }
          iVar11 = *(int *)(iVar2 + 0x3c);
          *(int *)(iVar2 + 0x3c) = iVar11 + 1;
          if (iVar11 < 3) goto LAB_0caaff58;
          uVar3 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar3) {
            FUN_0c1e805c(0x2cd07724);
          }
          if (*(code **)(iVar2 + 0x24) != (code *)0x0) {
            (**(code **)(iVar2 + 0x24))
                      (*(undefined2 *)((int)param_1 + 6),0xffffffff,*(undefined4 *)(iVar2 + 0x28));
          }
          *(char *)((int)param_1 + 0x4b) = *(char *)(*(int *)(iVar2 + 0x10) + 3) + '\x01';
          *(undefined1 *)(param_1 + 0x14) = 1;
          FUN_0caaf930(param_1,iVar2);
          goto LAB_0caafe04;
        }
        if (*param_1 != 0) goto code_r0x0caafeaa;
        iVar2 = *(int *)(iVar2 + 4);
        if (iVar2 == param_1[10]) goto LAB_0caafebe;
      } while( true );
    }
LAB_0caafeb8:
    if (iVar11 != 0) {
      FUN_0c1e80ec();
    }
  }
LAB_0caafebe:
  *(undefined1 *)(param_1 + 0x13) = 0;
  return 0xffffffff;
code_r0x0caafeaa:
  FUN_0c1e80b8();
  iVar2 = *(int *)(iVar2 + 4);
  iVar11 = *param_1;
  if (iVar2 == param_1[10]) goto LAB_0caafeb8;
  goto LAB_0caafe18;
}


