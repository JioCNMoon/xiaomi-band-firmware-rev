// FUN_0c780c3c @ 0xc780c3c  (thumb)

uint FUN_0c780c3c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  if (((param_1 != 0) && (param_2 + param_3 < 0xa4)) && (param_2 < 0xa3)) {
    if (param_3 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      puVar5 = (undefined4 *)(param_2 * 0x14 + 0x2010e8a8);
      do {
        iVar1 = FUN_0c77ff24(puVar5[2]);
        if (iVar1 == 0) {
          puVar7 = (undefined4 *)(param_1 + uVar6 * 0x14);
          uVar2 = puVar5[1];
          uVar3 = puVar5[2];
          uVar4 = puVar5[3];
          *puVar7 = *puVar5;
          puVar7[1] = uVar2;
          puVar7[2] = uVar3;
          puVar7[3] = uVar4;
          uVar6 = uVar6 + 1;
          puVar7[4] = puVar5[4];
        }
        bVar8 = puVar5 != (undefined4 *)0x2010f550;
        puVar5 = puVar5 + 5;
      } while ((bVar8) && (uVar6 < param_3));
    }
    return uVar6;
  }
  return 0;
}


