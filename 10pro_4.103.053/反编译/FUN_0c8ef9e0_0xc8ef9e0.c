// FUN_0c8ef9e0 @ 0xc8ef9e0  (thumb)

undefined4 FUN_0c8ef9e0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c597140(param_3,0x2cc774f8);
  if ((iVar1 != 0) && (iVar1 = func_0x0c597140(param_3,0x2cbc9d20), iVar1 != 0)) {
    iVar1 = FUN_0ca46938(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x4a),
                         *(undefined2 *)(param_1 + 0x4e),0x2cbe8de4,param_3);
    if (iVar1 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd1a64,0x2ccd1a58,0x2ce03428,iVar1);
      return 0xffffffff;
    }
    func_0x0c596e18(param_2,0,0x68);
    iVar1 = FUN_0ca29d0c(*(undefined4 *)(param_1 + 0x34),param_2);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ccd1a98,0x2ccd1a58,0x2ce03428,*puVar3);
    }
    else {
      if (((*(uint *)(param_2 + 8) & 0xf000) == 0x8000) &&
         (uVar2 = func_0x0c5975d8(param_3), uVar2 < *(ushort *)(param_1 + 0x4e))) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccd1ae0,0x2ccd1a58,0x2ce03428);
    }
  }
  return 1;
}


