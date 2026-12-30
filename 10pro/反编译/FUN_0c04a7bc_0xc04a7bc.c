// FUN_0c04a7bc @ 0xc04a7bc  (thumb)

void FUN_0c04a7bc(undefined4 param_1,uint param_2,int param_3,int param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int aiStack_2c [2];
  
  aiStack_2c[0] = 0;
  uVar1 = func_0x0c04cdec();
  uVar2 = FUN_0c04a50c(param_1,aiStack_2c);
  if (uVar2 == 0) goto LAB_0c04a7f6;
  FUN_0c026cd0(0x12,0x2cccced2,0x2ccccff5,uVar2);
  uVar4 = 0x14c;
  uVar5 = 0x2cccce35;
LAB_0c04a7f0:
  uVar2 = func_0x0c04ced4(0x2ccccff5,uVar4,uVar5);
LAB_0c04a7f6:
  aiStack_2c[0] = aiStack_2c[0] + param_2;
  uVar6 = uVar2;
  do {
    if (uVar2 == (param_4 + -1 + uVar1) / uVar1) {
      return;
    }
    uVar7 = param_4 - uVar6;
    if (uVar1 <= param_4 - uVar6) {
      uVar7 = uVar1;
    }
    while( true ) {
      iVar3 = FUN_0c04a280(param_1,aiStack_2c[0] + uVar6,param_3 + uVar6,uVar7,param_5 ^ 1);
      if (iVar3 == 0) break;
      if (iVar3 != 1) {
        FUN_0c026cd0(0x12,0x2cccd007,0x2ccccff5,iVar3);
        uVar4 = 0x17c;
        uVar5 = 0x2cccc99a;
        param_2 = uVar2;
        goto LAB_0c04a7f0;
      }
      create_data_page(param_1,1);
    }
    uVar6 = uVar6 + uVar7;
    uVar2 = uVar2 + 1;
  } while( true );
}


