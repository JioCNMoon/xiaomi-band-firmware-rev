// FUN_0c780730 @ 0xc780730  (thumb)

undefined4 FUN_0c780730(undefined4 *param_1,uint param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint in_r12;
  
  uVar4 = param_2 / 0x14;
  if (in_r12 < param_4) {
    func_0x0c596e18(param_3,0,0xcbc);
    if (param_2 < 0x14) {
      iVar7 = 0;
LAB_0c7807ce:
      FUN_0c7801a4(param_3,iVar7);
    }
    else {
      uVar8 = 0;
      iVar7 = 0;
      do {
        while( true ) {
          iVar2 = FUN_0c77fd5c(param_1[2]);
          puVar9 = (undefined4 *)(param_3 + iVar7 * 0x14);
          if (iVar2 != 0) break;
          uVar8 = uVar8 + 1;
          if (uVar4 <= uVar8) {
LAB_0c7807ca:
            if (iVar7 != 0xa3) goto LAB_0c7807ce;
            goto LAB_0c7807ba;
          }
          param_1 = param_1 + 5;
        }
        uVar3 = param_1[1];
        uVar5 = param_1[2];
        uVar6 = param_1[3];
        *puVar9 = *param_1;
        puVar9[1] = uVar3;
        puVar9[2] = uVar5;
        puVar9[3] = uVar6;
        puVar9[4] = param_1[4];
        uVar1 = FUN_0c77fdc8(iVar2);
        *(ushort *)(param_3 + iVar7 * 0x14) = CONCAT11(uVar1,uVar1);
        *(undefined1 *)(puVar9 + 4) = 2;
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 1;
        param_1 = param_1 + 5;
        if (uVar4 <= uVar8) goto LAB_0c7807ca;
      } while (iVar7 != 0xa3);
LAB_0c7807ba:
      iVar7 = 0xa3;
    }
    FUN_0ca4ef40(6,0,0x2cc92e34,0x2cc92be8,0x2cdde004,uVar4,iVar7,0xa3);
    uVar3 = 0xcbc;
  }
  else {
    uVar3 = 0xfffffff9;
  }
  return uVar3;
}


