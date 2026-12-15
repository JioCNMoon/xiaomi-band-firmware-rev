// FUN_0c78027c @ 0xc78027c  (thumb)

undefined4 FUN_0c78027c(undefined4 *param_1,uint param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  uVar5 = param_2 / 0x14;
  if (0xcbc < param_2) {
    if (param_4 < 0xcbc) {
      return 0xfffffff9;
    }
    uVar8 = 0;
    func_0x0c596e18(param_3,0,0xcbc);
    iVar2 = 0;
    do {
      while( true ) {
        iVar3 = FUN_0c77fd5c(param_1[2]);
        puVar10 = (undefined4 *)(param_3 + iVar2 * 0x14);
        if (iVar3 != 0) break;
        uVar8 = uVar8 + 1;
        if (uVar5 <= uVar8) goto LAB_0c780392;
        param_1 = param_1 + 5;
      }
      uVar4 = param_1[1];
      uVar6 = param_1[2];
      uVar7 = param_1[3];
      *puVar10 = *param_1;
      puVar10[1] = uVar4;
      puVar10[2] = uVar6;
      puVar10[3] = uVar7;
      uVar8 = uVar8 + 1;
      puVar10[4] = param_1[4];
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 5;
      *(undefined1 *)(puVar10 + 4) = 2;
    } while ((uVar8 < uVar5) && (iVar2 != 0xa3));
LAB_0c780392:
    FUN_0c7801a4(param_3,iVar2);
    FUN_0ca4ef40(6,0,0x2cc92da8,0x2cc92be8,0x2cdddf50,uVar5,iVar2,0xa3);
    return 0xcbc;
  }
  if (param_4 < 0xcbc) {
    return 0xfffffff9;
  }
  func_0x0c596e18(param_3,0,0xcbc);
  if (param_2 < 0x14) {
    uVar8 = 0;
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    do {
      iVar2 = FUN_0c77fd5c(param_1[2]);
      puVar10 = (undefined4 *)(param_3 + uVar8 * 0x14);
      if (iVar2 != 0) {
        uVar4 = param_1[1];
        uVar6 = param_1[2];
        uVar7 = param_1[3];
        *puVar10 = *param_1;
        puVar10[1] = uVar4;
        puVar10[2] = uVar6;
        puVar10[3] = uVar7;
        puVar10[4] = param_1[4];
        uVar1 = FUN_0c77fdc8(iVar2);
        *(ushort *)(param_3 + uVar8 * 0x14) = CONCAT11(uVar1,uVar1);
        uVar8 = uVar8 + 1;
        *(undefined1 *)(puVar10 + 4) = 2;
      }
      uVar9 = uVar9 + 1;
      param_1 = param_1 + 5;
    } while (uVar9 < uVar5);
    if (0xa2 < uVar8) goto LAB_0c780318;
  }
  FUN_0c7801a4(param_3,uVar8);
LAB_0c780318:
  FUN_0ca4ef40(6,0,0x2cc92d60,0x2cc92be8,0x2cdddf50,uVar5,uVar8,0xa3);
  return 0xcbc;
}


