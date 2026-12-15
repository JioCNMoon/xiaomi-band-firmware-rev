// fs3002_cont_get_f0 @ 0xc8e09f4  (thumb)

undefined4 fs3002_cont_get_f0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c8e076c();
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c19fc20(param_1,0xffffffff,0x2cccf184);
  }
  FUN_0c19e420(param_1,0xffffffff,0x2ccf618c);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 != 0) {
    uVar3 = FUN_0c19dc40(param_1,0xffffffff,0);
    FUN_0c19d3c4(param_1,0xfffffffe);
    func_0x0c5965f8(uVar1,uVar3);
  }
  FUN_0c19e420(param_1,0xffffffff,0x2cc23e40);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_0c19dc40(param_1,0xffffffff,0);
  FUN_0c19d3c4(param_1,0xfffffffe);
  func_0x0c596018(uVar1,uVar3);
  return 0;
}


