// FUN_0ca12498 @ 0xca12498  (thumb)

int FUN_0ca12498(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char acStack_94 [4];
  undefined4 uStack_90;
  
  func_0x0cbbb510(param_3,0,0x68);
  puVar5 = *(uint **)(param_1 + 0x20);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *puVar5;
  while( true ) {
    bVar8 = uVar1 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar5), bVar8)) {
      *puVar5 = uVar3;
    }
    if ((bVar8) || (iVar2 = FUN_0ca67ca8(puVar5), -1 < iVar2)) break;
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar5;
  }
  iVar2 = FUN_0ca1b0a8(puVar5 + 0x34,param_2,acStack_94);
  iVar6 = iVar2;
  if (iVar2 < 0) goto LAB_0ca125f4;
  iVar2 = FUN_0ca1b0e4(puVar5 + 0x34,param_2,0,auStack_c0,0x28);
  uVar3 = uStack_bc;
  iVar6 = iVar2;
  switch(iVar2) {
  case -0x54:
    iVar6 = -0xe;
    goto LAB_0ca125f4;
  default:
    if (iVar2 < 0) goto LAB_0ca125f4;
    uStack_c4 = 1000000000;
    uVar9 = FUN_0ca9dd58(uStack_b0,uStack_ac,1000000000,0);
    uStack_c8 = 1000000000;
    uVar10 = FUN_0ca9dd58(uStack_a8,uStack_a4,1000000000,0);
    uVar4 = 1000000000;
    uVar11 = FUN_0ca9dd58(uStack_a0,uStack_9c,1000000000,0);
    uVar7 = uStack_b8;
    break;
  case -0x3d:
    uVar7 = 0;
    uVar4 = 0;
    uVar11 = 0;
    uVar3 = 0x1ff;
    func_0x0cbbb510(auStack_c0,0,0x28);
    uVar10 = 0;
    uVar9 = 0;
    uStack_bc = 0x1ff;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_b4 = uVar4;
    break;
  case -0x27:
  case -0x24:
  case -0x1c:
  case -0x1b:
  case -0x16:
  case -0x15:
  case -0x14:
  case -0x11:
  case -0xc:
  case -9:
  case -5:
  case -2:
    goto LAB_0ca125f4;
  }
  uStack_d0 = (undefined4)((ulonglong)uVar9 >> 0x20);
  *(int *)(param_3 + 0x28) = (int)uVar9;
  *(undefined8 *)(param_3 + 0x48) = uVar11;
  *(undefined4 *)(param_3 + 0x2c) = uStack_d0;
  *(undefined4 *)(param_3 + 0x10) = uVar7;
  *(undefined4 *)(param_3 + 0x14) = uStack_b4;
  *(undefined4 *)(param_3 + 0x30) = uStack_c4;
  *(undefined8 *)(param_3 + 0x38) = uVar10;
  *(uint *)(param_3 + 8) = uVar3;
  *(undefined4 *)(param_3 + 0x40) = uStack_c8;
  *(undefined4 *)(param_3 + 0x50) = uVar4;
  uVar1 = (uint)(short)puVar5[0x28];
  iVar2 = uVar1 + *(uint *)(param_3 + 0x20);
  *(short *)(param_3 + 0x58) = (short)puVar5[0x28];
  uVar9 = FUN_0ca9dcb8(iVar2 + -1,
                       (*(int *)(param_3 + 0x24) +
                       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,*(uint *)(param_3 + 0x20))) -
                       (uint)(iVar2 == 0),uVar1,(int)uVar1 >> 0x1f);
  iVar2 = (int)uVar9;
  *(undefined8 *)(param_3 + 0x60) = uVar9;
  if (acStack_94[0] == '\x01') {
    *(uint *)(param_3 + 8) = uVar3 | 0x8000;
  }
  else {
    uStack_90 = 0;
    *(uint *)(param_3 + 8) = uVar3 | 0x4000;
  }
  iVar6 = 0;
  *(undefined4 *)(param_3 + 0x20) = uStack_90;
  *(undefined4 *)(param_3 + 0x24) = 0;
LAB_0ca125f4:
  ExclusiveAccess(puVar5);
  bVar8 = *puVar5 != (*puVar5 & 0x7fffffff);
  if (!bVar8) {
    *puVar5 = 0x7fffffff;
    iVar2 = 0;
  }
  if (bVar8 || iVar2 != 0) {
    FUN_0ca67ffc(puVar5);
  }
  return iVar6;
}


