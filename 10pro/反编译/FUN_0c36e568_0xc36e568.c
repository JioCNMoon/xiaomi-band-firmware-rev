// FUN_0c36e568 @ 0xc36e568  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c36e568(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint *puVar2;
  undefined1 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *unaff_r5;
  uint *puVar11;
  undefined4 uStack_48;
  uint *puStack_44;
  int iStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  int iStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  int iStack_1c;
  
  bVar1 = *param_1;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar9 = *(uint **)(param_1 + 4);
    if (puVar9 < (uint *)0xe) goto LAB_0c36e7d2;
    unaff_r5 = *(uint **)(param_1 + 8);
    puVar9 = (uint *)((int)puVar9 + -0xe);
    if ((uint *)0xffffffef < puVar9) goto LAB_0c36e7d2;
    param_1 = (byte *)((int)unaff_r5 + 0xe);
    if (puVar9 < (uint *)0xb) goto LAB_0c36e598;
LAB_0c36e774:
    iVar8 = FUN_0c689664((uint)(puVar9 + 4) & 0xfffffff0);
    uStack_48 = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
    puStack_44 = puVar9;
    iStack_40 = iVar8;
LAB_0c36e78e:
    iVar8 = func_0x0c4c7d80(iVar8,param_1,puVar9);
  }
  else {
    puVar9 = (uint *)(uint)(bVar1 >> 1);
    if (bVar1 < 0x1c) goto LAB_0c36e7d2;
    puVar9 = (uint *)((int)puVar9 + -0xe);
    param_1 = param_1 + 0xf;
    if ((uint *)0xa < puVar9) goto LAB_0c36e774;
LAB_0c36e598:
    uStack_48 = CONCAT31(uStack_48._1_3_,(char)((int)puVar9 << 1));
    iVar8 = (int)&uStack_48 + 1;
    if (puVar9 != (uint *)0x0) goto LAB_0c36e78e;
  }
  *(byte *)(iVar8 + (int)puVar9) = 0;
  uStack_24 = 0x2f02;
  FUN_0c36f8d0(&puStack_3c,&uStack_48,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  puVar9 = puStack_38;
  if (puStack_3c == puStack_38) {
joined_r0x0c36ead2:
    puVar11 = puVar9;
    puVar10 = puStack_3c;
    if (puVar9 != (uint *)0x0) {
joined_r0x0c36e724:
      while (puVar2 = puStack_38, puStack_3c = puVar9, puVar2 != puVar11) {
        puStack_38 = puVar2 + -3;
        puVar9 = puVar10;
        if ((int)((uint)(byte)*puStack_38 << 0x1f) < 0) {
          puStack_3c = puVar10;
          FUN_0c688864(puVar2[-1],*puStack_38 & 0xfffffffe);
          puVar9 = puStack_3c;
          puVar10 = puStack_3c;
        }
      }
LAB_0c36e736:
      FUN_0c688864(puStack_3c,iStack_34 - (int)puStack_3c);
    }
LAB_0c36e740:
    if ((int)(uStack_48 << 0x1f) < 0) {
      FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
      return;
    }
    return;
  }
  uStack_24 = 0x5f02;
  FUN_0c36f8d0(&puStack_30,puStack_38 + -3,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  if ((int)((uint)(byte)*puStack_30 << 0x1f) < 0) {
    pbVar4 = (byte *)puStack_30[2];
  }
  else {
    pbVar4 = (byte *)((int)puStack_30 + 1);
  }
  uVar5 = FUN_0c12c2f0(pbVar4,0,10);
  *param_2 = uVar5;
  piVar6 = (int *)FUN_0c1245bc();
  if (*piVar6 == 0x22) {
    if ((int)((uint)(byte)*puStack_30 << 0x1f) < 0) {
      pbVar4 = (byte *)puStack_30[2];
    }
    else {
      pbVar4 = (byte *)((int)puStack_30 + 1);
    }
    FUN_0c130d20(3,0x2cb718ec,0x2cb71484,pbVar4);
  }
  if ((int)((uint)(byte)puStack_30[3] << 0x1f) < 0) {
    pbVar4 = (byte *)puStack_30[5];
  }
  else {
    pbVar4 = (byte *)((int)puStack_30 + 0xd);
  }
  uVar7 = sgateway(pbVar4,0,10);
  *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0x83 | (byte)((uVar7 & 0x1f) << 2);
  piVar6 = (int *)FUN_0c1245bc();
  if (*piVar6 == 0x22) {
    if ((int)((uint)(byte)puStack_30[3] << 0x1f) < 0) {
      pbVar4 = (byte *)puStack_30[5];
    }
    else {
      pbVar4 = (byte *)((int)puStack_30 + 0xd);
    }
    FUN_0c130d20(3,0x2cb71900,0x2cb71484,pbVar4);
  }
  puVar9 = puStack_30 + 6;
  if ((int)((uint)(byte)puStack_30[6] << 0x1f) < 0) {
    uVar7 = puStack_30[7];
    if (uVar7 != 6) goto joined_r0x0c36e7a8;
LAB_0c36e952:
    iVar8 = FUN_0c15da8c(puVar9,0,0xffffffff,0x2cbb0254,6);
    if (iVar8 != 0) {
      puVar9 = puStack_30 + 6;
      if ((int)((uint)(byte)puStack_30[6] << 0x1f) < 0) {
        uVar7 = puStack_30[7];
      }
      else {
        uVar7 = (uint)(byte)((byte)puStack_30[6] >> 1);
      }
      if (uVar7 == 6) {
        iVar8 = FUN_0c15da8c(puVar9,0,0xffffffff,0x2cb7cdb8,6);
        if (iVar8 == 0) {
          *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0xfc | 1;
          goto LAB_0c36e7b2;
        }
        puVar9 = puStack_30 + 6;
        if ((int)((uint)(byte)puStack_30[6] << 0x1f) < 0) {
          uVar7 = puStack_30[7];
        }
        else {
          uVar7 = (uint)(byte)((byte)puStack_30[6] >> 1);
        }
      }
      goto joined_r0x0c36e7a8;
    }
    *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0xfc;
  }
  else {
    uVar7 = (uint)(byte)((byte)puStack_30[6] >> 1);
    if (uVar7 == 6) goto LAB_0c36e952;
joined_r0x0c36e7a8:
    if (uVar7 == 3) {
      iVar8 = FUN_0c15da8c(puVar9,0,0xffffffff,0x2cb71918,3);
      if (iVar8 == 0) {
        *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0xfc | 2;
        goto LAB_0c36e7b2;
      }
      puVar9 = puStack_30 + 6;
      if ((int)((uint)(byte)puStack_30[6] << 0x1f) < 0) {
        uVar7 = puStack_30[7];
      }
      else {
        uVar7 = (uint)(byte)((byte)puStack_30[6] >> 1);
      }
    }
    if ((uVar7 == 8) && (iVar8 = FUN_0c15da8c(puVar9,0,0xffffffff,0x2cc97544,8), iVar8 == 0)) {
      *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) | 3;
    }
  }
LAB_0c36e7b2:
  unaff_r5 = (uint *)((uint)(byte)puStack_30[9] << 0x1f);
  if ((int)unaff_r5 < 0) {
    puVar9 = (uint *)puStack_30[10];
    if (puVar9 == (uint *)0x0) goto LAB_0c36e7d2;
    puVar9 = (uint *)((int)puVar9 + -1);
    if ((uint *)0xffffffef < puVar9) goto LAB_0c36e7d2;
    pbVar4 = (byte *)(puStack_30[0xb] + 1);
  }
  else {
    puVar9 = (uint *)(uint)(byte)((byte)puStack_30[9] >> 1);
    if (puVar9 == (uint *)0x0) goto LAB_0c36e7d2;
    pbVar4 = (byte *)((int)puStack_30 + 0x26);
    puVar9 = (uint *)((int)puVar9 + -1);
  }
  if (puVar9 < (uint *)0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puVar9 << 1));
    iVar8 = (int)&uStack_24 + 1;
    if (puVar9 == (uint *)0x0) goto LAB_0c36e6a0;
  }
  else {
    iVar8 = FUN_0c689664((uint)(puVar9 + 4) & 0xfffffff0);
    uStack_24 = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
    puStack_20 = puVar9;
    iStack_1c = iVar8;
  }
  iVar8 = func_0x0c4c7d80(iVar8,pbVar4,puVar9);
LAB_0c36e6a0:
  *(byte *)(iVar8 + (int)puVar9) = 0;
  iVar8 = iStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    iVar8 = (int)&uStack_24 + 1;
  }
  uVar3 = sgateway(iVar8,0,10);
  *(undefined1 *)((int)param_2 + 5) = uVar3;
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  piVar6 = (int *)FUN_0c1245bc();
  if (*piVar6 == 0x22) {
    if ((int)((uint)(byte)puStack_30[9] << 0x1f) < 0) {
      pbVar4 = (byte *)puStack_30[0xb];
    }
    else {
      pbVar4 = (byte *)((int)puStack_30 + 0x25);
    }
    FUN_0c130d20(3,0x2cb7191c,0x2cb71484,pbVar4);
  }
  if (puStack_30 == (uint *)0x0) goto LAB_0c36e70e;
  puVar9 = puStack_2c;
  puVar10 = puStack_2c;
  unaff_r5 = puStack_30;
  if (puStack_30 == puStack_2c) goto LAB_0c36e702;
  do {
    while (puVar9 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar9 << 0x1f)) {
      puVar10 = puStack_30;
      if (unaff_r5 == puVar9) goto LAB_0c36e702;
    }
    while (FUN_0c688864(puVar9[2],*puVar9 & 0xfffffffe), puVar10 = puStack_30, unaff_r5 == puVar9) {
LAB_0c36e702:
      puStack_2c = unaff_r5;
      FUN_0c688864(puVar10,iStack_28 - (int)puVar10);
LAB_0c36e70e:
      puVar9 = puStack_3c;
      if ((int)puStack_38 - (int)puStack_3c != 0x24) {
        if ((int)puStack_38 - (int)puStack_3c != 0x18) goto joined_r0x0c36ead2;
        *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0x7f;
        if (puStack_3c != (uint *)0x0) goto joined_r0x0c36e90c;
        goto LAB_0c36e740;
      }
      unaff_r5 = puStack_3c;
      if ((int)((uint)(byte)puStack_3c[3] << 0x1f) < 0) {
        puVar9 = (uint *)puStack_3c[4];
        if (puVar9 != (uint *)0x0) {
          unaff_r5 = (uint *)puStack_3c[5];
          puVar9 = (uint *)((int)puVar9 + -1);
          if (puVar9 < (uint *)0xfffffff0) {
            pbVar4 = (byte *)((int)unaff_r5 + 1);
            goto LAB_0c36e81a;
          }
        }
      }
      else {
        puVar9 = (uint *)(uint)(byte)((byte)puStack_3c[3] >> 1);
        if (puVar9 != (uint *)0x0) {
          pbVar4 = (byte *)((int)puStack_3c + 0xe);
          puVar9 = (uint *)((int)puVar9 + -1);
LAB_0c36e81a:
          if (puVar9 < (uint *)0xb) {
            uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puVar9 << 1));
            iVar8 = (int)&uStack_24 + 1;
            if (puVar9 != (uint *)0x0) goto LAB_0c36ea74;
          }
          else {
            iVar8 = FUN_0c689664((uint)(puVar9 + 4) & 0xfffffff0);
            uStack_24 = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
            puStack_20 = puVar9;
            iStack_1c = iVar8;
LAB_0c36ea74:
            iVar8 = func_0x0c4c7d80(iVar8,pbVar4,puVar9);
          }
          *(byte *)(iVar8 + (int)puVar9) = 0;
          iVar8 = iStack_1c;
          if (-1 < (int)(uStack_24 << 0x1f)) {
            iVar8 = (int)&uStack_24 + 1;
          }
          uVar3 = sgateway(iVar8,0,10);
          *(undefined1 *)(param_2 + 1) = uVar3;
          if ((int)(uStack_24 << 0x1f) < 0) {
            FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
          }
          piVar6 = (int *)FUN_0c1245bc();
          if (*piVar6 == 0x22) {
            if ((int)((uint)(byte)puStack_3c[3] << 0x1f) < 0) {
              pbVar4 = (byte *)puStack_3c[5];
            }
            else {
              pbVar4 = (byte *)((int)puStack_3c + 0xd);
            }
            FUN_0c130d20(3,0x2cb71930,0x2cb71484,pbVar4);
          }
          iVar8 = FUN_0c15d314(puStack_3c + 3,0x6e,0);
          if (iVar8 != -1) {
            *(char *)(param_2 + 1) = -*(char *)(param_2 + 1);
          }
          puVar9 = puStack_3c;
          puVar11 = puStack_3c;
          puVar10 = puStack_3c;
          if ((int)((uint)(byte)*puStack_3c << 0x1f) < 0) {
            if (puStack_3c[1] != 5) goto joined_r0x0c36e724;
          }
          else if ((byte)((byte)*puStack_3c >> 1) != 5) goto joined_r0x0c36e724;
          iVar8 = FUN_0c15da8c(puStack_3c,0,0xffffffff,0x2cba65ec,5);
          puVar9 = puStack_3c;
          if (iVar8 == 0) {
            *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0x7f;
            goto joined_r0x0c36ead2;
          }
          if ((int)((uint)(byte)*puStack_3c << 0x1f) < 0) {
            uVar7 = puStack_3c[1];
          }
          else {
            uVar7 = (uint)(byte)((byte)*puStack_3c >> 1);
          }
          puVar11 = puStack_3c;
          puVar10 = puStack_3c;
          if (uVar7 != 5) goto joined_r0x0c36e724;
          iVar8 = FUN_0c15da8c(puStack_3c,0,0xffffffff,0x2cb7aa24,5);
          puVar9 = puStack_3c;
          if (iVar8 == 0) {
            *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) | 0x80;
          }
          goto joined_r0x0c36ead2;
        }
      }
LAB_0c36e7d2:
      heapcheck();
    }
  } while( true );
joined_r0x0c36e90c:
  if (puStack_38 == puVar9) goto LAB_0c36e736;
  puVar10 = puStack_38 + -3;
  bVar1 = (byte)*puVar10;
  while (-1 < (int)((uint)bVar1 << 0x1f)) {
    if (puVar10 == puVar9) goto LAB_0c36e736;
    puVar10 = puVar10 + -3;
    bVar1 = (byte)*puVar10;
  }
  FUN_0c688864(puVar10[2],*puVar10 & 0xfffffffe);
  puStack_38 = puVar10;
  goto joined_r0x0c36e90c;
}


