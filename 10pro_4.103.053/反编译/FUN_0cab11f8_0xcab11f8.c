// FUN_0cab11f8 @ 0xcab11f8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0cab11f8(uint param_1,int param_2,undefined1 param_3,int param_4,ushort param_5,uint param_6,
            undefined1 param_7,undefined1 param_8,code *param_9,int param_10,code *param_11,
            int param_12)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *extraout_r1;
  byte *extraout_r1_00;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar9;
  
  uVar15 = (uint)param_5;
  if ((param_4 == 0) || (uVar15 == 0)) {
    iVar6 = FUN_0caaf2b4(0x2cd075e0);
    if (iVar6 != 0) {
      FUN_0c1e805c(0x2cd07e24);
    }
  }
  else if (param_6 < 0xb) {
    iVar6 = *(int *)(iRam200ef12c + 4);
    iVar12 = iRam200ef12c;
    if (iRam200ef12c != 0x200ef128) {
      while (iVar7 = iVar6, piVar14 = *(int **)(iVar12 + 0xc),
            *(ushort *)((int)piVar14 + 6) != param_1) {
        iVar6 = *(int *)(iVar7 + 4);
        iVar12 = iVar7;
        if (iVar7 == 0x200ef128) goto LAB_0cab1540;
      }
      if (*(char *)((int)piVar14 + 0x6b) == '\0') {
        iVar6 = FUN_0caaf2b4(0x2cd075e0);
        if (iVar6 != 0) {
          FUN_0c1e805c(0x2cd07e94);
        }
        goto LAB_0cab14a8;
      }
      if (((uint)*(ushort *)(piVar14 + 0x1c) <= uVar15 + 1) || (0x7ffe < uVar15)) {
        iVar6 = FUN_0caaf2b4(0x2cd075e0);
        if (iVar6 != 0) {
          FUN_0c1e805c(0x2cd07eb8);
        }
        goto LAB_0cab14a8;
      }
      if (*piVar14 == 0) {
        iVar16 = piVar14[10];
        iVar7 = *(int *)(iVar16 + 4);
        iVar12 = *(int *)(iVar7 + 4);
        iVar6 = 0;
        if (iVar16 == iVar7) goto LAB_0cab12bc;
      }
      else {
        FUN_0c1e80b8();
        iVar16 = piVar14[10];
        iVar6 = *piVar14;
        iVar7 = *(int *)(iVar16 + 4);
        iVar12 = *(int *)(iVar7 + 4);
        if (iVar7 == iVar16) {
          if (iVar6 != 0) {
            FUN_0c1e80ec();
          }
          goto LAB_0cab12bc;
        }
      }
      iVar10 = 0;
      do {
        iVar13 = iVar12;
        if ((*(byte *)(*(int *)(iVar7 + 0x10) + 2) & 0xf) == 3) {
          iVar10 = iVar10 + (uint)*(ushort *)(*(int *)(iVar7 + 0x10) + 4);
        }
        iVar12 = *(int *)(iVar13 + 4);
        iVar7 = iVar13;
      } while (iVar13 != iVar16);
      if (iVar6 != 0) {
        FUN_0c1e80ec();
      }
      if (0x9000 < iVar10) {
        iVar6 = FUN_0caaf2b4(0x2cd075e0);
        if (iVar6 != 0) {
          FUN_0c1e805c(0x2cd07edc);
        }
        goto LAB_0cab14a8;
      }
LAB_0cab12bc:
      piVar4 = (int *)FUN_0caaf8c4(3,uVar15 + 2 & 0xffff);
      if (piVar4 == (int *)0x0) goto LAB_0cab14a8;
      *(char *)(piVar4[4] + 8) = (char)param_2;
      *(undefined1 *)(piVar4[4] + 9) = param_3;
      func_0x0cbbb388(piVar4[4] + 10,param_4,uVar15);
      uVar11 = 0;
      iVar6 = piVar4[4];
      pbVar9 = (byte *)(iVar6 + 8);
      do {
        pbVar8 = pbVar9 + 1;
        uVar11 = (uint)*(ushort *)(((*pbVar9 ^ uVar11) & 0xff) * 2 + 0x2ce466f0) ^ uVar11 >> 8;
        pbVar9 = pbVar8;
      } while (pbVar8 != (byte *)(uVar15 + 10 + iVar6));
      *(short *)(iVar6 + 6) = (short)uVar11;
      piVar4[9] = (int)param_9;
      *(undefined1 *)((int)piVar4 + 0x41) = param_8;
      piVar4[0xb] = (int)param_11;
      *(char *)(piVar4 + 8) = (char)param_2;
      piVar4[3] = param_6;
      piVar4[2] = (int)piVar14;
      *(undefined1 *)(piVar4 + 0x10) = param_7;
      piVar4[10] = param_10;
      piVar4[0xc] = param_12;
      if (*piVar14 != 0) {
        FUN_0c1e80b8();
        pbVar8 = extraout_r1;
      }
      piVar5 = (int *)piVar14[10];
      piVar3 = (int *)((int *)piVar5[1])[1];
      piVar2 = (int *)piVar5[1];
      do {
        piVar1 = piVar3;
        if (piVar5 == piVar2) {
          *piVar4 = *piVar5;
          piVar4[1] = (int)piVar5;
          *(int **)(*piVar5 + 4) = piVar4;
          *piVar5 = (int)piVar4;
LAB_0cab139e:
          if ((*piVar14 == 0) || (FUN_0c1e80ec(), pbVar8 = extraout_r1_00, *piVar14 == 0)) {
            iVar12 = piVar14[10];
            iVar6 = *(int *)(iVar12 + 4);
            if (iVar6 != iVar12) {
              pbVar8 = (byte *)0x0;
            }
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar6 == iVar12) goto LAB_0cab1426;
          }
          else {
            FUN_0c1e80b8();
            iVar12 = piVar14[10];
            iVar6 = *(int *)(iVar12 + 4);
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar6 == iVar12) {
              if (*piVar14 != 0) {
                FUN_0c1e80ec();
              }
              goto LAB_0cab1426;
            }
            pbVar8 = (byte *)*piVar14;
          }
          iVar16 = 0;
          do {
            iVar10 = iVar7;
            if ((*(byte *)(*(int *)(iVar6 + 0x10) + 2) & 0xf) == 3) {
              iVar16 = iVar16 + (uint)*(ushort *)(*(int *)(iVar6 + 0x10) + 4);
            }
            iVar7 = *(int *)(iVar10 + 4);
            iVar6 = iVar10;
          } while (iVar10 != iVar12);
          if (pbVar8 != (byte *)0x0) {
            FUN_0c1e80ec(pbVar8);
          }
          if (iVar16 < 0x8001) {
LAB_0cab1426:
            if ((param_2 == 1) && (*(char *)((int)piVar14 + 0x6a) != '\0')) {
              *(undefined1 *)(piVar14 + 0x1a) = 0;
              if (piVar14[0x16] != 0) {
                *(undefined1 *)((int)piVar14 + 0x6a) = 0;
                FUN_0c1e7488();
              }
              *(undefined1 *)((int)piVar14 + 0x6a) = 0;
              uVar15 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar15) {
                FUN_0c1e805c(0x2cd079d0,*(undefined1 *)((int)piVar14 + 0x69));
              }
              FUN_0cab04bc(piVar14,*(undefined1 *)((int)piVar14 + 0x69),1);
            }
            FUN_0caafda0(piVar14);
            return 0;
          }
          if (piVar14[4] == 0) {
            return 0;
          }
          iVar6 = piVar14[0x17];
          *(undefined1 *)(piVar14 + 1) = 1;
          if (iVar6 == 0) {
            FUN_0c1e7328(piVar14 + 0x17,0xcaafcb1);
            iVar6 = piVar14[0x17];
            if (iVar6 == 0) goto LAB_0cab1408;
          }
          piVar14[0x18] = 0;
          FUN_0c1e73e0(iVar6,100,piVar14);
LAB_0cab1408:
          (*(code *)piVar14[4])(param_1,(char)piVar14[1]);
          return 0;
        }
        pbVar8 = (byte *)(*(byte *)(piVar2[4] + 2) & 0xf);
        if (((pbVar8 == (byte *)0x3) &&
            (pbVar8 = (byte *)(uint)*(byte *)((int)piVar2 + 0x39), pbVar8 == (byte *)0x0)) &&
           (pbVar8 = (byte *)piVar2[3], (int)pbVar8 < piVar4[3])) {
          *piVar4 = *piVar2;
          piVar4[1] = (int)piVar2;
          *(int **)(*piVar2 + 4) = piVar4;
          *piVar2 = (int)piVar4;
          goto LAB_0cab139e;
        }
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      } while( true );
    }
LAB_0cab1540:
    iVar6 = FUN_0caaf2b4(0x2cd075e0);
    if (iVar6 != 0) {
      FUN_0c1e805c(0x2cd07e70,param_1);
    }
  }
  else {
    iVar6 = FUN_0caaf2b4(0x2cd075e0);
    if (iVar6 != 0) {
      FUN_0c1e805c(0x2cd07e4c);
    }
  }
LAB_0cab14a8:
  if (param_11 != (code *)0x0) {
    (*param_11)(param_1,0xffffffff,param_12);
  }
  if (param_9 != (code *)0x0) {
    (*param_9)(param_1,0xffffffff,param_10);
  }
  return 0xffffffff;
}


