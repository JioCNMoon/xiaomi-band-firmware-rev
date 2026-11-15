//  @ 0xc20d2ac  (thumb)

undefined4 FUN_0c20d2ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c1d2558();
  iVar6 = (iVar1 - param_3) + 1;
  func_0x0c06b0e8(6,0x2c695f95,0x2c695608,0x2c696a99,iVar1,iVar6);
  iVar1 = 0;
  do {
    iVar7 = param_3 + iVar1;
    if (iVar6 <= iVar1) {
      return 0;
    }
    FUN_0c2078d4(&uStack_38,param_1,param_2,iVar7);
    iVar2 = func_0x0c474084(uStack_38,uStack_34,uStack_30);
    iVar3 = m67_hynitron_register(param_1,param_2,iVar7);
    iVar4 = FUN_0c2072d4(param_1,param_2,iVar7);
    if ((iVar2 != 0 || iVar3 != 0) || iVar4 != 0) {
      iRam200ca804 = iVar7;
      uRam200ca808 = param_2;
      func_0x0c06b0e8(6,0x2c695fc3,0x2c695608,0x2c6967ac,param_2,iVar7);
      if (iVar2 != 0) {
        uVar5 = 0;
        iVar4 = iVar2;
LAB_0c20d344:
        FUN_0c207c10(uVar5,iVar4);
        return 1;
      }
      if (iVar3 != 0) {
        uVar5 = 1;
        iVar4 = iVar3;
        goto LAB_0c20d344;
      }
      if (iVar4 != 0) {
        uVar5 = 2;
        goto LAB_0c20d344;
      }
    }
    iVar1 = iVar1 + 1;
  } while( true );
}


