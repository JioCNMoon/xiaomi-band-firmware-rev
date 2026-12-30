// FUN_0c3edcf4 @ 0xc3edcf4  (thumb)

undefined4 FUN_0c3edcf4(int param_1)

{
  uint *puVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  bool bVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0x160) != 0) {
    do {
      piVar6 = *(int **)(param_1 + 0x158);
      if (piVar6[8] != piVar6[9]) {
LAB_0c3eddfe:
        if ((int)((uint)*(byte *)(piVar6 + 2) << 0x1f) < 0) {
          uVar3 = piVar6[3];
          iVar5 = piVar6[4];
          if (uVar3 < 0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
            iVar2 = (int)&uStack_34 + 1;
          }
          else {
            if (0xffffffef < uVar3) {
              heapcheck();
              return uStack_38;
            }
            uVar9 = uVar3 + 0x10 & 0xfffffff0;
            iVar2 = FUN_0c689664(uVar9);
            uStack_34 = uVar9 | 1;
            uStack_30 = uVar3;
            iStack_2c = iVar2;
          }
          func_0x0c4c7d80(iVar2,iVar5,uVar3 + 1);
        }
        else {
          uStack_34 = piVar6[2];
          uStack_30 = piVar6[3];
          iStack_2c = piVar6[4];
        }
        if ((int)((uint)*(byte *)(piVar6 + 5) << 0x1f) < 0) {
          uVar3 = piVar6[6];
        }
        else {
          uVar3 = (uint)(*(byte *)(piVar6 + 5) >> 1);
        }
        if (uVar3 == 0) {
          FUN_0c3edb94(&uStack_34,0,piVar6[9] + -0xc);
          iVar5 = piVar6[9];
          if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(iVar5 + -4),*(uint *)(iVar5 + -0xc) & 0xfffffffe);
          }
          piVar6[9] = iVar5 + -0xc;
        }
        else {
          FUN_0c3edb94(&uStack_34,0,piVar6 + 5);
          if ((*(byte *)(piVar6 + 5) & 1) == 0) {
            *(ushort *)(piVar6 + 5) = *(byte *)(piVar6 + 5) & 1;
          }
          else {
            *(undefined1 *)piVar6[7] = 0;
            piVar6[6] = 0;
          }
          bVar11 = (int)((uint)*(byte *)(piVar6 + 2) << 0x1f) < 0;
          iVar5 = extraout_r1;
          if (bVar11) {
            iVar5 = piVar6[4];
          }
          if (!bVar11) {
            iVar5 = (int)piVar6 + 9;
          }
          FUN_0c130bd8(param_1 + 0x20,iVar5,0x7f);
        }
        iVar5 = iStack_2c;
        if (-1 < (int)(uStack_34 << 0x1f)) {
          iVar5 = (int)&uStack_34 + 1;
        }
        FUN_0c3ee284(param_1,iVar5);
        if ((int)(uStack_34 << 0x1f) < 0) {
          FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
        }
        return 0;
      }
      if ((int)((uint)*(byte *)(piVar6 + 5) << 0x1f) < 0) {
        uVar3 = piVar6[6];
      }
      else {
        uVar3 = (uint)(*(byte *)(piVar6 + 5) >> 1);
      }
      if (uVar3 != 0) goto LAB_0c3eddfe;
      if ((int)((uint)*(byte *)(piVar6 + 2) << 0x1f) < 0) {
        pcVar8 = (char *)piVar6[4];
        if ((char *)piVar6[4] == (char *)0x0) {
          pcVar8 = (char *)(param_1 + 0x20);
        }
      }
      else {
        pcVar8 = (char *)((int)piVar6 + 9);
      }
      if (*pcVar8 != '\0') {
        FUN_0c36f73c(pcVar8,&UNK_0c4abd65,0,1);
        FUN_0c130d20(3,0x2cb81708,pcVar8);
        hostname(pcVar8);
        piVar6 = *(int **)(param_1 + 0x158);
      }
      piVar4 = (int *)piVar6[1];
      *(int **)(*piVar6 + 4) = piVar4;
      *piVar4 = *piVar6;
      *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + -1;
      puVar10 = (uint *)piVar6[8];
      if (puVar10 != (uint *)0x0) {
        puVar7 = (uint *)piVar6[9];
        if (puVar10 != puVar7) {
          do {
            while (puVar1 = puVar7 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar7[-1],*puVar1 & 0xfffffffe);
              puVar7 = puVar1;
              if (puVar10 == puVar1) goto LAB_0c3edd90;
            }
            puVar7 = puVar1;
          } while (puVar10 != puVar1);
LAB_0c3edd90:
          puVar7 = (uint *)piVar6[8];
        }
        piVar6[9] = (int)puVar10;
        FUN_0c688864(puVar7,piVar6[10] - (int)puVar7);
      }
      if ((int)((uint)*(byte *)(piVar6 + 5) << 0x1f) < 0) {
        FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar6 + 2) << 0x1f) < 0) {
        FUN_0c688864(piVar6[4],piVar6[2] & 0xfffffffe);
      }
      FUN_0c688864(piVar6,0x2c);
    } while (*(int *)(param_1 + 0x160) != 0);
  }
  FUN_0c3ed4e4(param_1);
  return 2;
}


