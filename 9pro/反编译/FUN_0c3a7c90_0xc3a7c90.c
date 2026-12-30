// FUN_0c3a7c90 @ 0xc3a7c90  (thumb)

void FUN_0c3a7c90(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c434c78(param_2,0x2c70b8f3);
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = func_0x0c434c78(param_2,0x2c65bfc6);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = 1;
  }
  *(undefined4 *)(param_1 + 0x278) = uVar2;
  return;
}


