// pageTransformOrigin @ 0xc9d5714  (FUN_0c3a2658)

undefined4 pageTransformOrigin(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbec04);
    uVar1 = 0xffffffff;
  }
  else {
    uStack_14 = (undefined1)param_2;
    puStack_1c = param_1;
    uStack_18 = param_3;
    func_0x0c9d0744(*param_1,param_2,0xca94ef5,5,&puStack_1c);
    uVar1 = 0;
  }
  return uVar1;
}


