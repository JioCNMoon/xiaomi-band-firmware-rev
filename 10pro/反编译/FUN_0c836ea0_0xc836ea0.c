// FUN_0c836ea0 @ 0xc836ea0  (thumb)

void FUN_0c836ea0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_50;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined8 *puStack_34;
  int iStack_30;
  
  switch(param_3) {
  case 6:
    FUN_0c820600();
    uVar8 = FUN_0c820620(param_1,0x2cc9d828,0);
    FUN_0c820610(param_1);
    uVar5 = 0x2cc9d828;
    break;
  case 7:
    FUN_0c820600();
    uVar8 = FUN_0c820620(param_1,0x2cc9d830,0);
    uVar5 = 0x2cc9d830;
    FUN_0c820610(param_1);
    break;
  case 8:
    uVar8 = FUN_0c820620(param_1,0x2cc9b1ac,0);
    uVar5 = 0x2cc9b1ac;
    break;
  case 9:
    uVar8 = FUN_0c820620(param_1,0x2cc9b1b4,0);
    uVar5 = 0x2cc9b1b4;
    break;
  case 10:
    FUN_0c820600();
    uVar8 = FUN_0c820620(param_1,0x2cc8fb1c,0);
    uVar5 = 0x2cc8fb1c;
    FUN_0c820610(param_1);
    break;
  case 0xb:
    uVar8 = FUN_0c820620(param_1,0x2cc9d844,0);
    spec_report_init(*(undefined4 *)(param_1 + 0xc),&uStack_38,(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
    uVar5 = 0x2cc9d844;
    *(undefined1 *)param_4 = (undefined1)uStack_38;
    goto LAB_0c836ee0;
  case 0xc:
    uStack_38 = *param_4;
    puStack_34 = (undefined8 *)param_4[1];
    uVar8 = FUN_0c820620(param_1,0x2cc9d838,1,&uStack_38);
    uVar5 = 0x2cc9d838;
    break;
  case 0xd:
    uStack_38 = *param_4;
    puStack_34 = (undefined8 *)param_4[1];
    uVar8 = FUN_0c820620(param_1,0x2cca2750,1,&uStack_38);
    uVar5 = 0x2cca2750;
LAB_0c836ee0:
    uVar7 = FUN_0c7d6290((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) goto LAB_0c836eee;
    FUN_0c85475c(3,0x2cca2798,0x2cc96a0c,0x5d,uVar5);
    uStack_50 = crate_scene_list_page(*(undefined4 *)(param_1 + 0xc));
    uVar3 = func_0x0c4c85b0(uVar5);
LAB_0c837086:
    uVar6 = uVar3 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar6);
    uStack_44 = uVar6 | 1;
    uStack_40 = uVar3;
    iStack_3c = iVar2;
    goto LAB_0c836f58;
  default:
    FUN_0c85475c(1,0x2cca2768,0x2cc96a0c,0x58,param_3);
    uVar8 = FUN_0c7d6290(0,3);
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      uVar8 = 0x300000000;
      goto LAB_0c836eee;
    }
    uVar5 = 0;
    FUN_0c85475c(3,0x2cca2798,0x2cc96a0c,0x5d,0);
    uStack_50 = crate_scene_list_page(*(undefined4 *)(param_1 + 0xc));
    uVar3 = func_0x0c4c85b0(0);
    if (10 < uVar3) {
      uVar8 = 0x300000000;
      goto LAB_0c837086;
    }
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar3 << 1));
    if (uVar3 != 0) {
      uVar8 = 0x300000000;
      iVar2 = (int)&uStack_44 + 1;
      goto LAB_0c836f58;
    }
    uVar8 = 0x300000000;
    iVar2 = (int)&uStack_44 + 1;
    goto LAB_0c836f64;
  }
  uVar7 = FUN_0c7d6290((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) {
    FUN_0c85475c(3,0x2cca2798,0x2cc96a0c,0x5d,uVar5);
    uStack_50 = crate_scene_list_page(*(undefined4 *)(param_1 + 0xc));
    uVar3 = func_0x0c4c85b0(uVar5);
    iVar2 = (int)&uStack_44 + 1;
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar3 << 1));
LAB_0c836f58:
    iVar2 = func_0x0c4c8db0(iVar2,uVar5,uVar3);
LAB_0c836f64:
    *(undefined1 *)(iVar2 + uVar3) = 0;
    FUN_0c15dc40(&uStack_44,0x2cca27c8);
    uStack_38 = 1;
    iStack_30 = iStack_3c;
    if (-1 < (int)(uStack_44 << 0x1f)) {
      iStack_30 = (int)&uStack_44 + 1;
    }
    puStack_34 = &uStack_50;
    piVar1 = (int *)FUN_0c851a40(*(undefined4 *)(param_1 + 0xc));
    (**(code **)(*piVar1 + 0x24))(piVar1,&uStack_38);
    FUN_0c7d63f8(*(undefined4 *)(param_1 + 0xc),extraout_r1,(undefined4)uStack_50,uStack_50._4_4_);
    uVar4 = extraout_r1_00;
    if ((int)(uStack_44 << 0x1f) < 0) {
      FUN_0c688864(iStack_3c,uStack_44 & 0xfffffffe);
      uVar4 = extraout_r1_01;
    }
  }
LAB_0c836eee:
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0xc),uVar4,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  return;
}


