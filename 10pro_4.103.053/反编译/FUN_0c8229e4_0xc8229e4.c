// FUN_0c8229e4 @ 0xc8229e4  (thumb)

undefined4 FUN_0c8229e4(ushort *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_30;
  int iStack_2c;
  
  iStack_2c = 0;
  uStack_30 = 0xb;
  FUN_0c8f7474(0x20001,&uStack_30,1);
  iVar2 = FUN_0c8d2b40();
  uVar3 = func_0x0c596bc8();
  if (*param_1 == 0) {
    uVar5 = FUN_0c8d2ce0(param_1);
    uVar1 = *param_1;
    uVar3 = func_0x0c596b50(uVar3);
LAB_0c822ac4:
    FUN_0ca4ef40(6,0,0x2ccb0eec,0x2ccb1358,0x2cdeca0c,uVar1,uVar3);
    FUN_0c8249f0(0);
    if (param_2 == 0) {
      uStack_30 = CONCAT31(uStack_30._1_3_,7);
      iStack_2c = param_2;
      FUN_0c8f7474(0x20001,&uStack_30,1);
      goto LAB_0c822aec;
    }
    uVar7 = 0xffffffff;
LAB_0c822b60:
    FUN_0c8da45c(0x2ccb0ebc,0xd);
  }
  else {
    if (iVar2 == 0) {
      uVar7 = 0;
      do {
        iStack_2c = *(undefined4 *)(*(int *)(param_1 + 2) + uVar7 * 4);
        uStack_30 = CONCAT31(uStack_30._1_3_,6);
        uVar7 = uVar7 + 1;
        FUN_0c8f7474(0x20001,&uStack_30,1);
      } while ((uVar7 & 0xffff) < (uint)*param_1);
      uVar5 = FUN_0c8d2ce0(param_1);
      uVar1 = *param_1;
      uVar3 = func_0x0c596b50(uVar3);
      goto LAB_0c822ac4;
    }
    uVar6 = 0;
    uVar7 = 0xffffffff;
    do {
      iVar4 = func_0x0c597140(iVar2 + 8,*(undefined4 *)(*(int *)(param_1 + 2) + uVar6 * 4));
      if (iVar4 == 0) {
        iStack_2c = *(undefined4 *)(*(int *)(param_1 + 2) + uVar6 * 4);
        uVar7 = uVar6;
      }
      else {
        iStack_2c = *(undefined4 *)(*(int *)(param_1 + 2) + uVar6 * 4);
      }
      uStack_30 = CONCAT31(uStack_30._1_3_,6);
      FUN_0c8f7474(0x20001,&uStack_30,1);
      uVar6 = uVar6 + 1;
    } while ((uVar6 & 0xffff) < (uint)*param_1);
    uVar5 = FUN_0c8d2ce0(param_1);
    uVar1 = *param_1;
    uVar3 = func_0x0c596b50(uVar3);
    FUN_0ca4ef40(6,0,0x2ccb0eec,0x2ccb1358,0x2cdeca0c,uVar1,uVar3);
    FUN_0c8249f0(0);
    if (param_2 != 0) goto LAB_0c822b60;
  }
  iStack_2c = 0;
  uStack_30 = CONCAT31(uStack_30._1_3_,7);
  FUN_0c8f7474(0x20001,&uStack_30,1);
  if (-1 < (int)uVar7) {
    FUN_0c8d34a8(*(undefined4 *)(*(int *)(param_1 + 2) + uVar7 * 4));
  }
LAB_0c822aec:
  FUN_0ca4ef40(6,0,0x2ccb0ed0,0x2ccb1358,0x2cdeca0c,uVar5);
  return uVar5;
}


