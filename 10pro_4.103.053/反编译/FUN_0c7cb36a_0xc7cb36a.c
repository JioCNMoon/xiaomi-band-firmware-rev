// FUN_0c7cb36a @ 0xc7cb36a  (thumb)

void FUN_0c7cb36a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c7ca0e4(param_2);
  FUN_0c7cab68(1);
  FUN_0c8a991c(0x3e0001);
  iVar1 = FUN_0c7cc768();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde6370);
  }
  else {
    if (*(int *)(iVar1 + 0x30) != 0) {
      func_0x0c596a48(*(int *)(iVar1 + 0x30),0xd,0);
    }
    if (*(int *)(iVar1 + 0xd8) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0xd8) = 0;
    }
  }
  return;
}


