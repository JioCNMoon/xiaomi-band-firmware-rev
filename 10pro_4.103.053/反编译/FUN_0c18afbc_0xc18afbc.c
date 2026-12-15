// FUN_0c18afbc @ 0xc18afbc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13d55a) */
/* WARNING: Removing unreachable block (ram,0x0c13d65a) */
/* WARNING: Removing unreachable block (ram,0x0c13d590) */

void FUN_0c18afbc(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  uint uStack_28;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c143bfc(*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34));
  }
  if (param_2 == 0) {
    FUN_0c175a84(param_1 + 100,0);
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
  else {
    piVar3 = (int *)FUN_0c175964(param_1 + 100);
    *piVar3 = param_2;
    *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
    FUN_0c143bfc(param_2,*(undefined4 *)(param_1 + 0x38));
  }
  *(int *)(param_1 + 0x3c) = param_2;
  if (*(int *)(param_1 + 0x60) != 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      FUN_0c13d6d4(*(int *)(param_1 + 0x60),1);
    }
    else {
      FUN_0c13d698();
    }
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x44);
    if ((1 < *(byte *)(param_1 + 0x70)) || ((int)((uint)*(byte *)(param_1 + 0x72) << 0x1c) < 0))
    goto LAB_0c18b034;
LAB_0c18b0a2:
    FUN_0c13d544(uVar4,1);
    FUN_0c13d5f0(*(undefined4 *)(param_1 + 0x44),2);
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x72) << 0x1f) < 0) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x72) << 0x1c)) {
        FUN_0c13d544(*(undefined4 *)(param_1 + 0x58),1);
        FUN_0c13d5f0(*(undefined4 *)(param_1 + 0x58),2);
        uVar4 = *(undefined4 *)(param_1 + 0x44);
        if (1 < *(byte *)(param_1 + 0x70)) goto LAB_0c18b034;
        goto LAB_0c18b0a2;
      }
      FUN_0c13d5f0();
      FUN_0c13d544(*(undefined4 *)(param_1 + 0x58),2);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x44);
    if (*(byte *)(param_1 + 0x70) < 2) goto LAB_0c18b0a2;
LAB_0c18b034:
    FUN_0c13d5f0();
    FUN_0c13d544(*(undefined4 *)(param_1 + 0x44),2);
  }
  func_0x0c196174(param_1,0x21,0);
  iVar5 = *(int *)(param_1 + 0x40);
  if ((iVar5 == 0) || (*(int *)(param_1 + 0x3c) == 0)) {
    return;
  }
  uVar7 = ((uint)*(byte *)(param_1 + 0x72) << 0x1d) >> 0x1e;
  if (uVar7 == 1) {
    FUN_0c143d68(iVar5,0);
    FUN_0c16b45c(*(undefined4 *)(param_1 + 0x3c),0);
    iVar5 = *(int *)(param_1 + 0x40);
  }
  else {
    if (uVar7 == 2) {
      uVar7 = 1;
    }
    else if (uVar7 != 0) goto LAB_0c18b068;
    FUN_0c143d68(iVar5,uVar7);
    FUN_0c16b45c(*(undefined4 *)(param_1 + 0x3c),1);
    iVar5 = *(int *)(param_1 + 0x40);
  }
LAB_0c18b068:
  FUN_0c13fc84(iVar5);
  FUN_0c13fc84(*(undefined4 *)(param_1 + 0x3c));
  FUN_0c141060(*(undefined4 *)(param_1 + 0x40));
  iVar5 = FUN_0c13f554(*(undefined4 *)(param_1 + 0x40));
  if (iVar5 == 0) {
    iVar6 = *(int *)(param_1 + 0x40);
    iVar5 = FUN_0c13f1f8();
    FUN_0c13fc14(iVar6);
    *(uint *)(iVar6 + 0x2c) = *(uint *)(iVar6 + 0x2c) | 1;
    if ((((int)((uint)*(ushort *)(iVar6 + 0x30) << 0x1e) < 0) && (*(int *)(iVar6 + 8) != 0)) &&
       (iVar2 = *(int *)(*(int *)(iVar6 + 8) + 4), iVar2 != 0)) {
      FUN_0c13c560(iVar2);
      iVar2 = FUN_0c13c69c(iVar2);
      if (iVar2 != 0) {
        FUN_0c13fc14();
      }
    }
    iVar2 = FUN_0c13f1f8(iVar6);
    if (iVar2 != iVar5) {
      FUN_0c143f18(iVar6);
      FUN_0c13f238();
      FUN_0c13f238(iVar6);
    }
    return;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  uStack_14 = unaff_r4;
  iVar5 = FUN_0c13f1f8();
  *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) & 0xfffffffe;
  uVar4 = 0x80000000;
  FUN_0c13fc14(iVar2);
  iVar6 = FUN_0c13f1f8(iVar2);
  if (iVar6 != 0) {
    FUN_0c143f18(iVar2);
    FUN_0c13f238();
    FUN_0c13f238(iVar2);
  }
  iVar6 = FUN_0c13f1f8(iVar2);
  if (iVar6 == iVar5) {
    return;
  }
  iVar5 = FUN_0c143f18(iVar2);
  if (iVar5 == 0) {
    return;
  }
  *(byte *)(iVar5 + 0x32) = *(byte *)(iVar5 + 0x32) | 1;
  iVar5 = FUN_0c143e80();
  bVar1 = *(byte *)(iVar5 + 0x32);
  uStack_28 = bVar1 & 4;
  if ((bVar1 & 4) == 0) {
    *(byte *)(iVar5 + 0x32) = bVar1 | 4;
    iVar5 = FUN_0c143e98();
    uStack_18 = uStack_14;
    FUN_0c17a1f8(&iStack_38,0,0x1c,uVar4);
    uStack_30 = 0x36;
    iStack_38 = iVar5;
    iStack_34 = iVar5;
    iVar6 = func_0x0c1961f4(iVar5 + 0x2e0,&iStack_38,1);
    if (iVar6 == 1) {
      func_0x0c1961f4(iVar5 + 0x2e0,&iStack_38,0);
      return;
    }
    return;
  }
  return;
}


