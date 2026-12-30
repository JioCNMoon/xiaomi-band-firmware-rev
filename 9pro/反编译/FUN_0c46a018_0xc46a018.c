// FUN_0c46a018 @ 0xc46a018  (thumb)

undefined4 FUN_0c46a018(int param_1,byte *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 == 2) &&
     (((param_2[5] & ~*(byte *)(param_1 + 0x15)) != 0 ||
      ((param_2[6] & ~*(byte *)(param_1 + 0x16)) != 0)))) {
    uVar1 = 10;
  }
  else {
    iVar2 = *param_2 - 1;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    func_0x0c4349f0(param_1 + iVar2 * 7 + 0x10,param_2,7);
    uVar1 = 0;
    *(byte *)(param_3 + 0xd) = *(byte *)(param_3 + 0xd) & param_2[3];
  }
  return uVar1;
}


