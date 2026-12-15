// bt_drv_reg_op_txpwr_conv_tbl_set_2 @ 0xc984acc  (thumb)

int bt_drv_reg_op_txpwr_conv_tbl_set_2(int param_1,byte *param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar6 = *(int **)(param_1 + 0x18);
  if ((param_2 == (byte *)0x0) || (param_3 == 0)) {
    iVar3 = -0x16;
  }
  else {
    if (piVar6[3] != 0) {
      iVar3 = 0;
      uVar5 = 0;
      do {
        iVar2 = func_0x0c597140(*(undefined4 *)(piVar6[2] + iVar3),param_2);
        uVar5 = uVar5 + 1;
        if (iVar2 == 0) {
          iVar2 = *(int *)(piVar6[2] + iVar3 + 4);
          uVar5 = *(uint *)(piVar6[2] + iVar3 + 8);
          if (uVar5 <= param_4) {
            param_4 = uVar5;
          }
          puVar4 = (uint *)(param_1 + 0x20);
          do {
            bVar7 = *puVar4 == 0x7fffffff;
            if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar4), bVar7)) {
              *puVar4 = *(uint *)(iRam200b8060 + 0x34);
            }
          } while (((!bVar7) && (iVar3 = FUN_0ca67ca8(puVar4), iVar3 < 0)) &&
                  ((iVar3 == -4 || (iVar3 == -0x7d))));
          iVar3 = func_0x0c595e30(*(int *)(param_1 + 0x1c) + iVar2,param_3,param_4);
          if (param_4 < uVar5) {
            iVar3 = func_0x0c596e18(*(int *)(param_1 + 0x1c) + iVar2 + param_4,0,uVar5 - param_4);
            iVar2 = piVar6[9];
          }
          else {
            iVar2 = piVar6[9];
          }
          if ((iVar2 == 0) || (*(code **)(iVar2 + 4) == (code *)0x0)) {
            *(undefined1 *)(param_1 + 0x30) = 1;
            iVar2 = 0;
          }
          else {
            iVar3 = (**(code **)(iVar2 + 4))(piVar6[10],*(undefined4 *)(param_1 + 0x1c),piVar6[5]);
            iVar2 = iVar3;
          }
          ExclusiveAccess(puVar4);
          bVar7 = *puVar4 == (*puVar4 & 0x7fffffff);
          if (bVar7) {
            *puVar4 = 0x7fffffff;
            iVar3 = 0;
          }
          if (!bVar7 || iVar3 != 0) {
            FUN_0ca67ffc(puVar4);
            return iVar2;
          }
          return iVar2;
        }
        iVar3 = iVar3 + 0xc;
      } while (uVar5 < (uint)piVar6[3]);
    }
    iVar3 = *piVar6;
    bVar1 = *param_2;
    if (iVar3 == 0) {
      iVar3 = 0x2cd72bec;
    }
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uVar5 = 0x811c9dc5;
    while (bVar1 != 0) {
      param_2 = param_2 + 1;
      uVar5 = (uVar5 ^ bVar1) * 0x1000193;
      bVar1 = *param_2;
    }
    FUN_0ca46938(&uStack_38,0x10,0x2cbd31dc,uVar5);
    FUN_0ca4ef40(4,0,0x2cceff54,0x2ce0f614,0x2ccefe78,iVar3,&uStack_38);
    iVar3 = -2;
  }
  return iVar3;
}


