// FUN_0c0a300c @ 0xc0a300c  (thumb)

uint FUN_0c0a300c(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_30;
  uint auStack_2c [2];
  
  uVar7 = *(ushort *)(param_1 + 0x22) & 8;
  puVar10 = *(undefined4 **)(param_1 + 0x48);
  if ((*(ushort *)(param_1 + 0x22) & 8) != 0) {
    uVar11 = puVar10[8];
    *(undefined4 *)(param_1 + 0x2c) = uVar11;
    puVar10[7] = uVar11;
    puVar10[8] = 0;
    return 1;
  }
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 == '\0') {
    puVar8 = *(undefined4 **)(param_1 + 0xc);
    puVar9 = puVar8;
    if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 2) << 0x1b)) {
      uVar7 = (uint)*(ushort *)(puVar8 + 2);
      puVar9 = puVar10 + 9;
      if (uVar7 == 0) {
        uVar2 = *(ushort *)(puVar8 + 1);
        iVar3 = FUN_0c0a9518(*(undefined1 *)((int)puVar8 + 1));
        uVar7 = (int)(iVar3 * (uint)uVar2 + 7) >> 3;
      }
      uVar7 = FUN_0c07e9c4(puVar9,*(undefined2 *)(puVar8 + 1),*(undefined2 *)((int)puVar8 + 6),
                           *(undefined1 *)((int)puVar8 + 1),uVar7,puVar8[4],puVar8[3]);
      if (uVar7 != 1) {
        return uVar7;
      }
      *(undefined2 *)((int)puVar10 + 0x26) = *(undefined2 *)((int)puVar8 + 2);
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar9;
    if (*(short *)(puVar9 + 2) == 0) {
      *(undefined2 *)(puVar9 + 2) = *(undefined2 *)(param_1 + 0x28);
      return 1;
    }
    return 1;
  }
  if (cVar1 != '\x01') {
    FUN_0c0a9fa0(3,0x2cb380cc,0x312,0x2cce4fe0,0x2cb38260,cVar1);
    return uVar7;
  }
  cVar1 = *(char *)(param_1 + 0x21);
  uVar11 = *puVar10;
  iVar3 = FUN_0c07eba4(0x20103274,*(undefined2 *)(param_1 + 0x24),*(undefined2 *)(param_1 + 0x26),
                       cVar1,*(undefined2 *)(param_1 + 0x28));
  if (iVar3 == 0) {
    FUN_0c0a9fa0(3,0x2cb380cc,0x2ed,0x2cce4fe0,0x2cb381b4);
  }
  else {
    iVar6 = *(int *)(iVar3 + 0x10);
    uVar12 = (uint)(byte)(cVar1 - 7);
    if (uVar12 < 4) {
      uVar7 = *(uint *)(uVar12 * 4 + 0x2cce4f80);
    }
    uVar4 = FUN_0c083584(param_1 + 0x20);
    uStack_30 = 0;
    uVar12 = jSE(uVar11,uVar4);
    if (((uVar12 == 0) && (uVar12 = FUN_0c0a97b8(uVar11,iVar6,uVar7,&uStack_30), uVar12 == 0)) &&
       (uVar7 == uStack_30)) {
      auStack_2c[0] = uVar12;
      iVar5 = jSE(uVar11,0,2);
      if (((iVar5 != 0) || (uVar12 = FUN_0c0a9aa4(uVar11,auStack_2c), uVar12 != 0)) ||
         (auStack_2c[0] < *(uint *)(iVar3 + 0xc))) {
        FUN_0c0a9fa0(2,0x2cb380cc,0x2fe,0x2cce4fe0,0x2cb381d0);
        FUN_0c07ee04(iVar3);
        return 0;
      }
      iVar5 = FUN_0c083584(param_1 + 0x20);
      uVar13 = auStack_2c[0] - (uVar7 + iVar5);
      uStack_30 = uVar12;
      auStack_2c[0] = uVar13;
      uVar12 = jSE(uVar11);
      if (((uVar12 == 0) &&
          (uVar12 = FUN_0c0a97b8(uVar11,iVar6 + uVar7,uVar13,&uStack_30), uVar12 == 0)) &&
         (uStack_30 == auStack_2c[0])) {
        puVar10[7] = iVar3;
        *(int *)(param_1 + 0x2c) = iVar3;
        return 1;
      }
      uVar11 = 0x308;
      uVar4 = 0x2cb381ec;
    }
    else {
      uVar11 = 0x2f5;
      uVar4 = 0x2cb3819c;
    }
    FUN_0c0a9fa0(2,0x2cb380cc,uVar11,0x2cce4fe0,uVar4,uVar12);
    FUN_0c07ee04(iVar3);
  }
  return 0;
}


