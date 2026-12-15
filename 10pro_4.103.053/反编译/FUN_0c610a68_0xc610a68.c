// FUN_0c610a68 @ 0xc610a68  (thumb)

void FUN_0c610a68(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc49d08,0x2cdc6378);
  if (iRam201055ac == 0) {
    iVar1 = func_0x0c596660(0x204);
    if (iVar1 != 0) {
      func_0x0c595e00(iVar1,0,0x204);
      uVar2 = FUN_0c60f1d8();
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x18) = uVar2;
      *(undefined4 *)(iVar1 + 300) = 0xffffffff;
      iRam201055ac = iVar1;
      *(int *)(param_2 + 0x18) = iVar1;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc493b0,0x2cc49d08,0x2cdc6378);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc49390,0x2cc49d08,0x2cdc6378);
  }
  return;
}


