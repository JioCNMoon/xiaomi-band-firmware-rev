// show_main_list @ 0xc158a08  (thumb)

int show_main_list(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_2 + 0x7c) < 0x10000) {
    iVar1 = FUN_0c14e462(param_1,param_2 + 0x74,0x10,param_2 + 0x78,*(int *)(param_2 + 0x7c) + 1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x7c);
      iVar4 = *(int *)(param_2 + 0x74);
      iVar3 = iVar4 + iVar1 * 0x10;
      *(int *)(param_2 + 0x7c) = iVar1 + 1;
      func_0x0c4349c0(iVar3,0,0x10);
      uVar2 = FUN_0c14ae6c(param_1,param_3);
      *(undefined4 *)(iVar4 + iVar1 * 0x10) = uVar2;
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
      return *(int *)(param_2 + 0x7c) + -1;
    }
  }
  else {
    FUN_0c14da0e(param_1,0x2c661a65);
  }
  return -1;
}


