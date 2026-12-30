// FUN_0c36ecdc @ 0xc36ecdc  (thumb)

void FUN_0c36ecdc(uint *param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar11;
  
  do {
    piVar2 = (int *)FUN_0c688864(param_1,param_2);
    do {
      puVar9 = (uint *)unaff_r7[3];
      if (unaff_r7[4] - (int)puVar9 != 0x24) goto LAB_0c36ed74;
      if ((int)((uint)(byte)puVar9[3] << 0x1f) < 0) {
        if (puVar9[4] != 0) {
          uVar5 = puVar9[4] - 1;
          if (uVar5 < 0xfffffff0) {
            pbVar10 = (byte *)(puVar9[5] + 1);
            goto LAB_0c36ecfc;
          }
        }
      }
      else {
        uVar5 = (uint)(byte)((byte)puVar9[3] >> 1);
        if (uVar5 != 0) {
          pbVar10 = (byte *)((int)puVar9 + 0xe);
          uVar5 = uVar5 - 1;
LAB_0c36ecfc:
          if (uVar5 < 0xb) {
            *(byte *)(unaff_r7 + 9) = (byte)(uVar5 << 1);
            pbVar6 = (byte *)((int)unaff_r7 + 0x25);
            if (uVar5 != 0) goto LAB_0c36ef8c;
          }
          else {
            uVar11 = uVar5 + 0x10 & 0xfffffff0;
            pbVar6 = (byte *)FUN_0c689664(uVar11);
            unaff_r7[9] = uVar11 | 1;
            unaff_r7[10] = uVar5;
            unaff_r7[0xb] = (uint)pbVar6;
LAB_0c36ef8c:
            pbVar6 = (byte *)func_0x0c4c7d80(pbVar6,pbVar10,uVar5);
          }
          pbVar6[uVar5] = 0;
          if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
            pbVar10 = (byte *)unaff_r7[0xb];
          }
          else {
            pbVar10 = (byte *)((int)unaff_r7 + 0x25);
          }
          uVar1 = sgateway(pbVar10,0,10);
          uVar5 = unaff_r7[9];
          *(undefined1 *)(unaff_r6 + 4) = uVar1;
          if ((int)((uint)(byte)uVar5 << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
          }
          piVar2 = (int *)FUN_0c1245bc();
          if (*piVar2 == 0x22) {
            uVar5 = unaff_r7[3];
            if ((int)((uint)*(byte *)(uVar5 + 0xc) << 0x1f) < 0) {
              iVar7 = *(int *)(uVar5 + 0x14);
            }
            else {
              iVar7 = uVar5 + 0xd;
            }
            FUN_0c130d20(3,0x2cb71930,0x2cb71484,iVar7);
          }
          iVar7 = FUN_0c15d314(unaff_r7[3] + 0xc,0x6e,0);
          if (iVar7 == -1) {
            puVar9 = (uint *)unaff_r7[3];
          }
          else {
            puVar9 = (uint *)unaff_r7[3];
            *(char *)(unaff_r6 + 4) = -*(char *)(unaff_r6 + 4);
          }
LAB_0c36ed74:
          if (puVar9 != (uint *)0x0) {
            puVar3 = puVar9;
            puVar8 = (uint *)unaff_r7[4];
            if ((uint *)unaff_r7[4] != puVar9) {
              do {
                puVar3 = puVar8 + -3;
                if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
                  FUN_0c688864(puVar8[-1],*puVar3 & 0xfffffffe);
                }
                puVar8 = puVar3;
              } while (puVar3 != puVar9);
              puVar3 = (uint *)unaff_r7[3];
            }
            unaff_r7[4] = (uint)puVar9;
            FUN_0c688864(puVar3,unaff_r7[5] - (int)puVar3);
          }
          if (-1 < (int)((uint)(byte)*unaff_r7 << 0x1f)) {
            return;
          }
          FUN_0c688864(unaff_r7[2],*unaff_r7 & 0xfffffffe);
          return;
        }
      }
LAB_0c36eeec:
      do {
        uVar4 = heapcheck(piVar2);
        iVar7 = FUN_0c15da8c(uVar4,0,0xffffffff,0x2cbb0254);
        if (iVar7 == 0) {
          uVar5 = unaff_r7[6];
          *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) & 0xfc;
          piVar2 = (int *)0x0;
        }
        else {
          uVar5 = unaff_r7[6];
          piVar2 = (int *)(uVar5 + 0x24);
          if ((int)((uint)*(byte *)(uVar5 + 0x24) << 0x1f) < 0) {
            uVar11 = *(uint *)(uVar5 + 0x28);
          }
          else {
            uVar11 = (uint)(*(byte *)(uVar5 + 0x24) >> 1);
          }
          if (uVar11 == 6) {
            iVar7 = FUN_0c15da8c(piVar2,0,0xffffffff,0x2cb7cdb8);
            if (iVar7 == 0) {
              uVar5 = unaff_r7[6];
              *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) & 0xfc | 1;
              piVar2 = (int *)0x0;
              goto LAB_0c36ec36;
            }
            uVar5 = unaff_r7[6];
            piVar2 = (int *)(uVar5 + 0x24);
            if ((int)((uint)*(byte *)(uVar5 + 0x24) << 0x1f) < 0) {
              uVar11 = *(uint *)(uVar5 + 0x28);
            }
            else {
              uVar11 = (uint)(*(byte *)(uVar5 + 0x24) >> 1);
            }
          }
          if (uVar11 == 3) {
            iVar7 = FUN_0c15da8c(piVar2,0,0xffffffff,0x2cb38000);
            if (iVar7 == 0) {
              uVar5 = unaff_r7[6];
              *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) & 0xfc | 2;
              piVar2 = (int *)0x0;
              goto LAB_0c36ec36;
            }
            uVar5 = unaff_r7[6];
            piVar2 = (int *)(uVar5 + 0x24);
            if ((int)((uint)*(byte *)(uVar5 + 0x24) << 0x1f) < 0) {
              uVar11 = *(uint *)(uVar5 + 0x28);
            }
            else {
              uVar11 = (uint)(*(byte *)(uVar5 + 0x24) >> 1);
            }
          }
          if (uVar11 == 5) {
            piVar2 = (int *)FUN_0c15da8c(piVar2,0,0xffffffff,0x2cb7ffa8);
            if (piVar2 == (int *)0x0) {
              uVar5 = unaff_r7[6];
              *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) | 3;
            }
            else {
              uVar5 = unaff_r7[6];
            }
          }
        }
LAB_0c36ec36:
        if ((int)((uint)*(byte *)(uVar5 + 0x30) << 0x1f) < 0) {
          if (*(int *)(uVar5 + 0x34) != 0) {
            uVar11 = *(int *)(uVar5 + 0x34) - 1;
            iVar7 = *(int *)(uVar5 + 0x38) + 1;
            if (uVar11 < 0xfffffff0) goto joined_r0x0c36ee36;
          }
          goto LAB_0c36eeec;
        }
        uVar11 = (uint)(*(byte *)(uVar5 + 0x30) >> 1);
      } while (uVar11 == 0);
      uVar11 = uVar11 - 1;
      iVar7 = uVar5 + 0x32;
joined_r0x0c36ee36:
      if (uVar11 < 0xb) {
        *(byte *)(unaff_r7 + 9) = (byte)(uVar11 << 1);
        pbVar10 = (byte *)((int)unaff_r7 + 0x25);
        if (uVar11 != 0) goto LAB_0c36ee54;
      }
      else {
        uVar5 = uVar11 + 0x10 & 0xfffffff0;
        pbVar10 = (byte *)FUN_0c689664(uVar5);
        unaff_r7[9] = uVar5 | 1;
        unaff_r7[10] = uVar11;
        unaff_r7[0xb] = (uint)pbVar10;
LAB_0c36ee54:
        pbVar10 = (byte *)func_0x0c4c7d80(pbVar10,iVar7,uVar11);
      }
      pbVar10[uVar11] = 0;
      if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
        pbVar10 = (byte *)unaff_r7[0xb];
      }
      else {
        pbVar10 = (byte *)((int)unaff_r7 + 0x25);
      }
      uVar1 = sgateway(pbVar10,0,10);
      uVar5 = unaff_r7[9];
      *(undefined1 *)(unaff_r6 + 5) = uVar1;
      if ((int)((uint)(byte)uVar5 << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
      }
      piVar2 = (int *)FUN_0c1245bc();
      if (*piVar2 == 0x22) {
        uVar5 = unaff_r7[6];
        if ((int)((uint)*(byte *)(uVar5 + 0x24) << 0x1f) < 0) {
          iVar7 = *(int *)(uVar5 + 0x2c);
        }
        else {
          iVar7 = uVar5 + 0x25;
        }
        piVar2 = (int *)FUN_0c130d20(3,0x2cb7191c,0x2cb71484,iVar7);
      }
      puVar9 = (uint *)unaff_r7[6];
    } while (puVar9 == (uint *)0x0);
    param_1 = (uint *)unaff_r7[7];
    if (puVar9 != param_1) {
      do {
        while (puVar3 = param_1 + -3, (int)((uint)(byte)*puVar3 << 0x1f) < 0) {
          FUN_0c688864(param_1[-1],*puVar3 & 0xfffffffe);
          param_1 = puVar3;
          if (puVar9 == puVar3) goto LAB_0c36ecd2;
        }
        param_1 = puVar3;
      } while (puVar9 != puVar3);
LAB_0c36ecd2:
      param_1 = (uint *)unaff_r7[6];
    }
    param_2 = unaff_r7[8] - (int)param_1;
    unaff_r7[7] = (uint)puVar9;
  } while( true );
}


