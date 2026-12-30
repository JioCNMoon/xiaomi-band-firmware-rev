// FUN_0c04a5f8 @ 0xc04a5f8  (thumb)

void FUN_0c04a5f8(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iStack_30;
  uint auStack_2c [2];
  
  auStack_2c[0] = auStack_2c[0] & 0xffffff00;
  lv_vg_lite_radial_gradient_dump_info(param_1,auStack_2c);
  uVar1 = FUN_0c04a5b0(auStack_2c[0] & 0xff);
  uVar2 = func_0x0c04cdec(param_1);
  FUN_0c02724c();
  uVar7 = uVar2 - 1 & (param_2 | param_3);
  iStack_30 = 0;
  if (uVar7 == 0) goto LAB_0c04a650;
  FUN_0c026cd0(0x13,0x2ccccf3b,0x2ccccf2b,param_2,param_3);
  uVar4 = 0xbc;
  uVar5 = 0x2ccccf70;
LAB_0c04a64a:
  while( true ) {
    func_0x0c04ced4(0x2ccccf2b,uVar4,uVar5);
LAB_0c04a650:
    iVar3 = FUN_0c04a50c(param_1,&iStack_30);
    if (iVar3 == 0) break;
    FUN_0c026cd0(0x12,0x2cccced2,0x2ccccf2b,iVar3);
    uVar4 = 0xc4;
    uVar5 = 0x2cccce35;
  }
  uVar6 = uVar1 - 1 & param_2;
  if (param_3 <= uVar6) {
    uVar6 = param_3;
  }
  iStack_30 = iStack_30 + param_2;
  for (param_2 = uVar7; uVar6 / uVar2 != param_2; param_2 = param_2 + 1) {
    while (iVar3 = FUN_0c04a16c(param_1,iStack_30,uVar2,1), iVar3 != 0) {
      if (iVar3 != 1) {
        FUN_0c04a50c(param_1,auStack_2c);
        FUN_0c026cd0(0x15,0x2ccccfb1,0x2ccccf2b,iVar3,iStack_30,auStack_2c[0],uVar2);
        uVar4 = 0xed;
        uVar5 = 0x2cccc99a;
        goto LAB_0c04a64a;
      }
      create_data_page(param_1,2);
    }
    iStack_30 = iStack_30 + uVar2;
  }
  uVar6 = param_3 - uVar6;
  uVar8 = uVar6 / uVar1;
  param_2 = (uVar1 * uVar8) / uVar1;
  for (param_3 = 0; param_2 != param_3; param_3 = param_3 + 1) {
    while (iVar3 = FUN_0c04a16c(param_1,iStack_30,uVar1,1), iVar3 != 0) {
      if (iVar3 != 1) {
        FUN_0c04a50c(param_1,auStack_2c);
        FUN_0c026cd0(0x15,0x2ccccfb1,0x2ccccf2b,iVar3,iStack_30,auStack_2c[0],uVar1);
        uVar4 = 0x10f;
        uVar5 = 0x2cccc99a;
        goto LAB_0c04a64a;
      }
      create_data_page(param_1,2);
    }
    iStack_30 = iStack_30 + uVar1;
  }
  iVar3 = uVar1 * uVar8;
  do {
    if ((uVar6 - iVar3) / uVar2 == uVar7) {
      return;
    }
    while (uVar1 = FUN_0c04a16c(param_1,iStack_30,uVar2,1), uVar1 != 0) {
      if (uVar1 != 1) {
        FUN_0c04a50c(param_1,auStack_2c);
        FUN_0c026cd0(0x15,0x2ccccfb1,0x2ccccf2b,uVar1,iStack_30,auStack_2c[0],uVar2);
        uVar4 = 0x131;
        uVar5 = 0x2cccc99a;
        goto LAB_0c04a64a;
      }
      create_data_page(param_1,2);
    }
    uVar7 = uVar7 + 1;
    iStack_30 = iStack_30 + uVar2;
  } while( true );
}


