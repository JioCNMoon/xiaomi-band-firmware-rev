// FUN_0ca45784 @ 0xca45784  (thumb)

int FUN_0ca45784(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0x16;
  }
  iVar2 = *(int *)(param_1 + 0xc) << 0x1d;
  if (iVar2 < 0) {
    uVar1 = *(uint *)(param_1 + 8) & 0x7fffffff;
    if (uVar1 != 0x7fffffff) {
      if (uVar1 != 0) {
        iVar2 = FUN_0ca454d4(uVar1,0);
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x18) = 0;
          FUN_0ca6818c(param_1 + 8,1);
          if ((*(uint *)(param_1 + 8) & 0x7fffffff) == 0x7fffffff) {
            iVar2 = FUN_0ca4284c(param_1 + 8);
            return -iVar2;
          }
        }
        return 0x10;
      }
      FUN_0ca3dfe4(0x2ccfce44,0x57,0,iVar2,param_4);
    }
    iVar2 = FUN_0ca4284c(param_1 + 8);
    return -iVar2;
  }
  return 0x16;
}


