// blockColor @ 0xc9cfb08  (FUN_0c3a2658)

undefined4 blockColor(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2ccb3300,0x2cb8991c,0x2cdbe118,param_4);
    return 0xffffffff;
  }
  iVar1 = func_0x0c9d01e0(*param_1,param_3);
  if (iVar1 == 0) {
    uVar2 = func_0x0c9d05b8(*param_1,param_2,param_3);
    return uVar2;
  }
  uVar2 = func_0x0c9d05b8(param_1[1],param_2,param_3);
  return uVar2;
}


