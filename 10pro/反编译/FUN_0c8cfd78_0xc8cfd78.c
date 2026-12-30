// FUN_0c8cfd78 @ 0xc8cfd78  (thumb)

void FUN_0c8cfd78(int param_1,byte *param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  byte *pbVar8;
  uint *puVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  iStack_38 = 0;
  uVar3 = func_0x0ca00c88(param_2);
  if (uVar3 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar3 != 0) goto LAB_0c8cff28;
  }
  else {
    uVar12 = uVar3 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar12);
    uStack_34 = uVar12 | 1;
    uStack_30 = uVar3;
    iStack_2c = iVar4;
LAB_0c8cff28:
    iVar4 = func_0x0ca01220(iVar4,param_2,uVar3);
  }
  *(undefined1 *)(iVar4 + uVar3) = 0;
  FUN_0c965e3c(&uStack_34,&puStack_40);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  iVar4 = (int)puStack_3c - (int)puStack_40;
  if (iVar4 == 0xc) {
    if ((int)((uint)(byte)*puStack_40 << 0x1f) < 0) {
      pbVar10 = (byte *)puStack_40[2];
    }
    else {
      pbVar10 = (byte *)((int)puStack_40 + 1);
    }
    iVar4 = FUN_0c96589c(pbVar10);
    if (iVar4 == 0) {
      iVar4 = FUN_0c9658e0();
      if (iVar4 == 0) {
        iVar4 = func_0x0ca00a48(pbVar10,0x2cb521a4);
        if (iVar4 == 0) {
          uVar15 = 2;
          uVar13 = 1;
          uVar16 = 2;
          uVar5 = 0;
          uVar11 = 0;
        }
        else {
          iVar4 = FUN_0c965938(pbVar10);
          if (iVar4 == 0) {
            iVar4 = FUN_0c9658bc(pbVar10);
            if (iVar4 == 0) {
              uVar15 = FUN_0c96fbec(pbVar10);
              uVar5 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),uVar15);
              uVar15 = 2;
              uVar13 = 1;
              uVar16 = 2;
              uVar11 = 1;
            }
            else {
              uVar15 = 2;
              uVar13 = 1;
              uVar16 = 2;
              uVar11 = 1;
              uVar5 = 0;
            }
          }
          else {
            uVar15 = 1;
            uVar5 = FUN_0c96fbec();
            uVar16 = 1;
            uVar13 = 1;
            uVar11 = 1;
          }
        }
      }
      else {
        uVar15 = 2;
        uVar16 = 2;
        uVar5 = 0;
        uVar11 = 0;
        uVar13 = 0;
      }
    }
    else {
      uVar15 = 0;
      uVar11 = FUN_0c96fbec(pbVar10);
      uVar13 = 1;
      uVar16 = 0;
      uVar5 = 0;
    }
  }
  else if (iVar4 == 0x18) {
    bVar17 = (int)((uint)(byte)*puStack_40 << 0x1f) < 0;
    if (bVar17) {
      param_2 = (byte *)puStack_40[2];
    }
    if (!bVar17) {
      param_2 = (byte *)((int)puStack_40 + 1);
    }
    if ((int)((uint)(byte)puStack_40[3] << 0x1f) < 0) {
      pbVar10 = (byte *)puStack_40[5];
    }
    else {
      pbVar10 = (byte *)((int)puStack_40 + 0xd);
    }
    iVar4 = FUN_0c96589c(param_2);
    if (iVar4 == 0) {
LAB_0c8cfe80:
      puVar9 = puStack_40;
      puVar7 = puStack_3c;
      puVar2 = puStack_3c;
      if (puStack_40 == (uint *)0x0) {
        return;
      }
      while (puVar9 != puVar2) {
        puVar2 = puVar2 + -3;
        bVar1 = (byte)*puVar2;
        while (-1 < (int)((uint)bVar1 << 0x1f)) {
          puVar7 = puStack_40;
          if (puVar9 == puVar2) goto LAB_0c8cfe4c;
          puVar2 = puVar2 + -3;
          bVar1 = (byte)*puVar2;
        }
        FUN_0c688864(puVar2[2],*puVar2 & 0xfffffffe);
        puVar7 = puStack_40;
      }
      goto LAB_0c8cfe4c;
    }
    uVar11 = FUN_0c96fbec(param_2);
    iVar4 = FUN_0c96589c(pbVar10);
    if (iVar4 == 0) {
      iVar4 = FUN_0c965938(pbVar10);
      if (iVar4 == 0) {
        iVar4 = FUN_0c9658bc();
        if (iVar4 == 0) {
          uVar15 = FUN_0c96fbec(pbVar10);
          uVar5 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),uVar15);
          uVar15 = 2;
          uVar13 = 1;
          uVar16 = 2;
        }
        else {
          uVar15 = 2;
          uVar13 = 1;
          uVar16 = 2;
          uVar5 = 0;
        }
      }
      else {
        uVar15 = 1;
        uVar5 = FUN_0c96fbec(pbVar10);
        uVar16 = 1;
        uVar13 = 1;
      }
    }
    else {
      uVar15 = 0;
      uVar13 = FUN_0c96fbec(pbVar10);
      uVar16 = 0;
      uVar5 = 0;
    }
  }
  else if (iVar4 == 0x24) {
    if ((int)((uint)(byte)*puStack_40 << 0x1f) < 0) {
      pbVar10 = (byte *)puStack_40[2];
    }
    else {
      pbVar10 = (byte *)((int)puStack_40 + 1);
    }
    if ((int)((uint)(byte)puStack_40[3] << 0x1f) < 0) {
      pbVar14 = (byte *)puStack_40[5];
    }
    else {
      pbVar14 = (byte *)((int)puStack_40 + 0xd);
    }
    if ((int)((uint)(byte)puStack_40[6] << 0x1f) < 0) {
      pbVar8 = (byte *)puStack_40[8];
    }
    else {
      pbVar8 = (byte *)((int)puStack_40 + 0x19);
    }
    iVar4 = FUN_0c96589c(pbVar10);
    if ((iVar4 == 0) || (iVar4 = FUN_0c96589c(pbVar14), iVar4 == 0)) goto LAB_0c8cfe80;
    uVar11 = FUN_0c96fbec(pbVar10);
    uVar13 = FUN_0c96fbec(pbVar14);
    iVar4 = FUN_0c965938(pbVar8);
    if (iVar4 == 0) {
      iVar4 = FUN_0c9658bc(pbVar8);
      if (iVar4 == 0) {
        uVar15 = FUN_0c96fbec(pbVar8);
        uVar5 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),uVar15);
        uVar15 = 2;
        uVar16 = 2;
      }
      else {
        uVar15 = 2;
        uVar16 = 2;
        uVar5 = 0;
      }
    }
    else {
      uVar5 = FUN_0c96fbec();
      uVar15 = 1;
      uVar16 = 1;
    }
  }
  else {
    uVar15 = 0;
    uVar13 = 1;
    uVar16 = 0;
    uVar5 = 0;
    uVar11 = 1;
  }
  iVar4 = param_1 + 0x228;
  FUN_0c8f8d68(iVar4,0x3d,uVar11,0);
  FUN_0c8cf1ec(param_1,0x3d,uVar11,0);
  FUN_0c8f8d68(iVar4,0x3e,uVar13,0);
  FUN_0c8cf1ec(param_1,0x3e,uVar13,0);
  FUN_0c8f8d68(iVar4,0x3a,uVar5,uVar16);
  FUN_0c8cf1ec(param_1,0x3a,uVar5,uVar15);
  puVar9 = puStack_40;
  puVar2 = puStack_3c;
  puVar7 = puStack_3c;
  if (puStack_40 == (uint *)0x0) {
    return;
  }
  while (puVar6 = puVar2, puVar9 != puVar2) {
    while (puVar2 = puVar6 + -3, puVar7 = puStack_40, (int)((uint)(byte)*puVar2 << 0x1f) < 0) {
      FUN_0c688864(puVar6[-1],*puVar2 & 0xfffffffe);
      puVar7 = puStack_40;
      puVar6 = puVar2;
      if (puVar9 == puVar2) goto LAB_0c8cfe4c;
    }
  }
LAB_0c8cfe4c:
  puStack_3c = puVar9;
  FUN_0c688864(puVar7,iStack_38 - (int)puVar7);
  return;
}


