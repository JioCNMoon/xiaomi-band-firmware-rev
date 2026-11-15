//  @ 0xc3e7db0  (thumb)

undefined4 FUN_0c3e7db0(undefined4 param_1)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  uVar4 = FUN_0c3e7720(param_1,1);
  iVar5 = func_0x0c0ffea4(param_1,2);
  if (iVar5 == 5) {
    func_0x0c10889c(param_1,2,0x2c6240ea);
    uVar1 = func_0x0c1006a4(param_1,0xffffffff,0);
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c10889c(param_1,2,0x2c675dc4);
    piVar6 = (int *)FUN_0c3e4844(param_1,0xffffffff);
    iVar5 = *piVar6;
    func_0x0c0ffd16(param_1,0xfffffffe);
    if (iVar5 != 0) {
      func_0x0c10889c(param_1,2,0x2c759744);
      sVar2 = func_0x0c1006a4(param_1,0xffffffff,0);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c10889c(param_1,2,0x2c75974a);
      sVar3 = func_0x0c1006a4(param_1,0xffffffff,0);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c1bc8b8(uVar4,iVar5,uVar1,(int)sVar2,(int)sVar3);
      return 0;
    }
    uVar4 = 0xffffffff;
    uVar7 = 0x2c7599bc;
  }
  else {
    uVar4 = 2;
    uVar7 = 0x2c759422;
  }
  uVar4 = func_0x0c105334(param_1,uVar4,uVar7);
  return uVar4;
}


