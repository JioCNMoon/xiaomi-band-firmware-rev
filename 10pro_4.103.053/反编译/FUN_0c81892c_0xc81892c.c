// FUN_0c81892c @ 0xc81892c  (thumb)

void FUN_0c81892c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c595db0(param_2);
  if (iVar1 != 0) {
    iVar2 = FUN_0c81e0f4();
    uVar3 = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    FUN_0ca4ef40(6,0,0x2ccae6ec,0x2ccc1534,0x2cdebc6c,uVar3);
  }
  return;
}


