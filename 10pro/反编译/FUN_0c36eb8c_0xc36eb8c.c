// FUN_0c36eb8c @ 0xc36eb8c  (thumb)

void FUN_0c36eb8c(void)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int unaff_r6;
  uint *unaff_r7;
  
  piVar2 = (int *)FUN_0c1245bc();
  if (*piVar2 == 0x22) {
    pbVar6 = (byte *)unaff_r7[6];
    if ((int)((uint)*pbVar6 << 0x1f) < 0) {
      pbVar6 = *(byte **)(pbVar6 + 8);
    }
    else {
      pbVar6 = pbVar6 + 1;
    }
    FUN_0c130d20(3,0x2cb718ec,0x2cb71484,pbVar6);
  }
  uVar3 = unaff_r7[6];
  if ((int)((uint)*(byte *)(uVar3 + 0xc) << 0x1f) < 0) {
    iVar4 = *(int *)(uVar3 + 0x14);
  }
  else {
    iVar4 = uVar3 + 0xd;
  }
  uVar3 = sgateway(iVar4,0,10);
  *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) & 3 | (byte)((uVar3 & 0x3f) << 2);
  piVar2 = (int *)FUN_0c1245bc();
  if (*piVar2 == 0x22) {
    uVar3 = unaff_r7[6];
    if ((int)((uint)*(byte *)(uVar3 + 0xc) << 0x1f) < 0) {
      iVar4 = *(int *)(uVar3 + 0x14);
    }
    else {
      iVar4 = uVar3 + 0xd;
    }
    FUN_0c130d20(3,0x2cb71900,0x2cb71484,iVar4);
  }
  uVar3 = unaff_r7[6];
  if ((int)((uint)*(byte *)(uVar3 + 0x18) << 0x1f) < 0) {
    iVar4 = *(int *)(uVar3 + 0x20);
  }
  else {
    iVar4 = uVar3 + 0x19;
  }
  uVar5 = sgateway(iVar4,0,10);
  *(undefined4 *)(unaff_r6 + 7) = uVar5;
  piVar2 = (int *)FUN_0c1245bc();
  if (*piVar2 == 0x22) {
    uVar3 = unaff_r7[6];
    if ((int)((uint)*(byte *)(uVar3 + 0xc) << 0x1f) < 0) {
      iVar4 = *(int *)(uVar3 + 0x14);
    }
    else {
      iVar4 = uVar3 + 0xd;
    }
    FUN_0c130d20(3,0x2cb71900,0x2cb71484,iVar4);
  }
  uVar3 = unaff_r7[6];
  iVar4 = uVar3 + 0x24;
  if ((int)((uint)*(byte *)(uVar3 + 0x24) << 0x1f) < 0) {
    uVar8 = *(uint *)(uVar3 + 0x28);
  }
  else {
    uVar8 = (uint)(*(byte *)(uVar3 + 0x24) >> 1);
  }
  if (uVar8 == 6) goto LAB_0c36eef0;
joined_r0x0c36ebfc:
  do {
    if (uVar8 == 3) {
      iVar4 = FUN_0c15da8c(iVar4,0,0xffffffff,0x2cb38000);
      if (iVar4 != 0) {
        uVar3 = unaff_r7[6];
        iVar4 = uVar3 + 0x24;
        if ((int)((uint)*(byte *)(uVar3 + 0x24) << 0x1f) < 0) {
          uVar8 = *(uint *)(uVar3 + 0x28);
        }
        else {
          uVar8 = (uint)(*(byte *)(uVar3 + 0x24) >> 1);
        }
        goto LAB_0c36ec30;
      }
      uVar3 = unaff_r7[6];
      *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) & 0xfc | 2;
    }
    else {
LAB_0c36ec30:
      if (uVar8 == 5) {
        iVar4 = FUN_0c15da8c(iVar4,0,0xffffffff,0x2cb7ffa8);
        if (iVar4 == 0) {
          uVar3 = unaff_r7[6];
          *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) | 3;
        }
        else {
          uVar3 = unaff_r7[6];
        }
      }
    }
LAB_0c36ec36:
    if ((int)((uint)*(byte *)(uVar3 + 0x30) << 0x1f) < 0) {
      if (*(int *)(uVar3 + 0x34) != 0) {
        uVar8 = *(int *)(uVar3 + 0x34) - 1;
        iVar4 = *(int *)(uVar3 + 0x38) + 1;
        if (uVar8 < 0xfffffff0) {
          if (10 < uVar8) goto LAB_0c36ee3a;
LAB_0c36ec5e:
          *(byte *)(unaff_r7 + 9) = (byte)(uVar8 << 1);
          pbVar6 = (byte *)((int)unaff_r7 + 0x25);
          if (uVar8 != 0) goto LAB_0c36ee54;
          goto LAB_0c36ec6e;
        }
      }
    }
    else {
      uVar8 = (uint)(*(byte *)(uVar3 + 0x30) >> 1);
      if (uVar8 != 0) {
        uVar8 = uVar8 - 1;
        iVar4 = uVar3 + 0x32;
        if (uVar8 < 0xb) goto LAB_0c36ec5e;
LAB_0c36ee3a:
        uVar3 = uVar8 + 0x10 & 0xfffffff0;
        pbVar6 = (byte *)FUN_0c689664(uVar3);
        unaff_r7[9] = uVar3 | 1;
        unaff_r7[10] = uVar8;
        unaff_r7[0xb] = (uint)pbVar6;
LAB_0c36ee54:
        pbVar6 = (byte *)func_0x0c4c7d80(pbVar6,iVar4,uVar8);
LAB_0c36ec6e:
        pbVar6[uVar8] = 0;
        if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
          pbVar6 = (byte *)unaff_r7[0xb];
        }
        else {
          pbVar6 = (byte *)((int)unaff_r7 + 0x25);
        }
        uVar1 = sgateway(pbVar6,0,10);
        uVar3 = unaff_r7[9];
        *(undefined1 *)(unaff_r6 + 5) = uVar1;
        if ((int)((uint)(byte)uVar3 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
        }
        piVar2 = (int *)FUN_0c1245bc();
        if (*piVar2 == 0x22) {
          uVar3 = unaff_r7[6];
          if ((int)((uint)*(byte *)(uVar3 + 0x24) << 0x1f) < 0) {
            iVar4 = *(int *)(uVar3 + 0x2c);
          }
          else {
            iVar4 = uVar3 + 0x25;
          }
          FUN_0c130d20(3,0x2cb7191c,0x2cb71484,iVar4);
        }
        puVar11 = (uint *)unaff_r7[6];
        if (puVar11 != (uint *)0x0) {
          puVar9 = (uint *)unaff_r7[7];
          if (puVar11 != puVar9) {
            do {
              while (puVar10 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar10 << 0x1f)) {
                puVar9 = puVar10;
                if (puVar11 == puVar10) goto LAB_0c36ecd2;
              }
              FUN_0c688864(puVar9[-1],*puVar10 & 0xfffffffe);
              puVar9 = puVar10;
            } while (puVar11 != puVar10);
LAB_0c36ecd2:
            puVar9 = (uint *)unaff_r7[6];
          }
          unaff_r7[7] = (uint)puVar11;
          FUN_0c688864(puVar9,unaff_r7[8] - (int)puVar9);
        }
        puVar11 = (uint *)unaff_r7[3];
        if (unaff_r7[4] - (int)puVar11 != 0x24) goto LAB_0c36ed74;
        if ((int)((uint)(byte)puVar11[3] << 0x1f) < 0) {
          if (puVar11[4] != 0) {
            uVar3 = puVar11[4] - 1;
            if (uVar3 < 0xfffffff0) {
              pbVar6 = (byte *)(puVar11[5] + 1);
              goto LAB_0c36ecfc;
            }
          }
        }
        else {
          uVar3 = (uint)(byte)((byte)puVar11[3] >> 1);
          if (uVar3 != 0) {
            pbVar6 = (byte *)((int)puVar11 + 0xe);
            uVar3 = uVar3 - 1;
LAB_0c36ecfc:
            if (uVar3 < 0xb) {
              *(byte *)(unaff_r7 + 9) = (byte)(uVar3 << 1);
              pbVar7 = (byte *)((int)unaff_r7 + 0x25);
              if (uVar3 != 0) goto LAB_0c36ef8c;
            }
            else {
              uVar8 = uVar3 + 0x10 & 0xfffffff0;
              pbVar7 = (byte *)FUN_0c689664(uVar8);
              unaff_r7[9] = uVar8 | 1;
              unaff_r7[10] = uVar3;
              unaff_r7[0xb] = (uint)pbVar7;
LAB_0c36ef8c:
              pbVar7 = (byte *)func_0x0c4c7d80(pbVar7,pbVar6,uVar3);
            }
            pbVar7[uVar3] = 0;
            if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
              pbVar6 = (byte *)unaff_r7[0xb];
            }
            else {
              pbVar6 = (byte *)((int)unaff_r7 + 0x25);
            }
            uVar1 = sgateway(pbVar6,0,10);
            uVar3 = unaff_r7[9];
            *(undefined1 *)(unaff_r6 + 4) = uVar1;
            if ((int)((uint)(byte)uVar3 << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
            }
            piVar2 = (int *)FUN_0c1245bc();
            if (*piVar2 == 0x22) {
              uVar3 = unaff_r7[3];
              if ((int)((uint)*(byte *)(uVar3 + 0xc) << 0x1f) < 0) {
                iVar4 = *(int *)(uVar3 + 0x14);
              }
              else {
                iVar4 = uVar3 + 0xd;
              }
              FUN_0c130d20(3,0x2cb71930,0x2cb71484,iVar4);
            }
            iVar4 = FUN_0c15d314(unaff_r7[3] + 0xc,0x6e,0);
            if (iVar4 == -1) {
              puVar11 = (uint *)unaff_r7[3];
            }
            else {
              puVar11 = (uint *)unaff_r7[3];
              *(char *)(unaff_r6 + 4) = -*(char *)(unaff_r6 + 4);
            }
LAB_0c36ed74:
            if (puVar11 != (uint *)0x0) {
              puVar9 = puVar11;
              puVar10 = (uint *)unaff_r7[4];
              if ((uint *)unaff_r7[4] != puVar11) {
                do {
                  puVar9 = puVar10 + -3;
                  if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
                    FUN_0c688864(puVar10[-1],*puVar9 & 0xfffffffe);
                  }
                  puVar10 = puVar9;
                } while (puVar9 != puVar11);
                puVar9 = (uint *)unaff_r7[3];
              }
              unaff_r7[4] = (uint)puVar11;
              FUN_0c688864(puVar9,unaff_r7[5] - (int)puVar9);
            }
            if ((int)((uint)(byte)*unaff_r7 << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[2],*unaff_r7 & 0xfffffffe);
              return;
            }
            return;
          }
        }
      }
    }
    iVar4 = heapcheck();
LAB_0c36eef0:
    iVar4 = FUN_0c15da8c(iVar4,0,0xffffffff,0x2cbb0254);
    if (iVar4 == 0) {
      uVar3 = unaff_r7[6];
      *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) & 0xfc;
      goto LAB_0c36ec36;
    }
    uVar3 = unaff_r7[6];
    iVar4 = uVar3 + 0x24;
    if ((int)((uint)*(byte *)(uVar3 + 0x24) << 0x1f) < 0) {
      uVar8 = *(uint *)(uVar3 + 0x28);
    }
    else {
      uVar8 = (uint)(*(byte *)(uVar3 + 0x24) >> 1);
    }
    if (uVar8 != 6) goto joined_r0x0c36ebfc;
    iVar4 = FUN_0c15da8c(iVar4,0,0xffffffff,0x2cb7cdb8);
    if (iVar4 == 0) {
      uVar3 = unaff_r7[6];
      *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) & 0xfc | 1;
      goto LAB_0c36ec36;
    }
    uVar3 = unaff_r7[6];
    iVar4 = uVar3 + 0x24;
    if ((int)((uint)*(byte *)(uVar3 + 0x24) << 0x1f) < 0) {
      uVar8 = *(uint *)(uVar3 + 0x28);
    }
    else {
      uVar8 = (uint)(*(byte *)(uVar3 + 0x24) >> 1);
    }
  } while( true );
}


