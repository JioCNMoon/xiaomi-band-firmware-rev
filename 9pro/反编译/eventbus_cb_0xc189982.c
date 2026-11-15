// eventbus_cb @ 0xc189982  (thumb)

undefined4 eventbus_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  func_0x0c4349f0(&uStack_1c,param_2,2);
  func_0x0c4349f0((int)&uStack_1c + 2,&stack0x00000000,9);
  iVar1 = func_0x0c2ff0fc(param_1,&uStack_1c,0xc);
  if (iVar1 != 0xc) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c671659,0x2c671623,*puVar2);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


