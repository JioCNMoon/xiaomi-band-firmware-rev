// FUN_0c107734 @ 0xc107734  (FUN_0c3a2658)

int FUN_0c107734(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  undefined8 uVar14;
  
  piVar8 = *(int **)(param_1 + 0x14);
  if (piVar8 != (int *)0x0) {
    pcVar9 = *(code **)(*(int *)(*piVar8 + 4) + 0xc);
    if (pcVar9 != (code *)0x0) {
      iVar3 = (*pcVar9)();
      return iVar3;
    }
    return 0;
  }
  iVar3 = func_0x0c124180(0x2cb26390,0x20b);
  piVar8[0xe] = iVar3;
  piVar8 = *(int **)(iVar3 + 0x14);
  if (piVar8 != (int *)0x0) {
    iVar3 = (**(code **)(*(int *)(*piVar8 + 4) + 8))();
    return iVar3;
  }
  uVar14 = func_0x0c124180(0x2cb26390,0x1f6);
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  piVar8[0xe] = (int)uVar14;
  if (((int)uVar14 != 0) && (iVar3 != 0)) {
    if ((*(int *)(iVar3 + 0x10) != 0) &&
       (pcVar9 = *(code **)(*(int *)(*(int *)(iVar3 + 0x10) + 4) + 0x1c), pcVar9 != (code *)0x0)) {
      iVar3 = (*pcVar9)();
      return iVar3;
    }
    func_0x0c138ff8(iVar3);
    return 0;
  }
  iVar7 = 0;
  iVar3 = func_0x0c124180(0x2cb26390,0x31e);
  *(int *)(iVar7 + 0x38) = iVar3;
  piVar8 = *(int **)(iVar3 + 0x14);
  if (piVar8 != (int *)0x0) {
    pcVar9 = *(code **)(*(int *)(*piVar8 + 4) + 4);
    if (pcVar9 != (code *)0x0) {
      iVar7 = (*pcVar9)();
      *(undefined4 *)(iVar3 + 0x14) = 0;
      return iVar7;
    }
    func_0x0c138ff8(piVar8);
    *(undefined4 *)(iVar3 + 0x14) = 0;
    return 0;
  }
  uVar14 = func_0x0c124180(0x2cb26390,0x1d7);
  pcVar6 = (char *)((ulonglong)uVar14 >> 0x20);
  piVar8[0xe] = (int)uVar14;
  iVar3 = iRam200b24ac;
  if ((((int)uVar14 == 0) || (piVar8 == (int *)0x0)) || (pcVar6 == (char *)0x0)) {
    func_0x0c124180(0x2cb26390,0x288,0);
LAB_0c10794a:
    func_0x0c124180(0x2cb26390,0x2d2,0);
LAB_0c107956:
    func_0x0c124180(0x2cb26390,0x2da);
  }
  else {
    if (*pcVar6 != '\0') {
      uVar4 = func_0x0c4c85b0(pcVar6);
      if (bRam200eefa8 != 0) {
        uVar12 = 0;
        iVar3 = iRam200eefac;
        do {
          iVar7 = func_0x0c127010(*(undefined4 *)(iVar3 + uVar12 * 0xc),pcVar6,0);
          iVar3 = iRam200eefac;
          if (iVar7 == 0) {
            iVar3 = *(int *)(iRam200eefac + uVar12 * 0xc + 4);
            if ((iVar3 == 0) || (pcVar9 = *(code **)(iVar3 + 0x18), pcVar9 == (code *)0x0))
            goto LAB_0c10794a;
            iVar3 = (*pcVar9)(pcVar6,piVar8);
            if (iVar3 != 0) {
              return iVar3;
            }
            if (*piVar8 != 0) {
              *(uint *)(*piVar8 + 0x10) = iRam200eefac + uVar12 * 0xc;
              return 0;
            }
            goto LAB_0c107956;
          }
          iVar7 = func_0x0c130c48(*(undefined4 *)(iRam200eefac + uVar12 * 0xc),pcVar6,uVar4);
          if (iVar7 == 0) {
            iVar3 = func_0x0c1390bc(0x1c);
            if (iVar3 == 0) goto LAB_0c107960;
            *(undefined4 *)(iVar3 + 0x18) = 0x2cb31d9c;
            *(short *)(iVar3 + 10) = (short)uVar12;
            *(short *)(iVar3 + 0x16) = (short)uVar12;
            *(undefined1 *)(iVar3 + 0x14) = 0;
            *(undefined4 *)(iVar3 + 0x10) = 0;
            uVar10 = (uint)bRam200eefa8;
            *(char *)(iVar3 + 0x15) = (char)uVar4;
            *(undefined1 *)(iVar3 + 8) = 1;
            *piVar8 = iVar3;
            break;
          }
          uVar10 = (uint)bRam200eefa8;
          uVar12 = uVar12 + 1;
        } while ((int)uVar12 < (int)uVar10);
        if (uVar12 != uVar10) {
          return 0;
        }
      }
      return -2;
    }
    iVar7 = func_0x0c1390bc((iRam200b24ac + 8) * 4);
    if (iVar7 != 0) {
      *(undefined2 *)(iVar7 + 10) = 0;
      *(short *)(iVar7 + 0xc) = (short)iVar3;
      func_0x0c145e54(&UNK_0c1c7679,iVar7);
      uVar2 = *(ushort *)(iVar7 + 10);
      *(undefined2 *)(iVar7 + 10) = 0;
      *(ushort *)(iVar7 + 0xc) = uVar2;
      if (uVar2 != 0) {
        iVar3 = uVar2 - 1;
        piVar13 = (int *)(iVar7 + 0x1c) + iVar3;
        do {
          piVar11 = (int *)(iVar7 + 0x1c);
          if (0 < iVar3) {
            do {
              iVar5 = *piVar11;
              piVar1 = piVar11 + 1;
              if (*piVar1 < iVar5) {
                *piVar11 = *piVar1;
                *piVar1 = iVar5;
              }
              piVar11 = piVar1;
            } while (piVar1 != piVar13);
          }
          piVar13 = piVar13 + -1;
          iVar3 = iVar3 + -1;
        } while (piVar13 != (int *)(iVar7 + 0x18));
      }
      *(undefined1 *)(iVar7 + 0x14) = 0;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 *)(iVar7 + 0x18) = 0x2cb31d9c;
      *piVar8 = iVar7;
      return 0;
    }
  }
LAB_0c107960:
  func_0x0c130d20(3,0x2cb263dc,0x2ccbf574);
  return -0xc;
}


