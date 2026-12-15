// bt_drv_reg_op_ecc_rx_gain_thr_tbl_set_2 @ 0xc984ca0  (thumb)

undefined4
bt_drv_reg_op_ecc_rx_gain_thr_tbl_set_2(int param_1,byte *param_2,int param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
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
  char *pcVar4;
  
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
            bVar12 = *puVar9 == 0x7fffffff;
            if ((bVar12) && (bVar12 = (bool)hasExclusiveAccess(puVar9), bVar12)) {
              *puVar9 = *(uint *)(iRam200b8060 + 0x34);
            }
          } while (((!bVar12) && (iVar7 = FUN_0ca67ca8(puVar9), iVar7 < 0)) &&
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
                  FUN_0ca67ffc(puVar9);
                }
                *param_4 = uVar8;
                iVar10 = **(int **)(param_1 + 0x18);
                bVar1 = *param_2;
                if (iVar10 == 0) {
                  iVar10 = 0x2cd72bec;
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
                FUN_0ca4ef40(4,0,0x2cceff84,0x2ce0f604,0x2ccefe78,iVar10,&uStack_38,uVar8,uVar11);
                return 0;
              }
              pcVar4 = pcVar3;
            } while (pcVar3 != (char *)(*(int *)(param_1 + 0x1c) + iVar10 + uVar11));
          }
          ExclusiveAccess(puVar9);
          if (*puVar9 != (*puVar9 & 0x7fffffff)) {
            FUN_0ca67ffc(puVar9);
            *param_4 = uVar8;
            return 0;
          }
          *puVar9 = 0x7fffffff;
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


