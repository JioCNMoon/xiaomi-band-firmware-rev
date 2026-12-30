// FUN_0c06ed1c @ 0xc06ed1c  (thumb)

void FUN_0c06ed1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  func_0x0c4349c0(param_1 + 0x84,0,0xc,param_4,param_4);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = iRam2c5e71b4 + -0xc00;
    *(int *)(param_1 + 0x44) = iVar1;
    *(int *)(param_1 + 0x48) = iVar1;
    *(undefined4 *)(param_1 + 0x40) = 0xc00;
    FUN_0c06eca4();
  }
  else {
    iVar2 = *(int *)(param_1 + 0x40) + -0xd8;
    iVar1 = *(int *)(param_1 + 0x48) + iVar2;
    *(int *)(param_1 + 0x8c) = iVar1;
    func_0x0c4349c0(iVar1,0,0xd8,iVar2,param_4);
    **(int **)(param_1 + 0x8c) = *(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x40);
    *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x6c) = *(undefined4 *)(param_1 + 0x44);
    *(uint *)(*(int *)(param_1 + 0x8c) + 0x88) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
    *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x8c) = 0x1000000;
    *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x28) = 0xffffffe9;
    *(uint *)(*(int *)(param_1 + 0x8c) + 0xd0) =
         *(uint *)(*(int *)(param_1 + 0x8c) + 0xd0) | 0x40000;
    *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4) = 0xf0;
  }
  return;
}


