// FUN_0c28f14c @ 0xc28f14c  (thumb)

void FUN_0c28f14c(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c28e4b8(param_2,*(undefined4 *)(param_3 + 0xc));
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6c5056,0x2c6c4dc9,0x2c6c5fa7,param_2);
  }
  else {
    if (*param_3 == '\0') {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
      uVar2 = FUN_0c28e500(iVar1,*(undefined4 *)(param_3 + 0x10));
      *(undefined4 *)(param_1 + 0xc) = uVar2;
    }
    func_0x0c4349f0(param_1 + 0x14,param_3);
    FUN_0c28e548(param_2,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),param_1 + 8);
  }
  return;
}


