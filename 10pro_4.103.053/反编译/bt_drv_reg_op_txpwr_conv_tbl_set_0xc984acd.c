// bt_drv_reg_op_txpwr_conv_tbl_set @ 0xc984acd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bt_drv_reg_op_txpwr_conv_tbl_set(int param_1,byte *param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar7 = *(int **)(param_1 + 0x18);
  if ((param_2 == (byte *)0x0) || (param_3 == 0)) {
    iVar4 = -0x16;
  }
  else {
    if (piVar7[3] != 0) {
      iVar4 = 0;
      uVar6 = 0;
      do {
        iVar3 = func_0x0c597140(*(undefined4 *)(piVar7[2] + iVar4),param_2);
        uVar6 = uVar6 + 1;
        if (iVar3 == 0) {
          iVar3 = *(int *)(piVar7[2] + iVar4 + 4);
          uVar6 = *(uint *)(piVar7[2] + iVar4 + 8);
          if (uVar6 <= param_4) {
            param_4 = uVar6;
          }
          puVar5 = (uint *)(param_1 + 0x20);
          do {
            bVar8 = false;
            if ((*puVar5 == 0x7fffffff) && (bVar8 = (bool)hasExclusiveAccess(puVar5), bVar8)) {
              *puVar5 = *(uint *)(*_DAT_0c984c48 + 0x34);
            }
          } while (((!bVar8) && (iVar4 = func_0x0ca67ca8(puVar5), iVar4 < 0)) &&
                  ((iVar4 == -4 || (iVar4 == -0x7d))));
          iVar4 = func_0x0c595e30(*(int *)(param_1 + 0x1c) + iVar3,param_3,param_4);
          if (param_4 < uVar6) {
            iVar4 = func_0x0c596e18(*(int *)(param_1 + 0x1c) + iVar3 + param_4,0,uVar6 - param_4);
            iVar3 = piVar7[9];
          }
          else {
            iVar3 = piVar7[9];
          }
          if ((iVar3 == 0) || (*(code **)(iVar3 + 4) == (code *)0x0)) {
            *(undefined1 *)(param_1 + 0x30) = 1;
            iVar3 = 0;
          }
          else {
            iVar4 = (**(code **)(iVar3 + 4))(piVar7[10],*(undefined4 *)(param_1 + 0x1c),piVar7[5]);
            iVar3 = iVar4;
          }
          ExclusiveAccess(puVar5);
          bVar8 = *puVar5 == (*puVar5 & 0x7fffffff);
          if (bVar8) {
            *puVar5 = 0x7fffffff;
            iVar4 = 0;
          }
          if (!(bVar8 && iVar4 == 0)) {
            func_0x0ca67ffc(puVar5);
            return iVar3;
          }
          return iVar3;
        }
        iVar4 = iVar4 + 0xc;
      } while (uVar6 < (uint)piVar7[3]);
    }
    uVar2 = _DAT_0c984c58;
    bVar1 = *param_2;
    iVar4 = *piVar7;
    if (*piVar7 == 0) {
      iVar4 = _DAT_0c984c4c;
    }
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uVar6 = _DAT_0c984c50;
    while (bVar1 != 0) {
      param_2 = param_2 + 1;
      uVar6 = _DAT_0c984c54 * (uVar6 ^ bVar1);
      bVar1 = *param_2;
    }
    func_0x0ca46938(&uStack_38,0x10,_DAT_0c984c5c,uVar6);
    func_0x0ca4ef40(4,0,_DAT_0c984c64,_DAT_0c984c60,uVar2,iVar4,&uStack_38);
    iVar4 = -2;
  }
  return iVar4;
}


