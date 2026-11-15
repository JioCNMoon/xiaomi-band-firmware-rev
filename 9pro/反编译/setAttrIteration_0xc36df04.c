// setAttrIteration @ 0xc36df04  (thumb)

undefined4 * setAttrIteration(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_40 [36];
  
  iVar1 = func_0x0c363fe8(param_2 + 0x5c,param_3);
  if (iVar1 == param_2 + 0x60) {
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[2] = 0xffffffff;
    param_1[3] = 0;
    *param_1 = 0x2c70f5d0;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  else {
    func_0x0c4695f0(auStack_40,iVar1 + 0x20);
    if (param_4 != 0) {
      FUN_0c36deba(param_2 + 0x5c,iVar1);
    }
    *param_1 = 0x2c70f5d0;
    FUN_0c36dd00(param_1,auStack_40);
    FUN_0c36de14(auStack_40);
  }
  return param_1;
}


