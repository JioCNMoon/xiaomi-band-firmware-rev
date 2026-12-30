// FUN_0c42d144 @ 0xc42d144  (thumb)

undefined4 FUN_0c42d144(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == (int *)0x0) {
    uVar3 = 0x2c76d788;
    uVar2 = 0x2c6c56db;
  }
  else {
    iVar4 = *param_1;
    if (iVar4 != 0) {
      iVar1 = FUN_0c3dbf30(iVar4,param_3);
      if (-1 < iVar1) {
        *param_2 = *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0xa8);
        return *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0xac);
      }
      *param_2 = 0xffffffff;
      return 0;
    }
    uVar3 = 0x2c76d864;
    uVar2 = 0x2c6c56f5;
  }
  FUN_0c06b0e8(3,uVar2,0x2c69dc67,uVar3);
  return 0;
}


