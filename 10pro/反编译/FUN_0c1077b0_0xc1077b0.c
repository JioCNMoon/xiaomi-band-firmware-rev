// FUN_0c1077b0 @ 0xc1077b0  (thumb)

int FUN_0c1077b0(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  code *pcVar11;
  uint uVar12;
  int *piVar13;
  undefined8 uVar14;
  
  piVar8 = *(int **)(param_1 + 0x14);
  if (piVar8 != (int *)0x0) {
    pcVar11 = *(code **)(*(int *)(*piVar8 + 4) + 4);
    if (pcVar11 != (code *)0x0) {
      iVar3 = (*pcVar11)();
      *(undefined4 *)(param_1 + 0x14) = 0;
      return iVar3;
    }
    aod_alarm_cb(piVar8);
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  uVar14 = FUN_0c124180(0x2cb26390,0x1d7);
  pcVar7 = (char *)((ulonglong)uVar14 >> 0x20);
  piVar8[0xe] = (int)uVar14;
  iVar3 = iRam200b24ac;
  if ((((int)uVar14 == 0) || (piVar8 == (int *)0x0)) || (pcVar7 == (char *)0x0)) {
    FUN_0c124180(0x2cb26390,0x288,0);
LAB_0c10794a:
    FUN_0c124180(0x2cb26390,0x2d2,0);
LAB_0c107956:
    FUN_0c124180(0x2cb26390,0x2da);
  }
  else {
    if (*pcVar7 != '\0') {
      uVar4 = func_0x0c4c85b0(pcVar7);
      if (bRam200eefa8 != 0) {
        uVar12 = 0;
        iVar3 = iRam200eefac;
        do {
          iVar5 = Gch(*(undefined4 *)(iVar3 + uVar12 * 0xc),pcVar7,0);
          iVar3 = iRam200eefac;
          if (iVar5 == 0) {
            iVar3 = *(int *)(iRam200eefac + uVar12 * 0xc + 4);
            if ((iVar3 == 0) || (pcVar11 = *(code **)(iVar3 + 0x18), pcVar11 == (code *)0x0))
            goto LAB_0c10794a;
            iVar3 = (*pcVar11)(pcVar7,piVar8);
            if (iVar3 != 0) {
              return iVar3;
            }
            if (*piVar8 != 0) {
              *(uint *)(*piVar8 + 0x10) = iRam200eefac + uVar12 * 0xc;
              return 0;
            }
            goto LAB_0c107956;
          }
          iVar5 = FUN_0c130c48(*(undefined4 *)(iRam200eefac + uVar12 * 0xc),pcVar7,uVar4);
          if (iVar5 == 0) {
            iVar3 = screen_init(0x1c);
            if (iVar3 == 0) goto LAB_0c107960;
            *(undefined4 *)(iVar3 + 0x18) = 0x2cb31d9c;
            *(short *)(iVar3 + 10) = (short)uVar12;
            *(short *)(iVar3 + 0x16) = (short)uVar12;
            *(undefined1 *)(iVar3 + 0x14) = 0;
            *(undefined4 *)(iVar3 + 0x10) = 0;
            uVar9 = (uint)bRam200eefa8;
            *(char *)(iVar3 + 0x15) = (char)uVar4;
            *(undefined1 *)(iVar3 + 8) = 1;
            *piVar8 = iVar3;
            break;
          }
          uVar9 = (uint)bRam200eefa8;
          uVar12 = uVar12 + 1;
        } while ((int)uVar12 < (int)uVar9);
        if (uVar12 != uVar9) {
          return 0;
        }
      }
      return -2;
    }
    iVar5 = screen_init((iRam200b24ac + 8) * 4);
    if (iVar5 != 0) {
      *(undefined2 *)(iVar5 + 10) = 0;
      *(short *)(iVar5 + 0xc) = (short)iVar3;
      FUN_0c145e54(&UNK_0c1c7679,iVar5);
      uVar2 = *(ushort *)(iVar5 + 10);
      *(undefined2 *)(iVar5 + 10) = 0;
      *(ushort *)(iVar5 + 0xc) = uVar2;
      if (uVar2 != 0) {
        iVar3 = uVar2 - 1;
        piVar13 = (int *)(iVar5 + 0x1c) + iVar3;
        do {
          piVar10 = (int *)(iVar5 + 0x1c);
          if (0 < iVar3) {
            do {
              iVar6 = *piVar10;
              piVar1 = piVar10 + 1;
              if (*piVar1 < iVar6) {
                *piVar10 = *piVar1;
                *piVar1 = iVar6;
              }
              piVar10 = piVar1;
            } while (piVar1 != piVar13);
          }
          piVar13 = piVar13 + -1;
          iVar3 = iVar3 + -1;
        } while (piVar13 != (int *)(iVar5 + 0x18));
      }
      *(undefined1 *)(iVar5 + 0x14) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x18) = 0x2cb31d9c;
      *piVar8 = iVar5;
      return 0;
    }
  }
LAB_0c107960:
  FUN_0c130d20(3,0x2cb263dc,0x2ccbf574);
  return -0xc;
}


