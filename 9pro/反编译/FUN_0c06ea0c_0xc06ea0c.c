//  @ 0xc06ea0c  (thumb)

int FUN_0c06ea0c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = **(uint **)(param_1 + 4);
  uVar1 = (*(uint **)(param_1 + 4))[1];
  if (*(char *)(param_1 + 0x1c) == -1) {
    FUN_0c06e9e4(param_1 + 4);
    iVar3 = func_0x0c498bd0();
  }
  else {
    func_0x0c4784e8();
    func_0x0c4784e8(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
    func_0x0c498b6a(*(undefined1 *)(param_1 + 0x1c),uVar2 & 0xff,(char)uVar1);
    iVar3 = func_0x0c498b9c(*(undefined1 *)(param_1 + 0x1c),
                            *(undefined4 *)(*(int *)(param_1 + 4) + 8));
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    iVar3 = -iVar3;
  }
  return iVar3;
}


