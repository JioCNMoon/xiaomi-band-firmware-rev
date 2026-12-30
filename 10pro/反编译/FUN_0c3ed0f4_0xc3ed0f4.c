// FUN_0c3ed0f4 @ 0xc3ed0f4  (thumb)

undefined4 FUN_0c3ed0f4(char *param_1,int *param_2)

{
  bool bVar1;
  byte bVar2;
  uint *puVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puStack_3c;
  uint *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_0c130d20(3,0x2cb818f8,0x2cb81674,0x2cb818e4);
    return 0xffffffff;
  }
  uVar6 = func_0x0c4c85b0();
  if ((uVar6 < 0x15) || (param_1[uVar6 - 1] == '/')) {
    FUN_0c130d20(3,0x2cb8192c,0x2cb81674,0x2cb818e4,0x15,uVar6,param_1);
    return 0xffffffff;
  }
  puVar7 = (uint *)func_0x0c4c85b0(param_1 + 0x16);
  if (puVar7 < (uint *)0xb) {
    uStack_30 = (uint *)CONCAT31(uStack_30._1_3_,(char)((int)puVar7 << 1));
    iVar10 = (int)&uStack_30 + 1;
    if (puVar7 != (uint *)0x0) goto LAB_0c3ed3ca;
  }
  else {
    iVar10 = FUN_0c689664((uint)(puVar7 + 4) & 0xfffffff0);
    uStack_30 = (uint *)((uint)(puVar7 + 4) & 0xfffffff0 | 1);
    puStack_2c = puVar7;
    iStack_28 = iVar10;
LAB_0c3ed3ca:
    iVar10 = func_0x0c4c8db0(iVar10,param_1 + 0x16,puVar7);
  }
  *(byte *)(iVar10 + (int)puVar7) = 0;
  uStack_24 = 0x2d02;
  FUN_0c36f8d0(&puStack_3c,&uStack_30,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  if ((int)uStack_30 << 0x1f < 0) {
    FUN_0c688864(iStack_28,(uint)uStack_30 & 0xfffffffe);
    uVar6 = (int)puStack_38 - (int)puStack_3c;
  }
  else {
    uVar6 = (int)puStack_38 - (int)puStack_3c;
  }
  if (uVar6 < 0xd) {
    FUN_0c130d20(4,0x2cb81984,0x2cb81674,0x2cb818e4,((int)uVar6 >> 2) * -0x55555555);
    uVar9 = 0xffffffff;
    goto LAB_0c3ed294;
  }
  if ((int)((uint)(byte)*puStack_3c << 0x1f) < 0) {
    pbVar8 = (byte *)puStack_3c[2];
  }
  else {
    pbVar8 = (byte *)((int)puStack_3c + 1);
  }
  uVar9 = sgateway(pbVar8,0,10);
  FUN_0c3eb358(param_2,uVar9);
  uStack_24 = 0x2f02;
  FUN_0c36f8d0(&uStack_30,puStack_3c + 3,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    uVar6 = (int)puStack_2c - (int)uStack_30;
    if (0xc < uVar6) goto LAB_0c3ed1c2;
LAB_0c3ed3f0:
    FUN_0c130d20(4,0x2cb819b4,0x2cb81674,0x2cb818e4,((int)uVar6 >> 2) * -0x55555555);
    uVar9 = 0xffffffff;
  }
  else {
    uVar6 = (int)puStack_2c - (int)uStack_30;
    if (uVar6 < 0xd) goto LAB_0c3ed3f0;
LAB_0c3ed1c2:
    puVar7 = uStack_30;
    uVar6 = func_0x0c4c85b0(0x200ce89c);
    bVar2 = (byte)*puVar7;
    if ((bVar2 & 1) == 0) {
      uVar11 = (uint)(bVar2 >> 1);
    }
    else {
      uVar11 = puVar7[1];
    }
    if (uVar11 == uVar6) {
      iVar10 = FUN_0c15da8c(puVar7,0,0xffffffff,0x200ce89c,uVar11);
      if ((iVar10 == 0) && (pbVar8 = (byte *)*param_2, pbVar8 != (byte *)0x0)) {
        *pbVar8 = *pbVar8 & 0xf0 | 1;
      }
      bVar2 = (byte)*puVar7;
    }
    uVar6 = func_0x0c4c85b0(0x200ce8a6);
    if ((bVar2 & 1) == 0) {
      uVar11 = (uint)(bVar2 >> 1);
    }
    else {
      uVar11 = puVar7[1];
    }
    if (uVar11 == uVar6) {
      iVar10 = FUN_0c15da8c(puVar7,0,0xffffffff,0x200ce8a6,uVar11);
      if ((iVar10 == 0) && (pbVar8 = (byte *)*param_2, pbVar8 != (byte *)0x0)) {
        *pbVar8 = *pbVar8 & 0xf0 | 2;
      }
      bVar2 = (byte)*puVar7;
    }
    uVar6 = func_0x0c4c85b0(0x200ce8b0);
    if ((bVar2 & 1) == 0) {
      uVar11 = (uint)(bVar2 >> 1);
    }
    else {
      uVar11 = puVar7[1];
    }
    if (uVar6 == uVar11) goto LAB_0c3ed2d8;
    while( true ) {
      uVar11 = FUN_0c15d314(uStack_30 + 3,0x2e,0);
      if (-1 < (int)((uint)(byte)uStack_30[3] << 0x1f)) break;
      puVar7 = (uint *)uStack_30[5];
      uVar6 = uVar11;
      if (uStack_30[4] <= uVar11) {
        uVar6 = uStack_30[4];
      }
      if (uVar6 < 0xfffffff0) goto LAB_0c3ed22e;
      heapcheck();
LAB_0c3ed2d8:
      iVar10 = FUN_0c15da8c(puVar7,0,0xffffffff,0x200ce8b0,uVar6);
      if ((iVar10 == 0) && (pbVar8 = (byte *)*param_2, pbVar8 != (byte *)0x0)) {
        *pbVar8 = *pbVar8 & 0xf0 | 3;
      }
    }
    uVar6 = (uint)(byte)((byte)uStack_30[3] >> 1);
    if (uVar11 <= uVar6) {
      uVar6 = uVar11;
    }
    puVar7 = (uint *)((int)uStack_30 + 0xd);
LAB_0c3ed22e:
    if (uVar6 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar6 << 1));
      iVar10 = (int)&uStack_24 + 1;
      if (uVar6 != 0) goto LAB_0c3ed426;
    }
    else {
      uVar11 = uVar6 + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c689664(uVar11);
      uStack_24 = uVar11 | 1;
      uStack_20 = uVar6;
      iStack_1c = iVar10;
LAB_0c3ed426:
      iVar10 = func_0x0c4c7d80(iVar10,puVar7,uVar6);
    }
    *(undefined1 *)(iVar10 + uVar6) = 0;
    uVar4 = processVMData(&uStack_24);
    if (*param_2 == 0) {
LAB_0c3ed266:
      uVar9 = 7;
    }
    else {
      *(undefined1 *)(*param_2 + 1) = uVar4;
      pbVar8 = (byte *)*param_2;
      if ((pbVar8 == (byte *)0x0) || ((*pbVar8 & 0xf) != 1)) goto LAB_0c3ed266;
      if (pbVar8[1] == 0) {
        FUN_0c3eb3a4(param_2);
      }
      else {
        if ((int)((uint)(byte)puStack_3c[6] << 0x1f) < 0) {
          pbVar8 = (byte *)puStack_3c[8];
        }
        else {
          pbVar8 = (byte *)((int)puStack_3c + 0x19);
        }
        uVar5 = sgateway(pbVar8,0,10);
        FUN_0c3eb3a4(param_2,uVar5);
      }
      uVar9 = 9;
    }
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  puVar3 = uStack_30;
  puVar7 = puStack_2c;
  puVar13 = puStack_2c;
  if (uStack_30 != (uint *)0x0) {
    while (puVar12 = puVar7, puVar3 != puVar7) {
      while (puVar7 = puVar12 + -3, puVar13 = uStack_30, (int)((uint)(byte)*puVar7 << 0x1f) < 0) {
        FUN_0c688864(puVar12[-1],*puVar7 & 0xfffffffe);
        puVar13 = uStack_30;
        puVar12 = puVar7;
        if (puVar3 == puVar7) goto LAB_0c3ed288;
      }
    }
LAB_0c3ed288:
    puStack_2c = puVar3;
    FUN_0c688864(puVar13,iStack_28 - (int)puVar13);
  }
LAB_0c3ed294:
  puVar3 = puStack_3c;
  bVar1 = puStack_3c == (uint *)0x0;
  puVar13 = puStack_3c;
  puVar7 = puStack_38;
  puStack_3c = puStack_38;
  if (bVar1) {
    return uVar9;
  }
  while (puVar12 = puVar7, puVar3 != puVar7) {
    while (puStack_3c = puVar13, puVar7 = puVar12 + -3, puVar13 = puStack_3c,
          (int)((uint)(byte)*puVar7 << 0x1f) < 0) {
      FUN_0c688864(puVar12[-1],*puVar7 & 0xfffffffe);
      puVar12 = puVar7;
      puVar13 = puStack_3c;
      if (puVar3 == puVar7) goto LAB_0c3ed2ac;
    }
  }
LAB_0c3ed2ac:
  puStack_38 = puVar3;
  FUN_0c688864(puStack_3c,iStack_34 - (int)puStack_3c);
  return uVar9;
}


