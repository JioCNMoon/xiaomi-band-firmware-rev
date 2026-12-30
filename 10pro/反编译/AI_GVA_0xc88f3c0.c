// AI_GVA @ 0xc88f3c0  (thumb)

undefined4 * AI_GVA(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[0x3c];
  if (iVar2 != 0) {
    param_1[0x3c] = 0;
    *param_1 = 0;
    param_1[0x1d] = 0;
    FUN_0c21b874(param_1,0,param_3,iVar2,param_4);
    FUN_0c21b874(param_1 + 0x1d,0);
  }
  if (param_1[0x3d] != 0) {
    puVar1 = (undefined4 *)param_1[0x1c];
    param_1[0x3d] = 0;
    *puVar1 = 0;
    FUN_0c21b874(param_1[0x1c],&UNK_0c94e331,puVar1,0,param_4);
  }
  return param_1;
}


