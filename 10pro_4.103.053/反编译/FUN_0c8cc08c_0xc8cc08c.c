// FUN_0c8cc08c @ 0xc8cc08c  (thumb)

undefined4 FUN_0c8cc08c(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  bool bVar11;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  *param_3 = 0;
  *param_4 = 0;
  iVar2 = FUN_0c8cb964();
  if (iVar2 == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (uint)*(byte *)(iVar2 + 0x96);
    FUN_0c8cb9a0();
    if (uVar9 == 0) {
      uVar9 = 1;
    }
  }
  iStack_3c = 0;
  uVar1 = 0;
  do {
    uVar8 = uVar1;
    FUN_0c8cbe34(param_1,uVar8 & 0xff,0xc8cbefd,5,&iStack_3c);
    uVar1 = uVar8 + 1;
  } while (uVar9 != uVar8 + 1);
  if (iStack_3c != 0) {
    puVar3 = (undefined4 *)func_0x0c596660(iStack_3c << 4);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    uVar9 = 0;
    iStack_2c = iStack_3c;
    uStack_30 = 0;
    uStack_38 = param_2;
    puStack_34 = puVar3;
    do {
      FUN_0c8cbe34(param_1,uVar9 & 0xff,0xc8cbfe1,5,&uStack_38);
      uVar1 = uStack_30;
      bVar11 = uVar8 != uVar9;
      uVar9 = uVar9 + 1;
    } while (bVar11);
    uVar9 = uStack_30;
    if (1 < uStack_30) {
      func_0x0c596c98(puVar3,uStack_30,0x10,0xc8cbf11);
      uVar9 = 1;
      puVar4 = puVar3;
      do {
        iVar2 = uVar9 + 0xfffffff;
        puVar10 = puVar4 + 4;
        if (puVar4[5] != puVar3[iVar2 * 4 + 1]) {
          uVar5 = puVar4[5];
          uVar6 = puVar4[6];
          uVar7 = puVar4[7];
          puVar3[iVar2 * 4 + 4] = *puVar10;
          puVar3[iVar2 * 4 + 5] = uVar5;
          puVar3[iVar2 * 4 + 6] = uVar6;
          puVar3[iVar2 * 4 + 7] = uVar7;
          uVar9 = uVar9 + 1;
        }
        puVar4 = puVar10;
      } while (puVar3 + uVar1 * 4 + -4 != puVar10);
    }
    func_0x0c596c98(puVar3,uVar9,0x10,0xc8cbed5);
    *param_3 = (int)puVar3;
    *param_4 = uVar9;
  }
  return 1;
}


