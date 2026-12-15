// FUN_0c8e3110 @ 0xc8e3110  (thumb)

undefined4 FUN_0c8e3110(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_0c8e076c();
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c19fc20(param_1,0xffffffff,0x2cccf184);
  }
  FUN_0c19e420(param_1,0xffffffff,0x2cc4b99c);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 1) {
    iVar2 = FUN_0c19dce0(param_1,0xffffffff);
  }
  else {
    iVar2 = FUN_0c19d7c8();
    if (iVar2 == 0) {
      uVar5 = FUN_0c19dba8(param_1,0xffffffff,0);
      iVar2 = FUN_0ca9d96c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    else {
      iVar2 = FUN_0c19dc40(param_1,0xffffffff,0);
    }
  }
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,0xffffffff,0x2ccf618c);
  iVar3 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar3 != 0) {
    uVar4 = FUN_0c19dc40(param_1,0xffffffff,0);
    func_0x0c5974a0(uVar1,uVar4,iVar2);
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,0xffffffff,0x2cc23e40);
  iVar3 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar3 == 0) {
    FUN_0c19d3c4(param_1,0xfffffffe);
    return 0;
  }
  uVar4 = FUN_0c19dc40(param_1,0xffffffff,0);
  func_0x0c5974a0(uVar1,uVar4,iVar2);
  FUN_0c19d3c4(param_1,0xfffffffe);
  return 0;
}


