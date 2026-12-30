// FUN_0c8211c8 @ 0xc8211c8  (thumb)

int FUN_0c8211c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined8 *param_5,undefined8 *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar7 = FUN_0c7d63c8(param_2);
  if ((int)uVar7 == 0) {
    uVar6 = 0x48;
    uVar5 = 0x2cc9de14;
LAB_0c821232:
    FUN_0c85475c(3,uVar5,0x2cc9de04,uVar6);
    FUN_0c7d63f8(param_2,extraout_r1,param_3,param_4);
    return 0;
  }
  iVar1 = FUN_0c7d7604(param_2,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4);
  if (1 < iVar1 - 2U) {
    uVar6 = 0x50;
    uVar5 = 0x2cc9de5c;
    goto LAB_0c821232;
  }
  if (iVar1 != 3) {
    uVar8 = render_sport_list(param_2,0,param_3,param_4,0);
    uVar5 = 1;
    goto LAB_0c82120a;
  }
  uVar8 = render_sport_list(param_2,0,param_3,param_4,0);
  uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar9 = FUN_0c7d759c(param_2,uVar5,(int)uVar8,uVar5,0x2cc9dea8);
  iVar1 = (int)uVar9;
  FUN_0c7d63f8(param_2,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,uVar5);
  if (iVar1 == 0) goto LAB_0c8212c0;
  uVar2 = func_0x0c4c85b0(iVar1);
  uVar5 = *param_1;
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c82131a;
  }
  else {
    uVar4 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar4);
    uStack_34 = uVar4 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar3;
LAB_0c82131a:
    iVar3 = func_0x0c4c7d80(iVar3,iVar1,uVar2);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  iVar3 = FUN_0c820dd4(uVar5,&uStack_34);
  if (iVar3 == 0) {
    if ((int)((uStack_34 & 0xff) << 0x1f) < 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    }
LAB_0c8212c0:
    FUN_0c85475c(3,0x2cc9deb4,0x2cc9de04,0x5c,iVar1);
    detail_refresh(param_2,iVar1);
    return 0;
  }
  if ((int)((uStack_34 & 0xff) << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  detail_refresh(param_2,iVar1);
  uVar8 = render_sport_list(param_2,extraout_r1_00,param_3,param_4,1);
  uVar5 = 2;
LAB_0c82120a:
  *param_5 = uVar8;
  uVar8 = render_sport_list(param_2,param_5,param_3,param_4,uVar5);
  *param_6 = uVar8;
  return (int)uVar7;
}


