// handle_quickcmd_pb @ 0xc53c659  (thumb)

void handle_quickcmd_pb(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 **ppuVar8;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  ppuVar8 = (undefined4 **)&uStack_20;
  *param_2 = 0x2cdbb11c;
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0) {
    uVar6 = param_1[2];
    iVar3 = param_1[3];
    uStack_20 = param_4;
    if (uVar6 < 0xb) {
      iVar4 = (int)param_2 + 5;
      *(char *)(param_2 + 1) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) {
        iVar4 = func_0x0ca47fd4();
        iVar3 = 0;
        piVar5 = param_1;
        if (param_2 != (undefined4 *)0x0) {
          uStack_24 = 0xc53c6d9;
          puStack_28 = (undefined1 *)&uStack_20;
          ppuVar8 = &puStack_30;
          piVar5 = *(int **)(iVar4 + 0x14);
          iVar3 = iVar4;
          puStack_30 = param_2;
          piStack_2c = param_1;
        }
        if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)(*piVar5 + 8))(piVar5);
          func_0x0c9c1c5c(piVar5);
        }
        if ((int)((uint)*(byte *)(iVar3 + 4) << 0x1f) < 0) {
          uVar6 = *(uint *)(iVar3 + 4);
          uVar2 = *(undefined4 *)(iVar3 + 0xc);
          ppuVar8[3] = ppuVar8[3];
          ppuVar8[2] = ppuVar8[2];
          func_0x0c9c1e9c(uVar2,uVar6 & 0xfffffffe);
          return;
        }
        return;
      }
      uVar7 = uVar6 + 0x10 & 0xfffffff0;
      iVar4 = func_0x0c9c1e5c(uVar7);
      param_2[1] = uVar7 | 1;
      param_2[2] = uVar6;
      param_2[3] = iVar4;
    }
    func_0x0c595c58(iVar4,iVar3,uVar6 + 1);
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


