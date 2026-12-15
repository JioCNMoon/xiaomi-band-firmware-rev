// FUN_0c7047ec @ 0xc7047ec  (thumb)

void FUN_0c7047ec(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  uint *puStack_34;
  int *piStack_30;
  int aiStack_2c [2];
  
  if (*param_1 == 0) {
    return;
  }
  piStack_30 = (int *)0x0;
  aiStack_2c[0] = 0;
  iVar1 = FUN_0c704334(&piStack_30,aiStack_2c);
  if (((iVar1 != 0) && (piStack_30 != (int *)0x0)) && (aiStack_2c[0] != 0)) {
    piVar10 = param_1 + 0x2a;
    iVar1 = 0;
    puStack_34 = (uint *)(param_1 + 0x22);
    puVar9 = (uint *)(aiStack_2c[0] + -4);
    piVar8 = piStack_30 + 1;
    piVar7 = param_1;
    piVar11 = piStack_30;
    do {
      puVar9 = puVar9 + 1;
      uVar3 = *puVar9;
      uVar2 = uVar3;
      if (0x13 < (int)uVar3) {
        uVar2 = 0x14;
      }
      puStack_34 = puStack_34 + 1;
      *puStack_34 = uVar2;
      if (0 < (int)uVar3) {
        if (((int)uVar3 < 8) || (piVar10 == piVar8)) {
          iVar5 = 0;
          piVar6 = piVar11 + -1;
          piVar4 = piVar7 + 0x29;
          do {
            piVar6 = piVar6 + 1;
            iVar5 = iVar5 + 1;
            piVar4 = piVar4 + 1;
            *piVar4 = *piVar6;
          } while (iVar5 < (int)uVar2);
        }
        else {
          iVar5 = piVar11[1];
          *piVar10 = *piVar11;
          piVar10[1] = iVar5;
          iVar5 = piVar11[3];
          piVar7[0x2c] = piVar11[2];
          piVar7[0x2d] = iVar5;
          iVar5 = piVar11[5];
          piVar7[0x2e] = piVar11[4];
          piVar7[0x2f] = iVar5;
          uVar3 = uVar2 >> 1;
          iVar5 = piVar11[7];
          piVar7[0x30] = piVar11[6];
          piVar7[0x31] = iVar5;
          if (uVar3 != 4) {
            iVar5 = piVar11[9];
            piVar7[0x32] = piVar11[8];
            piVar7[0x33] = iVar5;
            if (uVar3 != 5) {
              iVar5 = piVar11[10];
              piVar7[0x35] = piVar11[0xb];
              piVar7[0x34] = iVar5;
              if (uVar3 != 6) {
                iVar5 = piVar11[0xc];
                piVar7[0x37] = piVar11[0xd];
                piVar7[0x36] = iVar5;
                if (uVar3 != 7) {
                  iVar5 = piVar11[0xe];
                  piVar7[0x39] = piVar11[0xf];
                  piVar7[0x38] = iVar5;
                  if (uVar3 != 8) {
                    iVar5 = piVar11[0x10];
                    piVar7[0x3b] = piVar11[0x11];
                    piVar7[0x3a] = iVar5;
                    if (uVar3 == 10) {
                      iVar5 = piVar11[0x13];
                      piVar7[0x3c] = piVar11[0x12];
                      piVar7[0x3d] = iVar5;
                      goto LAB_0c704888;
                    }
                  }
                }
              }
            }
          }
          if ((int)(uVar2 << 0x1f) < 0) {
            param_1[(uVar2 & 0xfffffffe) + iVar1 * 0x14 + 0x2a] =
                 piStack_30[iVar1 * 0x20 + (uVar2 & 0xfffffffe)];
          }
        }
      }
LAB_0c704888:
      iVar1 = iVar1 + 1;
      piVar11 = piVar11 + 0x20;
      piVar7 = piVar7 + 0x14;
      piVar8 = piVar8 + 0x20;
      piVar10 = piVar10 + 0x14;
    } while (iVar1 != 7);
  }
  return;
}


