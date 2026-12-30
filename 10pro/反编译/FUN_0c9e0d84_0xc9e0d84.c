// FUN_0c9e0d84 @ 0xc9e0d84  (thumb)

undefined4 FUN_0c9e0d84(int param_1,int param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (((*param_3 != '.') || (param_3[1] != '\0')) &&
     ((*param_3 != '.' || ((param_3[1] != '.' || (param_3[2] != '\0')))))) {
    iVar1 = FUN_0c12a8bc(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x4a),
               *(undefined2 *)(param_1 + 0x4e),0x2cb417c4,param_3);
    if (iVar1 < 1) {
      FUN_0c130d20(3,0x2ccb7520,0x2ccb7488,0x2cdc0564,iVar1);
      return 0xffffffff;
    }
    func_0x0ca00c08(param_2,0,0x68);
    iVar1 = FUN_0c111fb4(*(undefined4 *)(param_1 + 0x34),param_2);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2ccb7554,0x2ccb7488,0x2cdc0564,*puVar3);
    }
    else {
      if (((*(uint *)(param_2 + 8) & 0xf000) == 0x8000) &&
         (uVar2 = func_0x0ca00c88(param_3), uVar2 < *(ushort *)(param_1 + 0x4e))) {
        return 0;
      }
      FUN_0c130d20(3,0x2ccb759c,0x2ccb7488,0x2cdc0564);
    }
  }
  return 1;
}


