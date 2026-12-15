// FUN_0c5ed540 @ 0xc5ed540  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c5ed540(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  char cVar13;
  char cVar14;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0x15c) != 0) {
    do {
      piVar7 = *(int **)(param_1 + 0x154);
      if (piVar7[8] != piVar7[9]) {
LAB_0c5ed64c:
        iVar5 = (uint)*(byte *)(piVar7 + 2) << 0x1f;
        if (iVar5 < 0) {
          uVar3 = piVar7[3];
          iVar11 = piVar7[4];
          if (uVar3 < 0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
            iVar5 = (int)&uStack_34 + 1;
          }
          else {
            cVar14 = SCARRY4(uVar3,0x11);
            cVar13 = (int)(uVar3 + 0x11) < 0;
            if (0xffffffef < uVar3) {
              iVar11 = FUN_0ca47fd4();
              if (cVar13 == cVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if (iVar5 == 0) {
                uStack_34 = *(undefined4 *)(iVar11 + 0x144);
                FUN_0ca4ef40(6,0,0x2cc3ffa4,0x2cc3f990,0x2cc3ff90);
                if (piVar7[0x51] == 0) {
                  FUN_0c5eca8c(piVar7);
                }
                else {
                  piVar4 = (int *)piVar7[0x50];
                  piVar6 = (int *)piVar4[1];
                  iVar5 = piVar4[2];
                  *(int **)(*piVar4 + 4) = piVar6;
                  *piVar6 = *piVar4;
                  piVar7[0x51] = piVar7[0x51] + -1;
                  FUN_0c9c1eac(piVar4,0xc);
                  FUN_0c5eab88(piVar7[1],iVar5);
                  uStack_34 = piVar7[0x51];
                  FUN_0ca4ef40(6,0,0x2cc3fbbc,0x2cc3f990,0x2cc3fbe0);
                }
              }
              else if (iVar5 == 5) {
                func_0x0c596e18(iVar11 + 0x20,0,0x80);
                *(undefined1 *)((int)piVar7 + 0xa1) = 0;
                uVar2 = FUN_0c5ed540(piVar7);
                return uVar2;
              }
              return 0;
            }
            uVar10 = uVar3 + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c9c1e5c(uVar10);
            uStack_34 = uVar10 | 1;
            uStack_30 = uVar3;
            iStack_2c = iVar5;
          }
          func_0x0c595c58(iVar5,iVar11,uVar3 + 1);
        }
        else {
          uStack_34 = piVar7[2];
          uStack_30 = piVar7[3];
          iStack_2c = piVar7[4];
        }
        if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) {
          uVar3 = piVar7[6];
        }
        else {
          uVar3 = (uint)(*(byte *)(piVar7 + 5) >> 1);
        }
        if (uVar3 == 0) {
          FUN_0c5ed1fc(&uStack_34,0,piVar7[9] + -0xc);
          iVar5 = piVar7[9];
          if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
            FUN_0c9c1eac(*(undefined4 *)(iVar5 + -4),*(uint *)(iVar5 + -0xc) & 0xfffffffe);
          }
          piVar7[9] = iVar5 + -0xc;
        }
        else {
          FUN_0c5ed1fc(&uStack_34,0,piVar7 + 5);
          if ((*(byte *)(piVar7 + 5) & 1) == 0) {
            *(ushort *)(piVar7 + 5) = *(byte *)(piVar7 + 5) & 1;
          }
          else {
            *(undefined1 *)piVar7[7] = 0;
            piVar7[6] = 0;
          }
        }
        if ((int)((uint)*(byte *)(piVar7 + 2) << 0x1f) < 0) {
          iVar5 = piVar7[4];
        }
        else {
          iVar5 = (int)piVar7 + 9;
        }
        FUN_0ca46938(param_1 + 0x20,0x80,0x2cbcdb0c,iVar5);
        iVar5 = iStack_2c;
        if (-1 < (int)(uStack_34 << 0x1f)) {
          iVar5 = (int)&uStack_34 + 1;
        }
        FUN_0c5edafc(param_1,iVar5);
        if ((int)(uStack_34 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
        }
        return 0;
      }
      if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) {
        uVar3 = piVar7[6];
      }
      else {
        uVar3 = (uint)(*(byte *)(piVar7 + 5) >> 1);
      }
      if (uVar3 != 0) goto LAB_0c5ed64c;
      if ((int)((uint)*(byte *)(piVar7 + 2) << 0x1f) < 0) {
        pcVar9 = (char *)piVar7[4];
        if ((char *)piVar7[4] == (char *)0x0) {
          pcVar9 = (char *)(param_1 + 0x20);
        }
      }
      else {
        pcVar9 = (char *)((int)piVar7 + 9);
      }
      if (*pcVar9 != '\0') {
        FUN_0c561a7c(pcVar9,0xc5eaff9,0,1);
        FUN_0ca4ef40(3,0,0x2cc3fa54,pcVar9);
        FUN_0ca46c70(pcVar9);
        piVar7 = *(int **)(param_1 + 0x154);
      }
      piVar4 = (int *)piVar7[1];
      *(int **)(*piVar7 + 4) = piVar4;
      *piVar4 = *piVar7;
      *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + -1;
      puVar12 = (uint *)piVar7[8];
      if (puVar12 != (uint *)0x0) {
        puVar8 = (uint *)piVar7[9];
        if (puVar12 != puVar8) {
          do {
            while (puVar1 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
              puVar8 = puVar1;
              if (puVar12 == puVar1) goto LAB_0c5ed5de;
            }
            FUN_0c9c1eac(puVar8[-1],*puVar1 & 0xfffffffe);
            puVar8 = puVar1;
          } while (puVar12 != puVar1);
LAB_0c5ed5de:
          puVar8 = (uint *)piVar7[8];
        }
        piVar7[9] = (int)puVar12;
        FUN_0c9c1eac(puVar8,piVar7[10] - (int)puVar8);
      }
      if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar7[7],piVar7[5] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar7 + 2) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar7[4],piVar7[2] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar7,0x2c);
    } while (*(int *)(param_1 + 0x15c) != 0);
  }
  FUN_0c5eca8c(param_1);
  return 2;
}


