//  @ 0xc3e5f70  (thumb)

undefined4 FUN_0c3e5f70(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c417e60();
  iVar2 = func_0x0c1053c4(param_1,2,0x2c628dca,0x2c75c138);
  uVar3 = func_0x0c105498(param_1,3,0,0);
  if ((int)((ulonglong)uVar3 >> 0x20) != 0) {
    func_0x0c105334(param_1,3,0x2c64c33c);
  }
  iVar2 = func_0x0c1d7cfe(uVar1,(int)uVar3,*(undefined1 *)(iVar2 * 4 + 0x2c64cbd4));
  if (iVar2 == 0) {
    uVar3 = func_0x0c1d7d80(uVar1,&uStack_1c);
    if ((int)uVar3 != 0) {
      uStack_1c = 0;
    }
    func_0x0c107540(param_1,(int)((ulonglong)uVar3 >> 0x20),uStack_1c,0);
    uVar1 = 1;
  }
  else {
    func_0x0c106ea8(param_1);
    func_0x0c107ff0(param_1,0x2c623714);
    func_0x0c107540(param_1,extraout_r1,iVar2,0);
    uVar1 = 3;
  }
  return uVar1;
}


