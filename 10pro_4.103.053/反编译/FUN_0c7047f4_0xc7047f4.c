// FUN_0c7047f4 @ 0xc7047f4  (thumb)

void FUN_0c7047f4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint *puStack_34;
  undefined4 *puStack_30;
  int aiStack_2c [2];
  
  puStack_30 = (undefined4 *)0x0;
  aiStack_2c[0] = 0;
  iVar1 = FUN_0c704334(&puStack_30,aiStack_2c);
  if (((iVar1 != 0) && (puStack_30 != (undefined4 *)0x0)) && (aiStack_2c[0] != 0)) {
    puVar2 = (undefined4 *)(param_1 + 0xa8);
    iVar6 = 0;
    puStack_34 = (uint *)(param_1 + 0x88);
    puVar11 = (uint *)(aiStack_2c[0] + -4);
    puVar10 = puStack_30 + 1;
    iVar1 = param_1;
    puVar12 = puStack_30;
    do {
      puVar11 = puVar11 + 1;
      uVar4 = *puVar11;
      uVar3 = uVar4;
      if (0x13 < (int)uVar4) {
        uVar3 = 0x14;
      }
      puStack_34 = puStack_34 + 1;
      *puStack_34 = uVar3;
      if (0 < (int)uVar4) {
        if (((int)uVar4 < 8) || (puVar2 == puVar10)) {
          iVar7 = 0;
          puVar8 = puVar12 + -1;
          puVar5 = (undefined4 *)(iVar1 + 0xa4);
          do {
            puVar8 = puVar8 + 1;
            iVar7 = iVar7 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = *puVar8;
          } while (iVar7 < (int)uVar3);
        }
        else {
          uVar9 = puVar12[1];
          *puVar2 = *puVar12;
          puVar2[1] = uVar9;
          uVar9 = puVar12[3];
          *(undefined4 *)(iVar1 + 0xb0) = puVar12[2];
          *(undefined4 *)(iVar1 + 0xb4) = uVar9;
          uVar9 = puVar12[5];
          *(undefined4 *)(iVar1 + 0xb8) = puVar12[4];
          *(undefined4 *)(iVar1 + 0xbc) = uVar9;
          uVar4 = uVar3 >> 1;
          uVar9 = puVar12[7];
          *(undefined4 *)(iVar1 + 0xc0) = puVar12[6];
          *(undefined4 *)(iVar1 + 0xc4) = uVar9;
          if (uVar4 != 4) {
            uVar9 = puVar12[9];
            *(undefined4 *)(iVar1 + 200) = puVar12[8];
            *(undefined4 *)(iVar1 + 0xcc) = uVar9;
            if (uVar4 != 5) {
              uVar9 = puVar12[10];
              *(undefined4 *)(iVar1 + 0xd4) = puVar12[0xb];
              *(undefined4 *)(iVar1 + 0xd0) = uVar9;
              if (uVar4 != 6) {
                uVar9 = puVar12[0xc];
                *(undefined4 *)(iVar1 + 0xdc) = puVar12[0xd];
                *(undefined4 *)(iVar1 + 0xd8) = uVar9;
                if (uVar4 != 7) {
                  uVar9 = puVar12[0xe];
                  *(undefined4 *)(iVar1 + 0xe4) = puVar12[0xf];
                  *(undefined4 *)(iVar1 + 0xe0) = uVar9;
                  if (uVar4 != 8) {
                    uVar9 = puVar12[0x10];
                    *(undefined4 *)(iVar1 + 0xec) = puVar12[0x11];
                    *(undefined4 *)(iVar1 + 0xe8) = uVar9;
                    if (uVar4 == 10) {
                      uVar9 = puVar12[0x13];
                      *(undefined4 *)(iVar1 + 0xf0) = puVar12[0x12];
                      *(undefined4 *)(iVar1 + 0xf4) = uVar9;
                      goto LAB_0c704888;
                    }
                  }
                }
              }
            }
          }
          if ((int)(uVar3 << 0x1f) < 0) {
            *(undefined4 *)(param_1 + ((uVar3 & 0xfffffffe) + iVar6 * 0x14) * 4 + 0xa8) =
                 puStack_30[iVar6 * 0x20 + (uVar3 & 0xfffffffe)];
          }
        }
      }
LAB_0c704888:
      iVar6 = iVar6 + 1;
      puVar12 = puVar12 + 0x20;
      iVar1 = iVar1 + 0x50;
      puVar10 = puVar10 + 0x20;
      puVar2 = puVar2 + 0x14;
    } while (iVar6 != 7);
  }
  return;
}


