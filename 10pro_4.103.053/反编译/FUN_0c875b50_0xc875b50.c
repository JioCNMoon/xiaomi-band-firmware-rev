// FUN_0c875b50 @ 0xc875b50  (thumb)

undefined4 FUN_0c875b50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x9c) == 0) {
    iVar1 = func_0x0c596fd0(param_2,param_3,param_4);
    if (iVar1 != 0) {
      if ((*(int *)(param_1 + 0x94) != 0) && ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1e) < 0)) {
        func_0x0c595dd0();
      }
      *(byte *)(param_1 + 0xa0) = *(byte *)(param_1 + 0xa0) | 2;
      *(int *)(param_1 + 0x94) = iVar1;
      func_0x0c597118(param_1,iVar1);
      iVar2 = func_0x0c596e60(param_2,param_3);
      *(undefined4 *)(iVar2 + 0x28) = 0xc8757f1;
      *(int *)(iVar2 + 0x2dc) = param_1;
      func_0x0c596fe0(iVar2,param_4);
      func_0x0c5968a8(iVar2,iVar1,0);
      func_0x0c596e48(iVar2,1);
      *(int *)(param_1 + 0x9c) = iVar2;
      func_0x0c595f20(*(undefined4 *)(iVar2 + 0x300),0xc8757ad);
      *(int *)(*(int *)(*(int *)(param_1 + 0x9c) + 0x300) + 0xc) = param_1;
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2ccc1518,0x2ccc150c,0x2cdfa188);
  }
  return 0;
}


