// FUN_0c7fcfb0 @ 0xc7fcfb0  (thumb)

void FUN_0c7fcfb0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_r4;
  int unaff_r5;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_r6;
  undefined4 *puVar8;
  int unaff_r8;
  int iVar9;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      (**(code **)(*unaff_r6 + 8))(unaff_r6);
      FUN_0c15ca60(unaff_r6);
    }
    do {
      if (unaff_r8 == unaff_r5) {
        unaff_r4[0x15] = unaff_r8;
        FUN_0c688864(unaff_r4[0x14],unaff_r4[0x16] - unaff_r4[0x14]);
        puVar8 = (undefined4 *)unaff_r4[0x11];
        if (puVar8 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)unaff_r4[0xb];
          puVar8 = (undefined4 *)unaff_r4[0xc];
          if (puVar4 == puVar8) {
            unaff_r4[0xf] = 0;
            goto LAB_0c7fd03e;
          }
        }
        else {
          piVar5 = (int *)*puVar8;
          if (piVar5 != (int *)0x0) {
            if (*piVar5 != 0) {
              FUN_0c7fc074();
            }
            if (piVar5[1] != 0) {
              FUN_0c7fc074();
            }
            FUN_0c688864(piVar5,0x18);
          }
          piVar5 = (int *)puVar8[1];
          if (piVar5 != (int *)0x0) {
            if (*piVar5 != 0) {
              FUN_0c7fc074();
            }
            if (piVar5[1] != 0) {
              FUN_0c7fc074();
            }
            FUN_0c688864(piVar5,0x18);
          }
          FUN_0c688864(puVar8,0x18);
          puVar4 = (undefined4 *)unaff_r4[0xb];
          puVar8 = (undefined4 *)unaff_r4[0xc];
          if (puVar4 == puVar8) {
            uVar2 = 0;
            unaff_r4[0xf] = 0;
            goto joined_r0x0c7fd17a;
          }
        }
        uVar2 = unaff_r4[0xe];
        iVar9 = puVar4[unaff_r4[0xf] + uVar2 >> 9] + (unaff_r4[0xf] + uVar2 & 0x1ff) * 8;
        iVar1 = puVar4[uVar2 >> 9] + (uVar2 & 0x1ff) * 8;
        piVar5 = puVar4 + (uVar2 >> 9);
        if (iVar1 != iVar9) {
          do {
            piVar7 = *(int **)(iVar1 + 4);
            if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)(*piVar7 + 8))(piVar7);
              FUN_0c15ca60(piVar7);
            }
            iVar1 = iVar1 + 8;
            if (iVar1 - *piVar5 == 0x1000) {
              iVar1 = piVar5[1];
              piVar5 = piVar5 + 1;
            }
          } while (iVar9 != iVar1);
          puVar4 = (undefined4 *)unaff_r4[0xb];
          puVar8 = (undefined4 *)unaff_r4[0xc];
        }
        unaff_r4[0xf] = 0;
        uVar2 = (int)puVar8 - (int)puVar4;
        while (8 < uVar2) {
          FUN_0c688864(*puVar4,0x1000);
          puVar8 = (undefined4 *)unaff_r4[0xc];
          puVar4 = (undefined4 *)(unaff_r4[0xb] + 4);
          unaff_r4[0xb] = (int)puVar4;
          uVar2 = (int)puVar8 - (int)puVar4;
        }
joined_r0x0c7fd17a:
        if ((int)uVar2 >> 2 == 1) {
          unaff_r4[0xe] = 0x100;
        }
        else if ((int)uVar2 >> 2 == 2) {
          unaff_r4[0xe] = 0x200;
        }
LAB_0c7fd03e:
        if (puVar4 != puVar8) {
          do {
            puVar6 = puVar4 + 1;
            FUN_0c688864(*puVar4,0x1000);
            puVar4 = puVar6;
          } while (puVar6 != puVar8);
          puVar4 = (undefined4 *)unaff_r4[0xb];
          puVar8 = (undefined4 *)unaff_r4[0xc];
        }
        while (puVar4 != puVar8) {
          puVar8 = puVar8 + -1;
          unaff_r4[0xc] = (int)puVar8;
        }
        iVar1 = unaff_r4[10];
        if (iVar1 != 0) {
          FUN_0c688864(iVar1,unaff_r4[0xd] - iVar1);
        }
        iVar1 = unaff_r4[7];
        if (iVar1 != 0) {
          unaff_r4[8] = iVar1;
          FUN_0c688864(iVar1,unaff_r4[9] - iVar1);
        }
        puVar8 = (undefined4 *)unaff_r4[1];
        puVar4 = (undefined4 *)unaff_r4[2];
        unaff_r4[5] = 0;
        uVar2 = (int)puVar4 - (int)puVar8;
        while (8 < uVar2) {
          FUN_0c688864(*puVar8,0x1000);
          puVar4 = (undefined4 *)unaff_r4[2];
          puVar8 = (undefined4 *)(unaff_r4[1] + 4);
          unaff_r4[1] = (int)puVar8;
          uVar2 = (int)puVar4 - (int)puVar8;
        }
        if ((int)uVar2 >> 2 == 1) {
          unaff_r4[4] = 0x800;
        }
        else if ((int)uVar2 >> 2 == 2) {
          unaff_r4[4] = 0x1000;
        }
        if (puVar8 == puVar4) goto LAB_0c7fd0d2;
        do {
          puVar6 = puVar8 + 1;
          FUN_0c688864(*puVar8,0x1000);
          puVar8 = puVar6;
        } while (puVar6 != puVar4);
        puVar8 = (undefined4 *)unaff_r4[1];
        puVar4 = (undefined4 *)unaff_r4[2];
        if (puVar8 != puVar4) {
          do {
            puVar4 = puVar4 + -1;
            unaff_r4[2] = (int)puVar4;
LAB_0c7fd0d2:
          } while (puVar8 != puVar4);
        }
        iVar1 = *unaff_r4;
        if (iVar1 != 0) {
          FUN_0c688864(iVar1,unaff_r4[3] - iVar1);
        }
        return;
      }
      unaff_r6 = *(int **)(unaff_r5 + -8);
      unaff_r5 = unaff_r5 + -0xc;
    } while (unaff_r6 == (int *)0x0);
    iVar1 = unaff_r6[1];
    unaff_r6[1] = iVar1 + -1;
    in_ZR = iVar1 == 0;
  } while( true );
}


