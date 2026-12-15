// handle_quickcmd_pb_9 @ 0xc53c658  (thumb)

void handle_quickcmd_pb_9(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 **ppuVar9;
  undefined4 uVar10;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  ppuVar9 = (undefined4 **)&uStack_20;
  *param_2 = 0x2cdbb11c;
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0) {
    uVar7 = param_1[2];
    iVar3 = param_1[3];
    uStack_20 = param_4;
    if (uVar7 < 0xb) {
      iVar4 = (int)param_2 + 5;
      *(char *)(param_2 + 1) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) {
        uVar10 = 0xc53c6d9;
        puVar2 = (undefined4 *)FUN_0ca47fd4();
        puVar6 = param_2;
        piVar5 = param_1;
        if (param_2 != (undefined4 *)0x0) {
          uStack_24 = uVar10;
          puStack_28 = ppuVar9;
          ppuVar9 = &puStack_30;
          piVar5 = (int *)puVar2[5];
          puVar6 = puVar2;
          puStack_30 = param_2;
          piStack_2c = param_1;
        }
        if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)(*piVar5 + 8))(piVar5);
          FUN_0c9c1c5c(piVar5);
        }
        if ((int)((uint)*(byte *)(puVar6 + 1) << 0x1f) < 0) {
          uVar7 = puVar6[1];
          uVar10 = puVar6[3];
          ppuVar9[3] = ppuVar9[3];
          ppuVar9[2] = ppuVar9[2];
          FUN_0c9c1e9c(uVar10,uVar7 & 0xfffffffe);
          return;
        }
        return;
      }
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar8);
      param_2[1] = uVar8 | 1;
      param_2[2] = uVar7;
      param_2[3] = iVar4;
    }
    func_0x0c595c58(iVar4,iVar3,uVar7 + 1);
  }
  else {
    iVar3 = param_1[2];
    iVar4 = param_1[3];
    param_2[1] = param_1[1];
    param_2[2] = iVar3;
    param_2[3] = iVar4;
  }
  iVar3 = param_1[5];
  param_2[4] = param_1[4];
  param_2[5] = iVar3;
  if (iVar3 != 0) {
    piVar5 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  *(char *)(param_2 + 6) = (char)param_1[6];
  return;
}


