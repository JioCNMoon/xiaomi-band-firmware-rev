//  @ 0xc38e754  (thumb)

void FUN_0c38e754(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  short sVar10;
  byte *pbVar11;
  bool bVar12;
  
  bVar2 = func_0x0c1c427c(param_2,0,0x33,param_4,param_4);
  if (param_3 == 2) {
    pbVar11 = (byte *)(param_1 + 0x244);
    if (*(char *)(param_1 + 0x244) == '\0') {
      bVar2 = bVar2 & 0xfe;
    }
    else {
      bVar2 = bVar2 | 1;
    }
  }
  else {
    if (param_3 != 0) {
      func_0x0c398e48(2,0x2c743a97,0x2c743a75,1);
      return;
    }
    pbVar11 = (byte *)(param_1 + 0x254);
    if (*(char *)(param_1 + 0x254) == '\0') {
      bVar2 = bVar2 & 0xfb;
    }
    else {
      bVar2 = bVar2 | 4;
    }
  }
  iVar6 = func_0x0c34f85c(param_4,0x2c684922);
  iVar7 = func_0x0c34f4f0(param_4);
  if (iVar6 != iVar7) {
    if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x1a) < 0) {
      uVar4 = func_0x0c34f4d0(iVar6 + 0x10);
      *(undefined2 *)(pbVar11 + 2) = uVar4;
    }
    else {
      func_0x0c398e48(1,0x2c743a97,0x2c743aa4);
    }
  }
  iVar6 = func_0x0c34f85c(param_4,0x2c68493f);
  iVar7 = func_0x0c34f4f0(param_4);
  if (iVar6 != iVar7) {
    if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x1a) < 0) {
      uVar4 = func_0x0c34f4d0(iVar6 + 0x10);
      *(undefined2 *)(pbVar11 + 4) = uVar4;
    }
    else {
      func_0x0c398e48(1,0x2c743a97,0x2c743ab8);
    }
  }
  iVar6 = func_0x0c34f85c(param_4,0x2c683d27);
  iVar7 = func_0x0c34f4f0(param_4);
  if (iVar6 != iVar7) {
    if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x1c) < 0) {
      bVar3 = func_0x0c470114();
      *pbVar11 = bVar3;
    }
    else {
      func_0x0c398e48(1,0x2c743a97,0x2c743acc);
    }
  }
  iVar6 = func_0x0c34f85c(param_4,0x2c743ae5);
  iVar7 = func_0x0c34f4f0(param_4);
  if (iVar6 != iVar7) {
    if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x1a) < 0) {
      uVar4 = func_0x0c34f4d0(iVar6 + 0x10);
      *(undefined2 *)(pbVar11 + 6) = uVar4;
    }
    else {
      func_0x0c398e48(1,0x2c743a97,0x2c743aee);
    }
  }
  iVar6 = func_0x0c34f85c(param_4,0x2c748ffd);
  iVar7 = func_0x0c34f4f0(param_4);
  if (iVar6 != iVar7) {
    if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x15) < 0) {
      func_0x0c34f43c(iVar6 + 0x10);
      uVar8 = func_0x0c3b4d30();
      *(uint *)(pbVar11 + 0xc) = uVar8;
      func_0x0c1c2fea(param_2,uVar8,0x60000);
      func_0x0c1c2ffa(param_2,uVar8 >> 0x18,0x60000);
    }
    else {
      func_0x0c398e48(1,0x2c743a97,0x2c743b07);
    }
  }
  uVar5 = (ushort)*pbVar11;
  if (uVar5 != 0) {
    uVar5 = FUN_0c38e5d0(param_1,5);
  }
  sVar10 = *(short *)(pbVar11 + 4);
  sVar1 = *(short *)(pbVar11 + 2);
  *(ushort *)(pbVar11 + 8) = uVar5;
  if (sVar1 == sVar10) {
    sVar10 = sVar1 + 1;
  }
  bVar12 = param_3 != 2;
  if (bVar12) {
    *(short *)(param_2 + 0x6c) = sVar1;
  }
  if (bVar12) {
    *(short *)(param_2 + 0x70) = sVar10;
  }
  if (!bVar12) {
    *(short *)(param_2 + 0x74) = sVar1;
  }
  if (!bVar12) {
    *(short *)(param_2 + 0x78) = sVar10;
  }
  func_0x0c1bb38a(param_2);
  puVar9 = (undefined2 *)func_0x0c1d2110(param_2,param_3);
  uVar4 = *(undefined2 *)(pbVar11 + 8);
  sVar10 = *(short *)(pbVar11 + 6);
  puVar9[3] = puVar9[3] & 0x8000 | 1;
  *puVar9 = uVar4;
  puVar9[1] = uVar4;
  puVar9[4] = (ushort)((uint)((int)sVar10 << 0x11) >> 0x11);
  puVar9[2] = uVar4;
  func_0x0c1be980(param_2);
  func_0x0c1bb38a(param_2);
  func_0x0c434f30(param_2,bVar2);
  return;
}


