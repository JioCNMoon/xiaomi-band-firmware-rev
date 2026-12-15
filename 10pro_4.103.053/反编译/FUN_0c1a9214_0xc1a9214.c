// FUN_0c1a9214 @ 0xc1a9214  (thumb)

int FUN_0c1a9214(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  
  iVar8 = *(int *)(param_1 + 100);
  *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) | 0x20;
  switch(*(undefined1 *)(iVar8 + 4)) {
  case 5:
    puVar7 = (undefined4 *)(iVar8 + 0x1c);
    break;
  case 6:
  case 0x26:
    puVar7 = (undefined4 *)(iVar8 + 8);
    break;
  case 7:
    puVar7 = (undefined4 *)(iVar8 + 0x10);
    break;
  case 8:
    puVar7 = (undefined4 *)(iVar8 + 0x28);
    break;
  default:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc1a97ec);
    (*pcVar1)();
  case 10:
    puVar7 = (undefined4 *)(iVar8 + 0x50);
  }
  *(undefined4 *)(param_1 + 100) = *puVar7;
  switch(*(undefined1 *)(iVar8 + 4)) {
  case 5:
    iVar9 = *(int *)(iVar8 + 0x18);
    if (iVar9 == 0) {
code_r0x0c1a9568:
      piVar10 = *(int **)(iVar8 + 0x10);
      uVar3 = (uint)*(byte *)(iVar8 + 7);
    }
    else if ((int)((uint)*(byte *)(iVar9 + 6) << 0x1c) < 0) {
      if ((*(byte *)(iVar9 + 5) & 0x18) == 0) goto code_r0x0c1a9568;
      FUN_0c1a8a44(param_1,iVar9);
      piVar10 = *(int **)(iVar8 + 0x10);
      uVar3 = (uint)*(byte *)(iVar8 + 7);
    }
    else {
      piVar10 = (int *)FUN_0c1b2a04(iVar9,3,*(undefined4 *)(param_1 + 0xb4),
                                    (uint)*(byte *)(iVar9 + 6),param_4);
      if ((*(int *)(iVar8 + 0x18) != 0) && ((*(byte *)(*(int *)(iVar8 + 0x18) + 5) & 0x18) != 0)) {
        FUN_0c1a8a44(param_1);
      }
      if ((piVar10 == (int *)0x0) || ((*(byte *)(piVar10 + 2) & 0xf) != 4)) goto code_r0x0c1a9568;
      iVar9 = FUN_0ca4edf8(*piVar10 + 0x10,0x6b);
      iVar11 = FUN_0ca4edf8(*piVar10 + 0x10,0x76);
      if (iVar9 != 0) {
        *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0xdf;
        if (iVar11 == 0) {
          FUN_0c1a8f84(param_1,iVar8,0);
        }
        else {
          *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(param_1 + 0x74);
          *(int *)(param_1 + 0x74) = iVar8;
        }
        goto code_r0x0c1a9616;
      }
      piVar10 = *(int **)(iVar8 + 0x10);
      uVar3 = (uint)*(byte *)(iVar8 + 7);
      if (iVar11 != 0) {
        uVar6 = *(uint *)(iVar8 + 8);
        piVar5 = (int *)((0x18 << uVar3) + (int)piVar10);
        if (uVar6 != 0) {
          uVar6 = 1;
        }
        *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0xdf;
        for (; piVar10 < piVar5; piVar10 = piVar10 + 6) {
          uVar3 = uVar6;
          if ((*(byte *)(piVar10 + 2) & 0xf) == 0) {
            if (((*(byte *)((int)piVar10 + 9) & 0x40) != 0) &&
               ((*(byte *)(piVar10[4] + 5) & 0x18) != 0)) {
              piVar10[4] = *(byte *)(piVar10 + 2) & 0xf;
              *(undefined1 *)((int)piVar10 + 9) = 5;
            }
          }
          else {
            if (((*(byte *)((int)piVar10 + 9) & 0x40) != 0) &&
               ((*(byte *)(piVar10[4] + 5) & 0x18) != 0)) {
              FUN_0c1a8a44(param_1);
            }
            if (((uVar6 == 0) && ((int)((uint)*(byte *)(piVar10 + 2) << 0x19) < 0)) &&
               (iVar9 = *piVar10, iVar9 != 0)) {
              bVar2 = *(byte *)(iVar9 + 5);
              uVar3 = bVar2 & 0x18;
              if ((*(byte *)(iVar9 + 4) & 0xf) == 4) {
                uVar3 = uVar6;
                if ((bVar2 & 0x18) != 0) {
                  FUN_0c1a8a44(param_1);
                }
              }
              else if ((bVar2 & 0x18) != 0) {
                uVar3 = 1;
              }
            }
          }
          uVar6 = uVar3;
        }
        if ((*(char *)(param_1 + 0x4d) == '\x02') && (uVar6 != 0)) {
          *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(param_1 + 0x6c);
          *(int *)(param_1 + 0x6c) = iVar8;
        }
        else {
          *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(param_1 + 0x68);
          *(int *)(param_1 + 0x68) = iVar8;
        }
        goto code_r0x0c1a9616;
      }
    }
    iVar9 = FUN_0c1b1c74(iVar8);
    iVar11 = 0;
    if (iVar9 != 0) {
      do {
        while( true ) {
          if (((int)((uint)*(byte *)(*(int *)(iVar8 + 0xc) + iVar11 * 0x10 + 8) << 0x19) < 0) &&
             ((*(byte *)(*(int *)(*(int *)(iVar8 + 0xc) + iVar11 * 0x10) + 5) & 0x18) != 0)) break;
          iVar11 = iVar11 + 1;
          if (iVar9 == iVar11) goto code_r0x0c1a95ac;
        }
        iVar11 = iVar11 + 1;
        FUN_0c1a8a44(param_1);
      } while (iVar9 != iVar11);
    }
code_r0x0c1a95ac:
    for (piVar5 = *(int **)(iVar8 + 0x10); piVar5 < (int *)((int)piVar10 + (0x18 << uVar3));
        piVar5 = piVar5 + 6) {
      uVar6 = (uint)*(byte *)(piVar5 + 2);
      if ((*(byte *)(piVar5 + 2) & 0xf) == 0) {
        if (((*(byte *)((int)piVar5 + 9) & 0x40) != 0) && ((*(byte *)(piVar5[4] + 5) & 0x18) != 0))
        {
          *(undefined1 *)((int)piVar5 + 9) = 5;
          piVar5[4] = uVar6 & 0xf;
        }
      }
      else {
        if (((*(byte *)((int)piVar5 + 9) & 0x40) != 0) && ((*(byte *)(piVar5[4] + 5) & 0x18) != 0))
        {
          FUN_0c1a8a44(param_1);
          uVar6 = (uint)*(byte *)(piVar5 + 2);
        }
        if (((int)(uVar6 << 0x19) < 0) && ((*(byte *)(*piVar5 + 5) & 0x18) != 0)) {
          FUN_0c1a8a44(param_1);
        }
      }
    }
    if (*(char *)(param_1 + 0x4e) == '\x01') {
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(param_1 + 0x68);
      *(int *)(param_1 + 0x68) = iVar8;
      *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0xdf;
    }
code_r0x0c1a9616:
    iVar9 = *(int *)(iVar8 + 0x14);
    if (iVar9 != 0) {
      iVar9 = 2 << *(sbyte *)(iVar8 + 7);
    }
    return *(int *)(iVar8 + 8) + 1 + iVar9;
  case 6:
    if ((*(int *)(iVar8 + 0xc) != 0) && ((*(byte *)(*(int *)(iVar8 + 0xc) + 5) & 0x18) != 0)) {
      FUN_0c1a8a44(param_1);
    }
    uVar3 = (uint)*(byte *)(iVar8 + 6);
    if (uVar3 != 0) {
      iVar9 = 0;
      piVar10 = (int *)(iVar8 + 0xc);
      do {
        piVar10 = piVar10 + 1;
        if ((*piVar10 != 0) && ((*(byte *)(*piVar10 + 5) & 0x18) != 0)) {
          FUN_0c1a8a44(param_1);
          uVar3 = (uint)*(byte *)(iVar8 + 6);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar3);
    }
    break;
  case 7:
    if ((*(int *)(iVar8 + 0xc) != 0) && ((*(byte *)(*(int *)(iVar8 + 0xc) + 5) & 0x18) != 0)) {
      FUN_0c1a8a44(param_1);
    }
    uVar3 = (uint)*(ushort *)(iVar8 + 6);
    if (uVar3 != 0) {
      iVar11 = 0;
      iVar9 = iVar8;
      do {
        while ((-1 < (int)((uint)*(byte *)(iVar9 + 0x20) << 0x19) ||
               ((*(byte *)(*(int *)(iVar9 + 0x18) + 5) & 0x18) == 0))) {
          iVar11 = iVar11 + 1;
          iVar9 = iVar9 + 0x10;
          if ((int)uVar3 <= iVar11) goto code_r0x0c1a94f6;
        }
        FUN_0c1a8a44(param_1);
        uVar3 = (uint)*(ushort *)(iVar8 + 6);
        iVar11 = iVar11 + 1;
        iVar9 = iVar9 + 0x10;
      } while (iVar11 < (int)uVar3);
    }
code_r0x0c1a94f6:
    if (*(char *)(param_1 + 0x4e) == '\x01') {
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(param_1 + 0x68);
      *(int *)(param_1 + 0x68) = iVar8;
      uVar3 = (uint)*(ushort *)(iVar8 + 6);
      *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0xdf;
    }
    return uVar3 + 1;
  case 8:
    *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(param_1 + 0x68);
    *(int *)(param_1 + 0x68) = iVar8;
    piVar10 = *(int **)(iVar8 + 0x20);
    *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0xdf;
    if (piVar10 == (int *)0x0) {
      return 1;
    }
    piVar5 = *(int **)(iVar8 + 0xc);
    if (piVar10 < piVar5) {
      do {
        while ((-1 < (int)((uint)*(byte *)(piVar10 + 2) << 0x19) ||
               ((*(byte *)(*piVar10 + 5) & 0x18) == 0))) {
          piVar10 = piVar10 + 4;
          if (piVar5 <= piVar10) goto code_r0x0c1a9468;
        }
        FUN_0c1a8a44(param_1);
        piVar5 = *(int **)(iVar8 + 0xc);
        piVar10 = piVar10 + 4;
      } while (piVar10 < piVar5);
    }
code_r0x0c1a9468:
    for (iVar9 = *(int *)(iVar8 + 0x24); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x10)) {
      while ((*(byte *)(iVar9 + 5) & 0x18) != 0) {
        FUN_0c1a8a44(param_1,iVar9);
        iVar9 = *(int *)(iVar9 + 0x10);
        if (iVar9 == 0) goto code_r0x0c1a9488;
      }
    }
code_r0x0c1a9488:
    if (*(char *)(param_1 + 0x4d) == '\x02') {
      iVar9 = *(int *)(iVar8 + 100);
      iVar11 = *(int *)(iVar8 + 0x20);
      for (; piVar10 < (int *)(iVar11 + iVar9 * 0x10); piVar10 = piVar10 + 4) {
        *(undefined1 *)(piVar10 + 2) = 0;
      }
      if ((iVar8 == *(int *)(iVar8 + 0x2c)) && (*(int *)(iVar8 + 0x24) != 0)) {
        *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(param_1 + 0x98);
        *(int *)(param_1 + 0x98) = iVar8;
      }
    }
    else if (*(char *)(param_1 + 0x52) == '\0') {
      FUN_0c1a6718(iVar8);
    }
    uVar3 = *(uint *)(iVar8 + 100);
    break;
  default:
    return 0;
  case 10:
    if ((*(int *)(iVar8 + 0x4c) != 0) && ((*(byte *)(*(int *)(iVar8 + 0x4c) + 5) & 0x18) != 0)) {
      FUN_0c1a8a44(param_1);
    }
    iVar9 = *(int *)(iVar8 + 0x10);
    if (0 < iVar9) {
      iVar11 = 0;
      do {
        while( true ) {
          if (((int)((uint)*(byte *)(*(int *)(iVar8 + 0x30) + iVar11 * 0x10 + 8) << 0x19) < 0) &&
             ((*(byte *)(*(int *)(*(int *)(iVar8 + 0x30) + iVar11 * 0x10) + 5) & 0x18) != 0)) break;
          iVar11 = iVar11 + 1;
          if (iVar9 <= iVar11) goto code_r0x0c1a9376;
        }
        FUN_0c1a8a44(param_1);
        iVar9 = *(int *)(iVar8 + 0x10);
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar9);
    }
code_r0x0c1a9376:
    iVar9 = *(int *)(iVar8 + 0xc);
    if (0 < iVar9) {
      iVar11 = 0;
      do {
        while ((iVar4 = *(int *)(*(int *)(iVar8 + 0x3c) + iVar11 * 8), iVar4 == 0 ||
               ((*(byte *)(iVar4 + 5) & 0x18) == 0))) {
          iVar11 = iVar11 + 1;
          if (iVar9 <= iVar11) goto code_r0x0c1a93a8;
        }
        FUN_0c1a8a44(param_1);
        iVar9 = *(int *)(iVar8 + 0xc);
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar9);
    }
code_r0x0c1a93a8:
    iVar9 = *(int *)(iVar8 + 0x1c);
    if (0 < iVar9) {
      iVar11 = 0;
      do {
        while ((iVar4 = *(int *)(*(int *)(iVar8 + 0x38) + iVar11 * 4), iVar4 == 0 ||
               ((*(byte *)(iVar4 + 5) & 0x18) == 0))) {
          iVar11 = iVar11 + 1;
          if (iVar9 <= iVar11) goto code_r0x0c1a93da;
        }
        FUN_0c1a8a44(param_1);
        iVar9 = *(int *)(iVar8 + 0x1c);
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar9);
    }
code_r0x0c1a93da:
    iVar11 = *(int *)(iVar8 + 0x20);
    if (0 < iVar11) {
      iVar9 = 0;
      do {
        while ((iVar4 = *(int *)(*(int *)(iVar8 + 0x48) + iVar9 * 0xc), iVar4 != 0 &&
               ((*(byte *)(iVar4 + 5) & 0x18) != 0))) {
          FUN_0c1a8a44(param_1);
          iVar11 = *(int *)(iVar8 + 0x20);
          iVar9 = iVar9 + 1;
          if (iVar11 <= iVar9) goto code_r0x0c1a9414;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar11);
code_r0x0c1a9414:
      iVar9 = *(int *)(iVar8 + 0x1c);
    }
    return *(int *)(iVar8 + 0x10) + 1 + *(int *)(iVar8 + 0xc) + iVar9 + iVar11;
  case 0x26:
    uVar3 = (uint)*(byte *)(iVar8 + 6);
    if (uVar3 != 0) {
      iVar11 = 0;
      iVar9 = iVar8;
      do {
        while ((-1 < (int)((uint)*(byte *)(iVar9 + 0x18) << 0x19) ||
               ((*(byte *)(*(int *)(iVar9 + 0x10) + 5) & 0x18) == 0))) {
          iVar11 = iVar11 + 1;
          iVar9 = iVar9 + 0x10;
          if ((int)uVar3 <= iVar11) goto code_r0x0c1a932c;
        }
        FUN_0c1a8a44(param_1);
        uVar3 = (uint)*(byte *)(iVar8 + 6);
        iVar11 = iVar11 + 1;
        iVar9 = iVar9 + 0x10;
      } while (iVar11 < (int)uVar3);
    }
  }
code_r0x0c1a932c:
  return uVar3 + 1;
}


