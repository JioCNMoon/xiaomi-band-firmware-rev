//  @ 0xc0d0e5a  (thumb)

undefined4 FUN_0c0d0e5a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack00000000;
  
  iStack00000000 = 2;
  iVar1 = func_0x0c2fe1f4(param_1,param_2,0,0);
  iVar8 = 0;
  iStack00000000 = 0;
  func_0x0c2fe1f4();
  iVar2 = func_0x0c2fe30c();
  if (iVar2 < 0) {
    func_0x0c2fdba4();
    func_0x0c0707a4();
    puVar3 = (undefined4 *)func_0x0c064120();
    iStack00000000 = iVar2;
    func_0x0c06b0e8(4,0x2c63a6a6,*puVar3);
  }
  else {
    for (; iVar8 < iVar1; iVar8 = iVar8 + iVar4) {
      iVar4 = func_0x0c2ff458();
      if (iVar4 < 1) {
        puVar3 = (undefined4 *)func_0x0c064120();
        uVar6 = 0x2c63a6c5;
        uVar7 = *puVar3;
        iStack00000000 = iVar4;
LAB_0c0d0e12:
        func_0x0c06b0e8(4,uVar6,uVar7,iVar8);
        func_0x0c2fdba4();
        func_0x0c2fdba4(iVar2);
        func_0x0c0707a4();
        return 0;
      }
      iVar5 = FUN_0c0cf910(iVar2);
      if (iVar4 != iVar5) {
        puVar3 = (undefined4 *)func_0x0c064120();
        uVar7 = *puVar3;
        uVar6 = 0x2c63a6ec;
        iStack00000000 = iVar5;
        goto LAB_0c0d0e12;
      }
    }
    func_0x0c2fdba4();
    func_0x0c2fdba4(iVar2);
    func_0x0c0707a4();
  }
  return 1;
}


