// FUN_0c875c1c @ 0xc875c1c  (thumb)

undefined4 FUN_0c875c1c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    return 0;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc1518,0x2ccc150c,0x2cdfa168);
    uVar2 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x94) != 0) && ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1e) < 0)) {
      func_0x0c595dd0();
    }
    *(byte *)(param_1 + 0xa0) = *(byte *)(param_1 + 0xa0) & 0xfd;
    *(int *)(param_1 + 0x94) = param_2;
    func_0x0c597118(param_1,param_2);
    iVar1 = func_0x0c596e60(*(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6));
    *(int *)(iVar1 + 0x2dc) = param_1;
    *(undefined4 *)(iVar1 + 0x28) = 0xc8757f1;
    func_0x0c596fe0(iVar1,*(undefined1 *)(param_2 + 1));
    func_0x0c5968a8(iVar1,param_2,0);
    func_0x0c596e48(iVar1,1);
    *(int *)(param_1 + 0x9c) = iVar1;
    func_0x0c595f20(*(undefined4 *)(iVar1 + 0x300),0xc8757ad);
    uVar2 = 1;
    *(int *)(*(int *)(*(int *)(param_1 + 0x9c) + 0x300) + 0xc) = param_1;
  }
  return uVar2;
}


