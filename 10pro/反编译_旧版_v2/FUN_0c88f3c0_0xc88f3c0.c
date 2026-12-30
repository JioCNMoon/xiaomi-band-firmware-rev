// FUN_0c88f3c0 @ 0xc88f3c0  (FUN_0c3a2658)

undefined4 * FUN_0c88f3c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[0x3c];
  if (iVar2 != 0) {
    param_1[0x3c] = 0;
    *param_1 = 0;
    param_1[0x1d] = 0;
    func_0x0c21b874(param_1,0,param_3,iVar2,param_4);
    func_0x0c21b874(param_1 + 0x1d,0);
  }
  if (param_1[0x3d] != 0) {
    puVar1 = (undefined4 *)param_1[0x1c];
    param_1[0x3d] = 0;
    *puVar1 = 0;
    func_0x0c21b874(param_1[0x1c],0xc94e331,puVar1,0,param_4);
  }
  return param_1;
}


