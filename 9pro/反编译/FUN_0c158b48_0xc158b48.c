// FUN_0c158b48 @ 0xc158b48  (thumb)

int FUN_0c158b48(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_2 + 0x88) < 0x10000) {
    iVar1 = FUN_0c14e462(param_1,param_2 + 0x80,0x10,param_2 + 0x84,*(int *)(param_2 + 0x88) + 1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x88);
      iVar4 = *(int *)(param_2 + 0x80);
      iVar3 = iVar4 + iVar1 * 0x10;
      *(int *)(param_2 + 0x88) = iVar1 + 1;
      func_0x0c4349c0(iVar3,0,0x10);
      uVar2 = FUN_0c14ae6c(param_1,param_3);
      *(undefined4 *)(iVar4 + iVar1 * 0x10) = uVar2;
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
      return *(int *)(param_2 + 0x88) + -1;
    }
  }
  else {
    FUN_0c14da0e(param_1,0x2c64bdd5);
  }
  return -1;
}


