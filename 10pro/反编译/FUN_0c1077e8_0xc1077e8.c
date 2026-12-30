// FUN_0c1077e8 @ 0xc1077e8  (thumb)

int FUN_0c1077e8(int param_1,char *param_2,int *param_3)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  
  iVar7 = iRam200b24ac;
  if (((param_1 == 0) || (param_3 == (int *)0x0)) || (param_2 == (char *)0x0)) {
    FUN_0c124180(0x2cb26390,0x288,0);
LAB_0c10794a:
    FUN_0c124180(0x2cb26390,0x2d2,0);
LAB_0c107956:
    FUN_0c124180(0x2cb26390,0x2da);
  }
  else {
    if (*param_2 != '\0') {
      uVar3 = func_0x0c4c85b0(param_2);
      if (bRam200eefa8 != 0) {
        uVar10 = 0;
        iVar7 = iRam200eefac;
        do {
          iVar4 = Gch(*(undefined4 *)(iVar7 + uVar10 * 0xc),param_2,0);
          iVar7 = iRam200eefac;
          if (iVar4 == 0) {
            iVar7 = *(int *)(iRam200eefac + uVar10 * 0xc + 4);
            if ((iVar7 == 0) || (pcVar8 = *(code **)(iVar7 + 0x18), pcVar8 == (code *)0x0))
            goto LAB_0c10794a;
            iVar7 = (*pcVar8)(param_2,param_3);
            if (iVar7 != 0) {
              return iVar7;
            }
            if (*param_3 != 0) {
              *(uint *)(*param_3 + 0x10) = iRam200eefac + uVar10 * 0xc;
              return 0;
            }
            goto LAB_0c107956;
          }
          iVar4 = FUN_0c130c48(*(undefined4 *)(iRam200eefac + uVar10 * 0xc),param_2,uVar3);
          if (iVar4 == 0) {
            iVar7 = screen_init(0x1c);
            if (iVar7 == 0) goto LAB_0c107960;
            *(undefined4 *)(iVar7 + 0x18) = 0x2cb31d9c;
            *(short *)(iVar7 + 10) = (short)uVar10;
            *(short *)(iVar7 + 0x16) = (short)uVar10;
            *(undefined1 *)(iVar7 + 0x14) = 0;
            *(undefined4 *)(iVar7 + 0x10) = 0;
            uVar6 = (uint)bRam200eefa8;
            *(char *)(iVar7 + 0x15) = (char)uVar3;
            *(undefined1 *)(iVar7 + 8) = 1;
            *param_3 = iVar7;
            break;
          }
          uVar6 = (uint)bRam200eefa8;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)uVar6);
        if (uVar10 != uVar6) {
          return 0;
        }
      }
      return -2;
    }
    iVar4 = screen_init((iRam200b24ac + 8) * 4);
    if (iVar4 != 0) {
      *(undefined2 *)(iVar4 + 10) = 0;
      *(short *)(iVar4 + 0xc) = (short)iVar7;
      FUN_0c145e54(&UNK_0c1c7679,iVar4);
      uVar2 = *(ushort *)(iVar4 + 10);
      *(undefined2 *)(iVar4 + 10) = 0;
      *(ushort *)(iVar4 + 0xc) = uVar2;
      if (uVar2 != 0) {
        iVar7 = uVar2 - 1;
        piVar11 = (int *)(iVar4 + 0x1c) + iVar7;
        do {
          piVar9 = (int *)(iVar4 + 0x1c);
          if (0 < iVar7) {
            do {
              iVar5 = *piVar9;
              piVar1 = piVar9 + 1;
              if (*piVar1 < iVar5) {
                *piVar9 = *piVar1;
                *piVar1 = iVar5;
              }
              piVar9 = piVar1;
            } while (piVar1 != piVar11);
          }
          piVar11 = piVar11 + -1;
          iVar7 = iVar7 + -1;
        } while (piVar11 != (int *)(iVar4 + 0x18));
      }
      *(undefined1 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(iVar4 + 0x18) = 0x2cb31d9c;
      *param_3 = iVar4;
      return 0;
    }
  }
LAB_0c107960:
  FUN_0c130d20(3,0x2cb263dc,0x2ccbf574);
  return -0xc;
}


