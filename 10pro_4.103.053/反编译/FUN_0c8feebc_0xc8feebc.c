// FUN_0c8feebc @ 0xc8feebc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27e7a6) */
/* WARNING: Removing unreachable block (ram,0x0c8fee20) */

undefined4 FUN_0c8feebc(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_r5;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 auStack_160 [304];
  undefined4 uStack_30;
  uint uStack_28;
  
  bVar1 = *param_1;
  if (bVar1 != 0) {
    uVar3 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
    return uVar3;
  }
  if (**(char **)(param_1 + 0x114) == '\b') {
    if ((*(char **)(param_1 + 0x114))[1] == '\x1d') {
      func_0x0c596e18(auStack_170,0,0x160);
      uStack_168 = 0x18;
      auStack_170[0] = 0xa1d08;
      func_0x0c596e18(auStack_160,0,0x58);
      FUN_0c8ee6ac(auStack_170,0);
      uVar3 = FUN_0ca4ef40(6,0,0x2ccd68ec,0x2ccd64ec,0x2ce05324);
      return uVar3;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0xbd,0);
  }
  FUN_0ca3dfe4(0x2ccd6538,0xbe,0);
  uRam00000000 = (ushort)bVar1;
  *(undefined4 *)(unaff_r5 + 0x4c) = 0;
  iVar4 = ps_record_2(1,0x40);
  iVar2 = iRam200fdf10;
  if (iVar4 == 0) {
    uStack_30 = 0x2ce053a0;
    uVar3 = FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd64ec);
    return uVar3;
  }
  *(undefined1 *)(iVar4 + 4) = 7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  *(int *)(iVar4 + 0x20) = iVar2;
  *(undefined4 *)(iVar4 + 0x24) = 0xc8fe4d5;
  *(undefined4 *)(iVar4 + 0x28) = 0xc8fe8d1;
  uStack_28 = (uint)bVar1;
  uVar3 = FUN_0c27bb18();
  FUN_0c279ac8(uVar3,&UNK_0c27e06d);
  *(int *)(iVar4 + 0x34) = iVar2;
  *(undefined **)(iVar4 + 0x2c) = &UNK_0c27de1d;
  *(undefined **)(iVar4 + 0x30) = &UNK_0c27e235;
  iVar2 = FUN_0c27bb18();
  FUN_0c2799f4(iVar2 + 0x38);
  iVar2 = FUN_0c27bb18();
  *(int *)(iVar4 + 0x38) = iVar2 + 0x70;
  piVar5 = *(int **)(iVar2 + 0x74);
  *(int **)(iVar4 + 0x3c) = piVar5;
  *piVar5 = iVar4 + 0x38;
  *(int *)(iVar2 + 0x74) = iVar4 + 0x38;
  iVar2 = FUN_0c27bb18();
  if (*(int *)(iVar2 + 0x54) != 0) {
    iVar2 = FUN_0c27bb18();
    FUN_0c279bdc(iVar2 + 0x20);
  }
  iVar2 = FUN_0c27bb18();
  FUN_0c279a10(iVar2 + 0x38);
  return 0;
}


