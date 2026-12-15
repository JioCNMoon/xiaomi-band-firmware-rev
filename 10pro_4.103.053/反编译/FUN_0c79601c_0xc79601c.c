// FUN_0c79601c @ 0xc79601c  (thumb)

void FUN_0c79601c(undefined4 param_1,undefined4 param_2,short *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*param_3 == 0x47) {
    uVar2 = FUN_0ca41974(0x2cca4618);
    uStack_38 = FUN_0ca41974(uRam2cdc3e40);
    uVar7 = 0xc7951c1;
  }
  else {
    uVar2 = FUN_0ca41974(0x2cc95ae8);
    uStack_38 = FUN_0ca41974(0x2cc95b00);
    uVar7 = 0xc79426d;
  }
  iVar3 = 0;
  uStack_34 = 1;
  uStack_3c = 0;
  uStack_40 = uVar2;
  uStack_30 = FUN_0ca41974(uRam2cdc3e10);
  uStack_2c = 2;
  puVar1 = &uStack_48;
  while( true ) {
    puVar4 = puVar1 + 2;
    uVar5 = *puVar4;
    uVar6 = puVar1[3];
    uVar2 = param_2;
    if (iVar3 == 0) {
      uVar2 = FUN_0c795c88(param_1,0,0);
      FUN_0c8755f8(uVar2,0x2cbe8de4,uVar5);
      func_0x0c595e50(uVar2,uVar7,7,uVar6);
      func_0x0c596ac8(uVar2,param_2,0xe,0,0x18);
      uStack_44 = CONCAT13(uStack_44._3_1_,0xff0000);
      iVar3 = 1;
      uStack_44 = CONCAT22(uStack_44._2_2_,0xe61b);
      puVar4 = puVar1 + 4;
      func_0x0c5964d0(uVar2,uStack_44,0);
      uVar5 = *puVar4;
      uVar6 = puVar1[5];
    }
    param_2 = FUN_0c795c88(param_1,iVar3,0xffffff);
    FUN_0c8755f8(param_2,0x2cbe8de4,uVar5);
    func_0x0c595e50(param_2,uVar7,7,uVar6);
    func_0x0c596ac8(param_2,uVar2,0xe,0,8);
    if (iVar3 == 2) break;
    iVar3 = 2;
    puVar1 = puVar4;
  }
  return;
}


