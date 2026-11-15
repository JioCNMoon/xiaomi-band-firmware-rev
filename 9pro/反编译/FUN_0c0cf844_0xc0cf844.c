//  @ 0xc0cf844  (thumb)

undefined4 FUN_0c0cf844(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = func_0x0c2fe30c(param_1,1);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(4,0x2c639943,*puVar2,iVar1,param_1);
    func_0x0c06a110(0x2c6e94b7);
  }
  else {
    iVar3 = func_0x0c0711f4(0x19000);
    if (iVar3 == 0) {
      func_0x0c2fdba4(iVar1);
      puVar2 = (undefined4 *)func_0x0c064120();
      iVar6 = 0x19000;
      uVar5 = *puVar2;
      uVar4 = 0x2c63995f;
    }
    else {
      uVar7 = 0xffffffff;
      while (iVar6 = func_0x0c2ff458(iVar1,iVar3,0x19000), 0 < iVar6) {
        uVar7 = func_0x0c064660(iVar3,iVar6,uVar7);
      }
      func_0x0c0707a4(iVar3);
      func_0x0c2fdba4(iVar1);
      puVar2 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(4,0x2c63997a,*puVar2,param_1,param_2,~uVar7);
      if (~uVar7 == param_2) {
        return 1;
      }
      puVar2 = (undefined4 *)func_0x0c064120();
      uVar5 = *puVar2;
      uVar4 = 0x2c639999;
    }
    func_0x0c06b0e8(4,uVar4,uVar5,iVar6);
  }
  return 0;
}


