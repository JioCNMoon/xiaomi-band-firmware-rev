// FUN_0c81e2c4 @ 0xc81e2c4  (thumb)

void FUN_0c81e2c4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c595db0(param_2);
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
  }
  return;
}


