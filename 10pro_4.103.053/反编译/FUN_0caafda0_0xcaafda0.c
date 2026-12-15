// FUN_0caafda0 @ 0xcaafda0  (thumb)

undefined4 FUN_0caafda0(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  if ((char)param_1[0x13] == '\x01') {
    return 0xffffffff;
  }
  iVar11 = param_1[10];
  iVar10 = *(int *)(iVar11 + 4);
  if (iVar11 == iVar10) {
    return 0xffffffff;
  }
  if (*param_1 == 0) {
    iVar8 = *(int *)(iVar10 + 4);
    iVar2 = 0;
LAB_0caafdd4:
    iVar12 = 0;
    do {
      iVar13 = iVar8;
      if ((*(byte *)(*(int *)(iVar10 + 0x10) + 2) & 0xf) == 3) {
        iVar12 = iVar12 + (uint)*(ushort *)(*(int *)(iVar10 + 0x10) + 4);
      }
      iVar8 = *(int *)(iVar13 + 4);
      iVar10 = iVar13;
    } while (iVar13 != iVar11);
    if (iVar2 != 0) {
      FUN_0c1e80ec();
    }
    if (0xfff < iVar12) goto LAB_0caafdfe;
  }
  else {
    FUN_0c1e80b8();
    iVar11 = param_1[10];
    iVar2 = *param_1;
    iVar10 = *(int *)(iVar11 + 4);
    iVar8 = *(int *)(iVar10 + 4);
    if (iVar11 != iVar10) goto LAB_0caafdd4;
    if (iVar2 != 0) {
      FUN_0c1e80ec();
    }
  }
  pcVar9 = (code *)param_1[4];
  if ((pcVar9 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[0x18] = 0;
    if (param_1[0x17] == 0) {
      uVar4 = 0;
    }
    else {
      FUN_0c1e7488();
      pcVar9 = (code *)param_1[4];
      uVar4 = (undefined1)param_1[1];
    }
    (*pcVar9)(*(undefined2 *)((int)param_1 + 6),uVar4);
  }
LAB_0caafdfe:
  *(undefined1 *)(param_1 + 0x13) = 1;
LAB_0caafe04:
  if (*param_1 == 0) {
    iVar10 = *(int *)(param_1[10] + 4);
    if (iVar10 != param_1[10]) goto LAB_0caafe1e;
  }
  else {
    FUN_0c1e80b8();
    iVar11 = *param_1;
    iVar10 = *(int *)(param_1[10] + 4);
    if (param_1[10] != iVar10) {
LAB_0caafe18:
      if (iVar11 != 0) {
        FUN_0c1e80ec();
      }
LAB_0caafe1e:
      do {
        if (iVar10 == 0) goto LAB_0caafebe;
        iVar11 = *(int *)(iVar10 + 0x10);
        bVar6 = *(byte *)(iVar11 + 2) & 0xf;
        if (*(char *)(iVar10 + 0x41) != '\0') goto LAB_0caaff60;
        if (bVar6 != 3) goto LAB_0caafe38;
        if ((*(char *)(iVar11 + 8) == '\a') || (*(char *)(iVar11 + 8) == '\n')) goto LAB_0caaff66;
        if (*(char *)(iVar10 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)param_1 + 0x4d) - *(char *)((int)param_1 + 0x4b))) {
            uVar3 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar3) {
              FUN_0c1e805c(0x2cd07740);
            }
            goto LAB_0caafebe;
          }
          if (*param_1 == 0) {
            iVar12 = param_1[10];
            iVar8 = *(int *)(iVar12 + 4);
            iVar2 = *(int *)(iVar8 + 4);
            iVar11 = 0;
            if (iVar8 == iVar12) goto LAB_0caaff40;
          }
          else {
            FUN_0c1e80b8();
            iVar12 = param_1[10];
            iVar11 = *param_1;
            iVar8 = *(int *)(iVar12 + 4);
            iVar2 = *(int *)(iVar8 + 4);
            if (iVar12 == iVar8) {
              if (iVar11 == 0) goto LAB_0caaff40;
              FUN_0c1e80ec();
              goto LAB_0cab0076;
            }
          }
          iVar13 = 0;
          do {
            iVar5 = iVar2;
            if (((*(byte *)(*(int *)(iVar8 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar8 + 0x39) != '\0')) {
              iVar13 = iVar13 + (uint)*(ushort *)(*(int *)(iVar8 + 0x10) + 4);
            }
            iVar2 = *(int *)(iVar5 + 4);
            iVar8 = iVar5;
          } while (iVar5 != iVar12);
          if (iVar11 != 0) {
            FUN_0c1e80ec();
          }
          if (0x6000 < iVar13) {
            uVar3 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar3) {
              FUN_0c1e805c(0x2cd07758);
            }
            goto LAB_0caafebe;
          }
LAB_0cab0076:
          if (*param_1 == 0) {
            iVar12 = param_1[10];
            iVar8 = *(int *)(iVar12 + 4);
            iVar11 = 0;
            iVar2 = *(int *)(iVar8 + 4);
            if (iVar8 != iVar12) goto LAB_0cab0098;
          }
          else {
            FUN_0c1e80b8();
            iVar12 = param_1[10];
            iVar11 = *param_1;
            iVar8 = *(int *)(iVar12 + 4);
            iVar2 = *(int *)(iVar8 + 4);
            if (iVar8 != iVar12) {
LAB_0cab0098:
              do {
                iVar13 = iVar2;
                if (*(int *)(iVar8 + 0x3c) != 0) {
                  if (iVar11 != 0) {
                    FUN_0c1e80ec();
                  }
                  uVar3 = FUN_0caaf2b4(0x2cd075e0);
                  if (2 < uVar3) {
                    FUN_0c1e805c(0x2cd07770);
                  }
                  goto LAB_0caafebe;
                }
                iVar2 = *(int *)(iVar13 + 4);
                iVar8 = iVar13;
              } while (iVar13 != iVar12);
            }
            if (iVar11 != 0) {
              FUN_0c1e80ec();
            }
          }
LAB_0caaff40:
          if ((char)param_1[0x14] == '\0') {
            cVar1 = *(char *)((int)param_1 + 0x4d);
            *(char *)((int)param_1 + 0x4d) = cVar1 + '\x01';
            *(char *)(*(int *)(iVar10 + 0x10) + 3) = cVar1;
LAB_0caaff58:
            iVar11 = *(int *)(iVar10 + 0x10);
            bVar6 = *(byte *)(iVar11 + 2) & 0xf;
          }
          else {
            uVar3 = FUN_0caaf2b4(0x2cd075e0);
            if (2 < uVar3) {
              FUN_0c1e805c(0x2cd0778c,*(undefined1 *)((int)param_1 + 0x4d));
            }
            *(undefined1 *)(*(int *)(iVar10 + 0x10) + 3) = *(undefined1 *)((int)param_1 + 0x4d);
            *(byte *)(*(int *)(iVar10 + 0x10) + 2) = *(byte *)(*(int *)(iVar10 + 0x10) + 2) | 0x10;
            iVar11 = *(int *)(iVar10 + 0x10);
            bVar6 = *(byte *)(iVar11 + 2) & 0xf;
          }
LAB_0caaff60:
          if (bVar6 == 3) {
LAB_0caaff66:
            if (*(char *)(iVar11 + 8) == '\a') {
              uVar3 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar3) {
                FUN_0c1e805c(0x2cd077a4,*(undefined2 *)((int)param_1 + 6),
                             *(undefined2 *)(*(int *)(iVar10 + 0x10) + 4));
              }
            }
            else {
              uVar3 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar3) {
                iVar11 = *(int *)(iVar10 + 0x10);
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
          if ((*(char *)(iVar10 + 0x41) == '\0') &&
             ((*(byte *)(*(int *)(iVar10 + 0x10) + 2) & 0xf) == 3)) {
            bVar6 = *(byte *)(*(int *)(iVar10 + 0x10) + 8);
            uVar7 = (ushort)bVar6;
            if (bVar6 != 7) {
              if (bVar6 != 10) {
                uVar7 = 1;
              }
              if (bVar6 != 10) {
                *(ushort *)(iVar10 + 0x39) = uVar7;
              }
              cVar1 = (char)param_1[0x14];
              goto joined_r0x0caafe5a;
            }
          }
          cVar1 = (char)param_1[0x14];
joined_r0x0caafe5a:
          if (cVar1 != '\0') {
            *(undefined2 *)(iVar10 + 0x39) = 0;
          }
          *(undefined1 *)(iVar10 + 0x38) = 1;
          param_1[7] = 0;
          param_1[8] = *(int *)(iVar10 + 0x10);
          param_1[9] = iVar10;
          *(undefined1 *)(param_1 + 6) = 0;
          FUN_0cab0300(param_1);
          return 0;
        }
        if (*(char *)(iVar10 + 0x3a) != '\0') {
          uVar3 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar3) {
            FUN_0c1e805c(0x2cd076f8,*(undefined2 *)((int)param_1 + 6),
                         *(undefined1 *)(*(int *)(iVar10 + 0x10) + 3));
          }
          iVar11 = *(int *)(iVar10 + 0x3c);
          *(int *)(iVar10 + 0x3c) = iVar11 + 1;
          if (iVar11 < 3) goto LAB_0caaff58;
          uVar3 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar3) {
            FUN_0c1e805c(0x2cd07724);
          }
          if (*(code **)(iVar10 + 0x24) != (code *)0x0) {
            (**(code **)(iVar10 + 0x24))
                      (*(undefined2 *)((int)param_1 + 6),0xffffffff,*(undefined4 *)(iVar10 + 0x28));
          }
          *(char *)((int)param_1 + 0x4b) = *(char *)(*(int *)(iVar10 + 0x10) + 3) + '\x01';
          *(undefined1 *)(param_1 + 0x14) = 1;
          FUN_0caaf930(param_1,iVar10);
          goto LAB_0caafe04;
        }
        if (*param_1 != 0) goto code_r0x0caafeaa;
        iVar10 = *(int *)(iVar10 + 4);
        if (iVar10 == param_1[10]) goto LAB_0caafebe;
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
  iVar10 = *(int *)(iVar10 + 4);
  iVar11 = *param_1;
  if (iVar10 == param_1[10]) goto LAB_0caafeb8;
  goto LAB_0caafe18;
}


