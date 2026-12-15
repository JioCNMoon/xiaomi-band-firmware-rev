// bt_drv_reg_op_ecc_rx_gain_thr_tbl_set @ 0xc984ca1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
bt_drv_reg_op_ecc_rx_gain_thr_tbl_set(int param_1,byte *param_2,int param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar4;
  char *pcVar3;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (((param_2 == (byte *)0x0) || (param_3 == 0)) || (param_4 == (uint *)0x0)) {
    uVar6 = 0xffffffea;
  }
  else {
    iVar10 = *(int *)(param_1 + 0x18);
    if (*(int *)(iVar10 + 0xc) != 0) {
      iVar7 = 0;
      uVar8 = 0;
      do {
        iVar2 = func_0x0c597140(*(undefined4 *)(*(int *)(iVar10 + 8) + iVar7),param_2);
        uVar8 = uVar8 + 1;
        if (iVar2 == 0) {
          iVar7 = *(int *)(iVar10 + 8) + iVar7;
          iVar10 = *(int *)(iVar7 + 4);
          uVar11 = *(uint *)(iVar7 + 8);
          uVar8 = *param_4;
          if (uVar11 <= *param_4) {
            uVar8 = uVar11;
          }
          puVar9 = (uint *)(param_1 + 0x20);
          do {
            bVar12 = false;
            if ((*puVar9 == 0x7fffffff) && (bVar12 = (bool)hasExclusiveAccess(puVar9), bVar12)) {
              *puVar9 = *(uint *)(*_DAT_0c984e48 + 0x34);
            }
          } while (((!bVar12) && (iVar7 = func_0x0ca67ca8(puVar9), iVar7 < 0)) &&
                  ((iVar7 == -4 || (iVar7 == -0x7d))));
          iVar7 = func_0x0c595e30(param_3,*(int *)(param_1 + 0x1c) + iVar10,uVar8);
          if (uVar8 < uVar11) {
            pcVar4 = (char *)(uVar8 + iVar10 + *(int *)(param_1 + 0x1c));
            do {
              pcVar3 = pcVar4 + 1;
              if (*pcVar4 != '\0') {
                ExclusiveAccess(puVar9);
                bVar12 = *puVar9 != (*puVar9 & 0x7fffffff);
                if (!bVar12) {
                  *puVar9 = 0x7fffffff;
                  iVar7 = 0;
                }
                if (bVar12 || iVar7 != 0) {
                  func_0x0ca67ffc(puVar9);
                }
                *param_4 = uVar8;
                uVar6 = _DAT_0c984e5c;
                bVar1 = *param_2;
                iVar10 = **(int **)(param_1 + 0x18);
                if (**(int **)(param_1 + 0x18) == 0) {
                  iVar10 = _DAT_0c984e4c;
                }
                uStack_38 = 0;
                uStack_34 = 0;
                uStack_30 = 0;
                uStack_2c = 0;
                uVar5 = _DAT_0c984e50;
                while (bVar1 != 0) {
                  param_2 = param_2 + 1;
                  uVar5 = _DAT_0c984e54 * (uVar5 ^ bVar1);
                  bVar1 = *param_2;
                }
                func_0x0ca46938(&uStack_38,0x10,_DAT_0c984e58,uVar5);
                func_0x0ca4ef40(4,0,_DAT_0c984e64,_DAT_0c984e60,uVar6,iVar10,&uStack_38,uVar8,uVar11
                               );
                return 0;
              }
              pcVar4 = pcVar3;
            } while (pcVar3 != (char *)(*(int *)(param_1 + 0x1c) + iVar10 + uVar11));
          }
          ExclusiveAccess(puVar9);
          if (*puVar9 == (*puVar9 & 0x7fffffff)) {
            *puVar9 = 0x7fffffff;
            *param_4 = uVar8;
            return 0;
          }
          func_0x0ca67ffc(puVar9);
          *param_4 = uVar8;
          return 0;
        }
        iVar7 = iVar7 + 0xc;
      } while (uVar8 < *(uint *)(iVar10 + 0xc));
    }
    uVar6 = 0xfffffffe;
  }
  return uVar6;
}


