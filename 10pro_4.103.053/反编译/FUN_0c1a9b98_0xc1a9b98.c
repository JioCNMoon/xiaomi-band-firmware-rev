// FUN_0c1a9b98 @ 0xc1a9b98  (thumb)

int * FUN_0c1a9b98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  
  iVar13 = *(int *)(param_1 + 0x10);
  switch(*(undefined1 *)(iVar13 + 0x4d)) {
  case 0:
    if (*(int *)(iVar13 + 100) == 0) {
      *(undefined1 *)(iVar13 + 0x4d) = 1;
      return (int *)0x0;
    }
    iVar9 = *(int *)(iVar13 + 100);
    *(byte *)(iVar9 + 5) = *(byte *)(iVar9 + 5) | 0x20;
    switch(*(undefined1 *)(iVar9 + 4)) {
    case 5:
      puVar8 = (undefined4 *)(iVar9 + 0x1c);
      break;
    case 6:
    case 0x26:
      puVar8 = (undefined4 *)(iVar9 + 8);
      break;
    case 7:
      puVar8 = (undefined4 *)(iVar9 + 0x10);
      break;
    case 8:
      puVar8 = (undefined4 *)(iVar9 + 0x28);
      break;
    default:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc1a97ec);
      (*pcVar1)();
    case 10:
      puVar8 = (undefined4 *)(iVar9 + 0x50);
    }
    *(undefined4 *)(iVar13 + 100) = *puVar8;
    switch(*(undefined1 *)(iVar9 + 4)) {
    case 5:
      iVar5 = *(int *)(iVar9 + 0x18);
      if (iVar5 == 0) {
code_r0x0c1a9568:
        piVar10 = *(int **)(iVar9 + 0x10);
        uVar11 = (uint)*(byte *)(iVar9 + 7);
      }
      else if ((int)((uint)*(byte *)(iVar5 + 6) << 0x1c) < 0) {
        if ((*(byte *)(iVar5 + 5) & 0x18) == 0) goto code_r0x0c1a9568;
        FUN_0c1a8a44(iVar13,iVar5);
        piVar10 = *(int **)(iVar9 + 0x10);
        uVar11 = (uint)*(byte *)(iVar9 + 7);
      }
      else {
        piVar10 = (int *)FUN_0c1b2a04(iVar5,3,*(undefined4 *)(iVar13 + 0xb4),
                                      (uint)*(byte *)(iVar5 + 6),param_4);
        if ((*(int *)(iVar9 + 0x18) != 0) && ((*(byte *)(*(int *)(iVar9 + 0x18) + 5) & 0x18) != 0))
        {
          FUN_0c1a8a44(iVar13);
        }
        if ((piVar10 == (int *)0x0) || ((*(byte *)(piVar10 + 2) & 0xf) != 4)) goto code_r0x0c1a9568;
        iVar5 = FUN_0ca4edf8(*piVar10 + 0x10,0x6b);
        iVar14 = FUN_0ca4edf8(*piVar10 + 0x10,0x76);
        if (iVar5 != 0) {
          *(byte *)(iVar9 + 5) = *(byte *)(iVar9 + 5) & 0xdf;
          if (iVar14 == 0) {
            FUN_0c1a8f84(iVar13,iVar9,0);
          }
          else {
            *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar13 + 0x74);
            *(int *)(iVar13 + 0x74) = iVar9;
          }
          goto code_r0x0c1a9616;
        }
        piVar10 = *(int **)(iVar9 + 0x10);
        uVar11 = (uint)*(byte *)(iVar9 + 7);
        if (iVar14 != 0) {
          uVar7 = *(uint *)(iVar9 + 8);
          piVar12 = (int *)((0x18 << uVar11) + (int)piVar10);
          if (uVar7 != 0) {
            uVar7 = 1;
          }
          *(byte *)(iVar9 + 5) = *(byte *)(iVar9 + 5) & 0xdf;
          for (; piVar10 < piVar12; piVar10 = piVar10 + 6) {
            uVar11 = uVar7;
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
                FUN_0c1a8a44(iVar13);
              }
              if (((uVar7 == 0) && ((int)((uint)*(byte *)(piVar10 + 2) << 0x19) < 0)) &&
                 (iVar5 = *piVar10, iVar5 != 0)) {
                bVar2 = *(byte *)(iVar5 + 5);
                uVar11 = bVar2 & 0x18;
                if ((*(byte *)(iVar5 + 4) & 0xf) == 4) {
                  uVar11 = uVar7;
                  if ((bVar2 & 0x18) != 0) {
                    FUN_0c1a8a44(iVar13);
                  }
                }
                else if ((bVar2 & 0x18) != 0) {
                  uVar11 = 1;
                }
              }
            }
            uVar7 = uVar11;
          }
          if ((*(char *)(iVar13 + 0x4d) == '\x02') && (uVar7 != 0)) {
            *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar13 + 0x6c);
            *(int *)(iVar13 + 0x6c) = iVar9;
          }
          else {
            *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar13 + 0x68);
            *(int *)(iVar13 + 0x68) = iVar9;
          }
          goto code_r0x0c1a9616;
        }
      }
      iVar5 = FUN_0c1b1c74(iVar9);
      iVar14 = 0;
      if (iVar5 != 0) {
        do {
          while( true ) {
            if (((int)((uint)*(byte *)(*(int *)(iVar9 + 0xc) + iVar14 * 0x10 + 8) << 0x19) < 0) &&
               ((*(byte *)(*(int *)(*(int *)(iVar9 + 0xc) + iVar14 * 0x10) + 5) & 0x18) != 0))
            break;
            iVar14 = iVar14 + 1;
            if (iVar5 == iVar14) goto code_r0x0c1a95ac;
          }
          iVar14 = iVar14 + 1;
          FUN_0c1a8a44(iVar13);
        } while (iVar5 != iVar14);
      }
code_r0x0c1a95ac:
      for (piVar12 = *(int **)(iVar9 + 0x10); piVar12 < (int *)((int)piVar10 + (0x18 << uVar11));
          piVar12 = piVar12 + 6) {
        uVar7 = (uint)*(byte *)(piVar12 + 2);
        if ((*(byte *)(piVar12 + 2) & 0xf) == 0) {
          if (((*(byte *)((int)piVar12 + 9) & 0x40) != 0) &&
             ((*(byte *)(piVar12[4] + 5) & 0x18) != 0)) {
            *(undefined1 *)((int)piVar12 + 9) = 5;
            piVar12[4] = uVar7 & 0xf;
          }
        }
        else {
          if (((*(byte *)((int)piVar12 + 9) & 0x40) != 0) &&
             ((*(byte *)(piVar12[4] + 5) & 0x18) != 0)) {
            FUN_0c1a8a44(iVar13);
            uVar7 = (uint)*(byte *)(piVar12 + 2);
          }
          if (((int)(uVar7 << 0x19) < 0) && ((*(byte *)(*piVar12 + 5) & 0x18) != 0)) {
            FUN_0c1a8a44(iVar13);
          }
        }
      }
      if (*(char *)(iVar13 + 0x4e) == '\x01') {
        *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar13 + 0x68);
        *(int *)(iVar13 + 0x68) = iVar9;
        *(byte *)(iVar9 + 5) = *(byte *)(iVar9 + 5) & 0xdf;
      }
code_r0x0c1a9616:
      iVar13 = *(int *)(iVar9 + 0x14);
      if (iVar13 != 0) {
        iVar13 = 2 << *(sbyte *)(iVar9 + 7);
      }
      return (int *)(*(int *)(iVar9 + 8) + 1 + iVar13);
    case 6:
      if ((*(int *)(iVar9 + 0xc) != 0) && ((*(byte *)(*(int *)(iVar9 + 0xc) + 5) & 0x18) != 0)) {
        FUN_0c1a8a44(iVar13);
      }
      uVar11 = (uint)*(byte *)(iVar9 + 6);
      if (uVar11 != 0) {
        iVar5 = 0;
        piVar10 = (int *)(iVar9 + 0xc);
        do {
          piVar10 = piVar10 + 1;
          if ((*piVar10 != 0) && ((*(byte *)(*piVar10 + 5) & 0x18) != 0)) {
            FUN_0c1a8a44(iVar13);
            uVar11 = (uint)*(byte *)(iVar9 + 6);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)uVar11);
      }
      break;
    case 7:
      if ((*(int *)(iVar9 + 0xc) != 0) && ((*(byte *)(*(int *)(iVar9 + 0xc) + 5) & 0x18) != 0)) {
        FUN_0c1a8a44(iVar13);
      }
      uVar11 = (uint)*(ushort *)(iVar9 + 6);
      if (uVar11 != 0) {
        iVar14 = 0;
        iVar5 = iVar9;
        do {
          while ((-1 < (int)((uint)*(byte *)(iVar5 + 0x20) << 0x19) ||
                 ((*(byte *)(*(int *)(iVar5 + 0x18) + 5) & 0x18) == 0))) {
            iVar14 = iVar14 + 1;
            iVar5 = iVar5 + 0x10;
            if ((int)uVar11 <= iVar14) goto code_r0x0c1a94f6;
          }
          FUN_0c1a8a44(iVar13);
          uVar11 = (uint)*(ushort *)(iVar9 + 6);
          iVar14 = iVar14 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar14 < (int)uVar11);
      }
code_r0x0c1a94f6:
      if (*(char *)(iVar13 + 0x4e) == '\x01') {
        *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar13 + 0x68);
        *(int *)(iVar13 + 0x68) = iVar9;
        uVar11 = (uint)*(ushort *)(iVar9 + 6);
        *(byte *)(iVar9 + 5) = *(byte *)(iVar9 + 5) & 0xdf;
      }
      return (int *)(uVar11 + 1);
    case 8:
      *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)(iVar13 + 0x68);
      *(int *)(iVar13 + 0x68) = iVar9;
      piVar10 = *(int **)(iVar9 + 0x20);
      *(byte *)(iVar9 + 5) = *(byte *)(iVar9 + 5) & 0xdf;
      if (piVar10 == (int *)0x0) {
        return (int *)0x1;
      }
      piVar12 = *(int **)(iVar9 + 0xc);
      if (piVar10 < piVar12) {
        do {
          while ((-1 < (int)((uint)*(byte *)(piVar10 + 2) << 0x19) ||
                 ((*(byte *)(*piVar10 + 5) & 0x18) == 0))) {
            piVar10 = piVar10 + 4;
            if (piVar12 <= piVar10) goto code_r0x0c1a9468;
          }
          FUN_0c1a8a44(iVar13);
          piVar12 = *(int **)(iVar9 + 0xc);
          piVar10 = piVar10 + 4;
        } while (piVar10 < piVar12);
      }
code_r0x0c1a9468:
      for (iVar5 = *(int *)(iVar9 + 0x24); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x10)) {
        while ((*(byte *)(iVar5 + 5) & 0x18) != 0) {
          FUN_0c1a8a44(iVar13,iVar5);
          iVar5 = *(int *)(iVar5 + 0x10);
          if (iVar5 == 0) goto code_r0x0c1a9488;
        }
      }
code_r0x0c1a9488:
      if (*(char *)(iVar13 + 0x4d) == '\x02') {
        iVar5 = *(int *)(iVar9 + 100);
        iVar14 = *(int *)(iVar9 + 0x20);
        for (; piVar10 < (int *)(iVar14 + iVar5 * 0x10); piVar10 = piVar10 + 4) {
          *(undefined1 *)(piVar10 + 2) = 0;
        }
        if ((iVar9 == *(int *)(iVar9 + 0x2c)) && (*(int *)(iVar9 + 0x24) != 0)) {
          *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)(iVar13 + 0x98);
          *(int *)(iVar13 + 0x98) = iVar9;
        }
      }
      else if (*(char *)(iVar13 + 0x52) == '\0') {
        FUN_0c1a6718(iVar9);
      }
      uVar11 = *(uint *)(iVar9 + 100);
      break;
    default:
      return (int *)0x0;
    case 10:
      if ((*(int *)(iVar9 + 0x4c) != 0) && ((*(byte *)(*(int *)(iVar9 + 0x4c) + 5) & 0x18) != 0)) {
        FUN_0c1a8a44(iVar13);
      }
      iVar5 = *(int *)(iVar9 + 0x10);
      if (0 < iVar5) {
        iVar14 = 0;
        do {
          while( true ) {
            if (((int)((uint)*(byte *)(*(int *)(iVar9 + 0x30) + iVar14 * 0x10 + 8) << 0x19) < 0) &&
               ((*(byte *)(*(int *)(*(int *)(iVar9 + 0x30) + iVar14 * 0x10) + 5) & 0x18) != 0))
            break;
            iVar14 = iVar14 + 1;
            if (iVar5 <= iVar14) goto code_r0x0c1a9376;
          }
          FUN_0c1a8a44(iVar13);
          iVar5 = *(int *)(iVar9 + 0x10);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar5);
      }
code_r0x0c1a9376:
      iVar5 = *(int *)(iVar9 + 0xc);
      if (0 < iVar5) {
        iVar14 = 0;
        do {
          while ((iVar3 = *(int *)(*(int *)(iVar9 + 0x3c) + iVar14 * 8), iVar3 == 0 ||
                 ((*(byte *)(iVar3 + 5) & 0x18) == 0))) {
            iVar14 = iVar14 + 1;
            if (iVar5 <= iVar14) goto code_r0x0c1a93a8;
          }
          FUN_0c1a8a44(iVar13);
          iVar5 = *(int *)(iVar9 + 0xc);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar5);
      }
code_r0x0c1a93a8:
      iVar5 = *(int *)(iVar9 + 0x1c);
      if (0 < iVar5) {
        iVar14 = 0;
        do {
          while ((iVar3 = *(int *)(*(int *)(iVar9 + 0x38) + iVar14 * 4), iVar3 == 0 ||
                 ((*(byte *)(iVar3 + 5) & 0x18) == 0))) {
            iVar14 = iVar14 + 1;
            if (iVar5 <= iVar14) goto code_r0x0c1a93da;
          }
          FUN_0c1a8a44(iVar13);
          iVar5 = *(int *)(iVar9 + 0x1c);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar5);
      }
code_r0x0c1a93da:
      iVar14 = *(int *)(iVar9 + 0x20);
      if (0 < iVar14) {
        iVar5 = 0;
        do {
          while ((iVar3 = *(int *)(*(int *)(iVar9 + 0x48) + iVar5 * 0xc), iVar3 != 0 &&
                 ((*(byte *)(iVar3 + 5) & 0x18) != 0))) {
            FUN_0c1a8a44(iVar13);
            iVar14 = *(int *)(iVar9 + 0x20);
            iVar5 = iVar5 + 1;
            if (iVar14 <= iVar5) goto code_r0x0c1a9414;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar14);
code_r0x0c1a9414:
        iVar5 = *(int *)(iVar9 + 0x1c);
      }
      return (int *)(*(int *)(iVar9 + 0x10) + 1 + *(int *)(iVar9 + 0xc) + iVar5 + iVar14);
    case 0x26:
      uVar11 = (uint)*(byte *)(iVar9 + 6);
      if (uVar11 != 0) {
        iVar14 = 0;
        iVar5 = iVar9;
        do {
          while ((-1 < (int)((uint)*(byte *)(iVar5 + 0x18) << 0x19) ||
                 ((*(byte *)(*(int *)(iVar5 + 0x10) + 5) & 0x18) == 0))) {
            iVar14 = iVar14 + 1;
            iVar5 = iVar5 + 0x10;
            if ((int)uVar11 <= iVar14) goto code_r0x0c1a932c;
          }
          FUN_0c1a8a44(iVar13);
          uVar11 = (uint)*(byte *)(iVar9 + 6);
          iVar14 = iVar14 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar14 < (int)uVar11);
      }
    }
code_r0x0c1a932c:
    return (int *)(uVar11 + 1);
  case 1:
    piVar12 = (int *)FUN_0c1a97f0();
    iVar9 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar9 + 0x4d) = 3;
    piVar4 = *(int **)(iVar9 + 0x58);
    bVar2 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
    piVar10 = (int *)(iVar9 + 0x58);
    if (piVar4 == (int *)0x0) {
code_r0x0c1a9ea2:
      piVar10 = (int *)0x0;
    }
    else {
      while( true ) {
        if ((*(byte *)((int)piVar4 + 5) & (bVar2 ^ 0x18)) == 0) {
          *(byte *)((int)piVar4 + 5) = bVar2 & 0x18 | *(byte *)((int)piVar4 + 5) & 0xc0;
          piVar10 = piVar4;
        }
        else {
          *piVar10 = *piVar4;
          FUN_0c1a8c0c(param_1);
        }
        piVar4 = (int *)*piVar10;
        if (piVar4 == (int *)0x0) goto code_r0x0c1a9ea2;
        if ((int *)(iVar9 + 0x58) != piVar10) break;
        bVar2 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
      }
    }
    *(int **)(iVar9 + 0x5c) = piVar10;
    *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 8) + *(int *)(iVar13 + 0xc);
    return piVar12;
  default:
    return (int *)0x0;
  case 3:
    piVar10 = *(int **)(iVar13 + 0x5c);
    if (piVar10 == (int *)0x0) {
      *(int *)(iVar13 + 0x5c) = iVar13 + 0x60;
      *(undefined1 *)(iVar13 + 0x4d) = 4;
      return (int *)0x0;
    }
    bVar2 = *(byte *)(iVar13 + 0x4c);
    piVar6 = (int *)*piVar10;
    iVar9 = *(int *)(iVar13 + 0xc);
    piVar12 = piVar6;
    piVar4 = piVar6;
    if (piVar6 == (int *)0x0) goto code_r0x0c1a9ebe;
    piVar12 = (int *)0x0;
    do {
      if (((bVar2 ^ 0x18) & *(byte *)((int)piVar6 + 5)) == 0) {
        *(byte *)((int)piVar6 + 5) = bVar2 & 0x18 | *(byte *)((int)piVar6 + 5) & 0xc0;
        piVar10 = piVar6;
      }
      else {
        *piVar10 = *piVar6;
        FUN_0c1a8c0c(param_1);
      }
      piVar6 = (int *)*piVar10;
      piVar12 = (int *)((int)piVar12 + 1);
      if (piVar6 == (int *)0x0) goto code_r0x0c1a9ece;
    } while (piVar12 != (int *)0x64);
    break;
  case 4:
    piVar10 = *(int **)(iVar13 + 0x5c);
    if (piVar10 == (int *)0x0) {
      *(int *)(iVar13 + 0x5c) = iVar13 + 0x78;
      *(undefined1 *)(iVar13 + 0x4d) = 5;
      return (int *)0x0;
    }
    bVar2 = *(byte *)(iVar13 + 0x4c);
    piVar6 = (int *)*piVar10;
    iVar9 = *(int *)(iVar13 + 0xc);
    piVar12 = piVar6;
    piVar4 = piVar6;
    if (piVar6 == (int *)0x0) goto code_r0x0c1a9ebe;
    piVar12 = (int *)0x0;
    do {
      if (((bVar2 ^ 0x18) & *(byte *)((int)piVar6 + 5)) == 0) {
        *(byte *)((int)piVar6 + 5) = bVar2 & 0x18 | *(byte *)((int)piVar6 + 5) & 0xc0;
        piVar10 = piVar6;
      }
      else {
        *piVar10 = *piVar6;
        FUN_0c1a8c0c(param_1);
      }
      piVar6 = (int *)*piVar10;
      piVar12 = (int *)((int)piVar12 + 1);
      if (piVar6 == (int *)0x0) goto code_r0x0c1a9ece;
    } while (piVar12 != (int *)0x64);
    break;
  case 5:
    piVar10 = *(int **)(iVar13 + 0x5c);
    if (piVar10 == (int *)0x0) {
      *(undefined1 *)(iVar13 + 0x4d) = 6;
      return (int *)0x0;
    }
    bVar2 = *(byte *)(iVar13 + 0x4c);
    piVar6 = (int *)*piVar10;
    iVar9 = *(int *)(iVar13 + 0xc);
    piVar12 = piVar6;
    piVar4 = piVar6;
    if (piVar6 == (int *)0x0) goto code_r0x0c1a9ebe;
    piVar12 = (int *)0x0;
    do {
      if (((bVar2 ^ 0x18) & *(byte *)((int)piVar6 + 5)) == 0) {
        *(byte *)((int)piVar6 + 5) = bVar2 & 0x18 | *(byte *)((int)piVar6 + 5) & 0xc0;
        piVar10 = piVar6;
      }
      else {
        *piVar10 = *piVar6;
        FUN_0c1a8c0c(param_1);
      }
      piVar6 = (int *)*piVar10;
      piVar12 = (int *)((int)piVar12 + 1);
      if (piVar6 == (int *)0x0) goto code_r0x0c1a9ece;
    } while (piVar12 != (int *)0x64);
    break;
  case 6:
    if (*(char *)(iVar13 + 0x52) == '\0') {
      iVar5 = *(int *)(iVar13 + 0x20);
      iVar9 = iVar5;
      if (iVar5 < 0) {
        iVar9 = iVar5 + 3;
      }
      if (*(int *)(iVar13 + 0x1c) < iVar9 >> 2) {
        iVar9 = *(int *)(iVar13 + 0xc);
        FUN_0c1b1490(param_1,iVar5 / 2);
        *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + (*(int *)(iVar13 + 0xc) - iVar9);
      }
    }
    *(undefined1 *)(iVar13 + 0x4d) = 7;
    return (int *)0x0;
  case 7:
    if ((*(int *)(iVar13 + 0x78) != 0) && (uVar11 = (uint)*(byte *)(iVar13 + 0x52), uVar11 == 0)) {
      do {
        uVar11 = uVar11 + 1;
        FUN_0c1a8cf4(param_1);
        if (uVar11 == 10) {
          return (int *)0x1f4;
        }
      } while (*(int *)(iVar13 + 0x78) != 0);
      return (int *)(uVar11 * 0x32);
    }
    *(undefined1 *)(iVar13 + 0x4d) = 8;
    return (int *)0x0;
  case 8:
    *(undefined4 *)(iVar13 + 100) = 0;
    *(undefined4 *)(iVar13 + 0x68) = 0;
    *(undefined4 *)(iVar13 + 0x6c) = 0;
    *(undefined4 *)(iVar13 + 0x70) = 0;
    *(undefined4 *)(iVar13 + 0x74) = 0;
    if ((*(byte *)(*(int *)(iVar13 + 0xa0) + 5) & 0x18) != 0) {
      FUN_0c1a8a44(iVar13);
    }
    if (((int)((uint)*(byte *)(iVar13 + 0x30) << 0x19) < 0) &&
       ((*(byte *)(*(int *)(iVar13 + 0x28) + 5) & 0x18) != 0)) {
      FUN_0c1a8a44(iVar13);
    }
    if ((*(int *)(iVar13 + 0x10c) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x10c) + 5) & 0x18) != 0))
    {
      FUN_0c1a8a44(iVar13);
    }
    if ((*(int *)(iVar13 + 0x110) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x110) + 5) & 0x18) != 0))
    {
      FUN_0c1a8a44(iVar13);
    }
    if ((*(int *)(iVar13 + 0x114) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x114) + 5) & 0x18) != 0))
    {
      FUN_0c1a8a44(iVar13);
    }
    if ((*(int *)(iVar13 + 0x118) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x118) + 5) & 0x18) != 0))
    {
      FUN_0c1a8a44(iVar13);
    }
    if ((*(int *)(iVar13 + 0x11c) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x11c) + 5) & 0x18) != 0))
    {
      FUN_0c1a8a44(iVar13);
    }
    if ((*(int *)(iVar13 + 0x120) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x120) + 5) & 0x18) != 0))
    {
      FUN_0c1a8a44(iVar13);
    }
    if ((*(int *)(iVar13 + 0x124) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x124) + 5) & 0x18) != 0))
    {
      FUN_0c1a8a44(iVar13);
    }
    if ((*(int *)(iVar13 + 0x128) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x128) + 5) & 0x18) != 0))
    {
      FUN_0c1a8a44(iVar13);
    }
    if ((*(int *)(iVar13 + 300) != 0) && ((*(byte *)(*(int *)(iVar13 + 300) + 5) & 0x18) != 0)) {
      FUN_0c1a8a44(iVar13);
    }
    for (piVar10 = *(int **)(iVar13 + 0x78); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      while ((*(byte *)((int)piVar10 + 5) & 0x18) != 0) {
        FUN_0c1a8a44(iVar13,piVar10);
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto code_r0x0c1a9c94;
      }
    }
code_r0x0c1a9c94:
    *(undefined1 *)(iVar13 + 0x4d) = 0;
    return (int *)0x1;
  }
  piVar4 = (int *)(*(int *)(iVar13 + 0xc) - iVar9);
  piVar6 = piVar10;
code_r0x0c1a9ebe:
  *(int **)(iVar13 + 0x5c) = piVar6;
  *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + (int)piVar4;
  return piVar12;
code_r0x0c1a9ece:
  piVar4 = (int *)(*(int *)(iVar13 + 0xc) - iVar9);
  goto code_r0x0c1a9ebe;
}


