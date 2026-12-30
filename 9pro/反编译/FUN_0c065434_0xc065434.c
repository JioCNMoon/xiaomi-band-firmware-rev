// FUN_0c065434 @ 0xc065434  (thumb)

void FUN_0c065434(undefined4 *param_1,uint param_2,uint param_3,code *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puStack_38;
  uint uStack_34;
  
  uStack_34 = param_2;
  do {
    if ((((uint)param_1 | param_3) & 3) == 0) {
      iVar8 = param_3 - 4;
      if (iVar8 != 0) {
        iVar8 = 1;
      }
    }
    else {
      iVar8 = 2;
    }
    if (uStack_34 < 7) {
      puVar10 = param_1;
      do {
        puVar10 = (undefined4 *)((int)puVar10 + param_3);
        puVar7 = puVar10;
        if ((undefined4 *)(param_3 * uStack_34 + (int)param_1) <= puVar10) {
          return;
        }
        while (param_1 < puVar7) {
          puVar9 = (undefined4 *)((int)puVar7 - param_3);
          iVar2 = (*param_4)(puVar9,puVar7);
          if (iVar2 < 1) break;
          if (iVar8 == 0) {
            uVar6 = *puVar7;
            *puVar7 = *puVar9;
            *puVar9 = uVar6;
            puVar7 = puVar9;
          }
          else {
            FUN_0c063a40(puVar7,puVar9,param_3,iVar8);
            puVar7 = puVar9;
          }
        }
      } while( true );
    }
    puVar10 = (undefined4 *)(param_3 * (uStack_34 >> 1) + (int)param_1);
    puVar7 = (undefined4 *)(param_3 * (uStack_34 - 1) + (int)param_1);
    if (uStack_34 != 7) {
      puVar9 = puVar7;
      puVar3 = param_1;
      if (0x28 < uStack_34) {
        iVar2 = param_3 * (uStack_34 >> 3);
        puVar3 = (undefined4 *)
                 nfcl_ese_error_handle
                           (param_1,(undefined4 *)((int)param_1 + iVar2),(int)param_1 + iVar2 * 2,
                            param_4);
        puVar10 = (undefined4 *)
                  nfcl_ese_error_handle
                            ((int)puVar10 - iVar2,puVar10,(undefined4 *)((int)puVar10 + iVar2),
                             param_4);
        puVar9 = (undefined4 *)
                 nfcl_ese_error_handle((int)puVar7 + iVar2 * -2,(int)puVar7 - iVar2,puVar7,param_4);
      }
      puVar10 = (undefined4 *)nfcl_ese_error_handle(puVar3,puVar10,puVar9,param_4);
    }
    if (iVar8 == 0) {
      uVar6 = *param_1;
      *param_1 = *puVar10;
      *puVar10 = uVar6;
    }
    else {
      FUN_0c063a40(param_1,puVar10,param_3,iVar8);
    }
    bVar1 = false;
    puVar3 = (undefined4 *)((int)param_1 + param_3);
    puVar9 = puVar7;
    puStack_38 = puVar3;
    for (puVar10 = puVar3; puVar10 <= puVar7; puVar10 = (undefined4 *)((int)puVar10 + param_3)) {
      iVar2 = (*param_4)(puVar10,param_1);
      puVar4 = puVar7;
      if (iVar2 < 1) {
        if (iVar2 == 0) {
          if (iVar8 == 0) {
            uVar6 = *puStack_38;
            *puStack_38 = *puVar10;
            *puVar10 = uVar6;
          }
          else {
            FUN_0c063a40(puStack_38,puVar10,param_3,iVar8);
          }
          puStack_38 = (undefined4 *)((int)puStack_38 + param_3);
          goto LAB_0c06558a;
        }
      }
      else {
        while( true ) {
          iVar2 = (*param_4)(puVar4,param_1);
          puVar7 = (undefined4 *)((int)puVar4 - param_3);
          if (iVar2 < 0) break;
          if (iVar2 == 0) {
            if (iVar8 == 0) {
              uVar6 = *puVar4;
              *puVar4 = *puVar9;
              *puVar9 = uVar6;
            }
            else {
              FUN_0c063a40(puVar4,puVar9,param_3,iVar8);
            }
            bVar1 = true;
            puVar9 = (undefined4 *)((int)puVar9 - param_3);
          }
          puVar4 = puVar7;
          if (puVar7 < puVar10) goto LAB_0c0655d2;
        }
        if (iVar8 == 0) {
          uVar6 = *puVar10;
          *puVar10 = *puVar4;
          *puVar4 = uVar6;
        }
        else {
          FUN_0c063a40(puVar10,puVar4,param_3,iVar8);
        }
LAB_0c06558a:
        bVar1 = true;
      }
    }
LAB_0c0655d2:
    puVar4 = (undefined4 *)(param_3 * uStack_34 + (int)param_1);
    if (!bVar1) {
      do {
        puVar10 = puVar3;
        if (puVar4 <= puVar3) {
          return;
        }
        while (param_1 < puVar10) {
          puVar7 = (undefined4 *)((int)puVar10 - param_3);
          iVar2 = (*param_4)(puVar7,puVar10);
          if (iVar2 < 1) break;
          if (iVar8 == 0) {
            uVar6 = *puVar10;
            *puVar10 = *puVar7;
            *puVar7 = uVar6;
            puVar10 = puVar7;
          }
          else {
            FUN_0c063a40(puVar10,puVar7,param_3,iVar8);
            puVar10 = puVar7;
          }
        }
        puVar3 = (undefined4 *)((int)puVar3 + param_3);
      } while( true );
    }
    uVar11 = (int)puVar10 - (int)puStack_38;
    uVar5 = (int)puStack_38 - (int)param_1;
    if ((int)uVar11 <= (int)puStack_38 - (int)param_1) {
      uVar5 = uVar11;
    }
    if (0 < (int)uVar5) {
      FUN_0c063a40(param_1,(int)puVar10 - uVar5,uVar5,iVar8);
    }
    uStack_34 = (int)puVar9 - (int)puVar7;
    uVar5 = (int)puVar4 + (-param_3 - (int)puVar9);
    if (uStack_34 <= uVar5) {
      uVar5 = uStack_34;
    }
    if (0 < (int)uVar5) {
      FUN_0c063a40(puVar10,(int)puVar4 - uVar5,uVar5,iVar8);
    }
    if (param_3 < uVar11) {
      FUN_0c065434(param_1,uVar11 / param_3,param_3,param_4);
    }
    if (uStack_34 <= param_3) {
      return;
    }
    param_1 = (undefined4 *)((int)puVar4 - uStack_34);
    uStack_34 = uStack_34 / param_3;
  } while( true );
}


