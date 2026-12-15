// FUN_0cab056c @ 0xcab056c  (thumb)

undefined4 FUN_0cab056c(int *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  *(undefined1 *)((int)param_1 + 0x6a) = 0;
  uVar3 = FUN_0caaf2b4(0x2cd075e0);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd079d0,*(undefined1 *)((int)param_1 + 0x69));
  }
  uVar4 = *(undefined1 *)((int)param_1 + 0x69);
  piVar2 = (int *)FUN_0caaf8c4(1,0);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  *(undefined1 *)(piVar2[4] + 3) = uVar4;
  iVar6 = param_1[10];
  iVar11 = *(int *)(iVar6 + 4);
  iVar12 = *(int *)(iVar11 + 4);
  if (iVar6 != iVar11) {
    do {
      while ((((*(byte *)(*(int *)(iVar11 + 0x10) + 2) & 0xe) != 0 ||
              (*(byte *)(piVar2[4] + 3) <= *(byte *)(*(int *)(iVar11 + 0x10) + 3))) ||
             (*(char *)(iVar11 + 0x38) != '\0'))) {
        bVar15 = iVar12 == iVar6;
        iVar11 = iVar12;
        iVar12 = *(int *)(iVar12 + 4);
        if (bVar15) goto LAB_0cab0526;
      }
      uVar3 = FUN_0caaf2b4(0x2cd075e0);
      if (3 < uVar3) {
        FUN_0c1e805c(0x2cd079b0,*(undefined1 *)(*(int *)(iVar11 + 0x10) + 3));
      }
      FUN_0caaf930(param_1,iVar11);
      iVar6 = param_1[10];
      bVar15 = iVar12 != iVar6;
      iVar11 = iVar12;
      iVar12 = *(int *)(iVar12 + 4);
    } while (bVar15);
  }
LAB_0cab0526:
  if (*param_1 != 0) {
    FUN_0c1e80b8();
    iVar6 = param_1[10];
  }
  iVar11 = *(int *)(iVar6 + 4);
  *piVar2 = iVar6;
  piVar2[1] = iVar11;
  **(int **)(iVar6 + 4) = (int)piVar2;
  *(int **)(iVar6 + 4) = piVar2;
  if (*param_1 != 0) {
    FUN_0c1e80ec();
  }
  if ((char)param_1[0x13] == '\x01') {
    return 0xffffffff;
  }
  iVar12 = param_1[10];
  iVar11 = *(int *)(iVar12 + 4);
  if (iVar12 == iVar11) {
    return 0xffffffff;
  }
  if (*param_1 == 0) {
    iVar9 = *(int *)(iVar11 + 4);
    iVar6 = 0;
LAB_0caafdd4:
    iVar13 = 0;
    do {
      iVar14 = iVar9;
      if ((*(byte *)(*(int *)(iVar11 + 0x10) + 2) & 0xf) == 3) {
        iVar13 = iVar13 + (uint)*(ushort *)(*(int *)(iVar11 + 0x10) + 4);
      }
      iVar9 = *(int *)(iVar14 + 4);
      iVar11 = iVar14;
    } while (iVar14 != iVar12);
    if (iVar6 != 0) {
      FUN_0c1e80ec();
    }
    if (0xfff < iVar13) goto LAB_0caafdfe;
  }
  else {
    FUN_0c1e80b8();
    iVar12 = param_1[10];
    iVar6 = *param_1;
    iVar11 = *(int *)(iVar12 + 4);
    iVar9 = *(int *)(iVar11 + 4);
    if (iVar12 != iVar11) goto LAB_0caafdd4;
    if (iVar6 != 0) {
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
    iVar11 = *(int *)(param_1[10] + 4);
    if (iVar11 != param_1[10]) goto LAB_0caafe1e;
  }
  else {
    FUN_0c1e80b8();
    iVar12 = *param_1;
    iVar11 = *(int *)(param_1[10] + 4);
    if (param_1[10] != iVar11) {
LAB_0caafe18:
      if (iVar12 != 0) {
        FUN_0c1e80ec();
      }
LAB_0caafe1e:
      do {
        if (iVar11 == 0) goto LAB_0caafebe;
        iVar12 = *(int *)(iVar11 + 0x10);
        bVar7 = *(byte *)(iVar12 + 2) & 0xf;
        if (*(char *)(iVar11 + 0x41) != '\0') goto LAB_0caaff60;
        if (bVar7 != 3) goto LAB_0caafe38;
        if ((*(char *)(iVar12 + 8) == '\a') || (*(char *)(iVar12 + 8) == '\n')) goto LAB_0caaff66;
        if (*(char *)(iVar11 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)param_1 + 0x4d) - *(char *)((int)param_1 + 0x4b))) {
            uVar3 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar3) {
              FUN_0c1e805c(0x2cd07740);
            }
            goto LAB_0caafebe;
          }
          if (*param_1 == 0) {
            iVar13 = param_1[10];
            iVar9 = *(int *)(iVar13 + 4);
            iVar6 = *(int *)(iVar9 + 4);
            iVar12 = 0;
            if (iVar9 == iVar13) goto LAB_0caaff40;
          }
          else {
            FUN_0c1e80b8();
            iVar13 = param_1[10];
            iVar12 = *param_1;
            iVar9 = *(int *)(iVar13 + 4);
            iVar6 = *(int *)(iVar9 + 4);
            if (iVar13 == iVar9) {
              if (iVar12 == 0) goto LAB_0caaff40;
              FUN_0c1e80ec();
              goto LAB_0cab0076;
            }
          }
          iVar14 = 0;
          do {
            iVar5 = iVar6;
            if (((*(byte *)(*(int *)(iVar9 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar9 + 0x39) != '\0')) {
              iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar9 + 0x10) + 4);
            }
            iVar6 = *(int *)(iVar5 + 4);
            iVar9 = iVar5;
          } while (iVar5 != iVar13);
          if (iVar12 != 0) {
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
            iVar9 = *(int *)(iVar13 + 4);
            iVar12 = 0;
            iVar6 = *(int *)(iVar9 + 4);
            if (iVar9 != iVar13) goto LAB_0cab0098;
          }
          else {
            FUN_0c1e80b8();
            iVar13 = param_1[10];
            iVar12 = *param_1;
            iVar9 = *(int *)(iVar13 + 4);
            iVar6 = *(int *)(iVar9 + 4);
            if (iVar9 != iVar13) {
LAB_0cab0098:
              do {
                iVar14 = iVar6;
                if (*(int *)(iVar9 + 0x3c) != 0) {
                  if (iVar12 != 0) {
                    FUN_0c1e80ec();
                  }
                  uVar3 = FUN_0caaf2b4(0x2cd075e0);
                  if (2 < uVar3) {
                    FUN_0c1e805c(0x2cd07770);
                  }
                  goto LAB_0caafebe;
                }
                iVar6 = *(int *)(iVar14 + 4);
                iVar9 = iVar14;
              } while (iVar14 != iVar13);
            }
            if (iVar12 != 0) {
              FUN_0c1e80ec();
            }
          }
LAB_0caaff40:
          if ((char)param_1[0x14] == '\0') {
            cVar1 = *(char *)((int)param_1 + 0x4d);
            *(char *)((int)param_1 + 0x4d) = cVar1 + '\x01';
            *(char *)(*(int *)(iVar11 + 0x10) + 3) = cVar1;
LAB_0caaff58:
            iVar12 = *(int *)(iVar11 + 0x10);
            bVar7 = *(byte *)(iVar12 + 2) & 0xf;
          }
          else {
            uVar3 = FUN_0caaf2b4(0x2cd075e0);
            if (2 < uVar3) {
              FUN_0c1e805c(0x2cd0778c,*(undefined1 *)((int)param_1 + 0x4d));
            }
            *(undefined1 *)(*(int *)(iVar11 + 0x10) + 3) = *(undefined1 *)((int)param_1 + 0x4d);
            *(byte *)(*(int *)(iVar11 + 0x10) + 2) = *(byte *)(*(int *)(iVar11 + 0x10) + 2) | 0x10;
            iVar12 = *(int *)(iVar11 + 0x10);
            bVar7 = *(byte *)(iVar12 + 2) & 0xf;
          }
LAB_0caaff60:
          if (bVar7 == 3) {
LAB_0caaff66:
            if (*(char *)(iVar12 + 8) == '\a') {
              uVar3 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar3) {
                FUN_0c1e805c(0x2cd077a4,*(undefined2 *)((int)param_1 + 6),
                             *(undefined2 *)(*(int *)(iVar11 + 0x10) + 4));
              }
            }
            else {
              uVar3 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar3) {
                iVar12 = *(int *)(iVar11 + 0x10);
                FUN_0c1e805c(0x2cd077d8,*(undefined2 *)((int)param_1 + 6),
                             *(undefined1 *)((int)param_1 + 0x4b),
                             *(undefined1 *)((int)param_1 + 0x4d),*(undefined2 *)(iVar12 + 6),
                             *(undefined2 *)(iVar12 + 4),*(undefined1 *)(iVar12 + 3));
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
          if ((*(char *)(iVar11 + 0x41) == '\0') &&
             ((*(byte *)(*(int *)(iVar11 + 0x10) + 2) & 0xf) == 3)) {
            bVar7 = *(byte *)(*(int *)(iVar11 + 0x10) + 8);
            uVar8 = (ushort)bVar7;
            if (bVar7 != 7) {
              if (bVar7 != 10) {
                uVar8 = 1;
              }
              if (bVar7 != 10) {
                *(ushort *)(iVar11 + 0x39) = uVar8;
              }
              cVar1 = (char)param_1[0x14];
              goto joined_r0x0caafe5a;
            }
          }
          cVar1 = (char)param_1[0x14];
joined_r0x0caafe5a:
          if (cVar1 != '\0') {
            *(undefined2 *)(iVar11 + 0x39) = 0;
          }
          *(undefined1 *)(iVar11 + 0x38) = 1;
          param_1[7] = 0;
          param_1[8] = *(int *)(iVar11 + 0x10);
          param_1[9] = iVar11;
          *(undefined1 *)(param_1 + 6) = 0;
          FUN_0cab0300(param_1);
          return 0;
        }
        if (*(char *)(iVar11 + 0x3a) != '\0') {
          uVar3 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar3) {
            FUN_0c1e805c(0x2cd076f8,*(undefined2 *)((int)param_1 + 6),
                         *(undefined1 *)(*(int *)(iVar11 + 0x10) + 3));
          }
          iVar12 = *(int *)(iVar11 + 0x3c);
          *(int *)(iVar11 + 0x3c) = iVar12 + 1;
          if (iVar12 < 3) goto LAB_0caaff58;
          uVar3 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar3) {
            FUN_0c1e805c(0x2cd07724);
          }
          if (*(code **)(iVar11 + 0x24) != (code *)0x0) {
            (**(code **)(iVar11 + 0x24))
                      (*(undefined2 *)((int)param_1 + 6),0xffffffff,*(undefined4 *)(iVar11 + 0x28));
          }
          *(char *)((int)param_1 + 0x4b) = *(char *)(*(int *)(iVar11 + 0x10) + 3) + '\x01';
          *(undefined1 *)(param_1 + 0x14) = 1;
          FUN_0caaf930(param_1,iVar11);
          goto LAB_0caafe04;
        }
        if (*param_1 != 0) goto code_r0x0caafeaa;
        iVar11 = *(int *)(iVar11 + 4);
        if (iVar11 == param_1[10]) goto LAB_0caafebe;
      } while( true );
    }
LAB_0caafeb8:
    if (iVar12 != 0) {
      FUN_0c1e80ec();
    }
  }
LAB_0caafebe:
  *(undefined1 *)(param_1 + 0x13) = 0;
  return 0xffffffff;
code_r0x0caafeaa:
  FUN_0c1e80b8();
  iVar11 = *(int *)(iVar11 + 4);
  iVar12 = *param_1;
  if (iVar11 == param_1[10]) goto LAB_0caafeb8;
  goto LAB_0caafe18;
}


