// FUN_0c2f92dc @ 0xc2f92dc  (thumb)

void FUN_0c2f92dc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  
  iVar1 = param_2;
  if ((*(byte *)(param_2 + 0xd) & 0x10) == 0) {
    FUN_0c064b8a(0x2c6f02bc,0xc3);
    iVar1 = extraout_r1;
  }
  iVar1 = FUN_0c1e828c(iVar1 + 4);
  *(int *)(param_1 + 0x6c) = iVar1 + -1;
  uVar2 = FUN_0c1e828c(param_2 + 8);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  *(undefined2 *)(param_1 + 0x68) = 0;
  return;
}


