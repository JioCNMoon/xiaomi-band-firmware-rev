// FUN_0c62dd38 @ 0xc62dd38  (thumb)

undefined4 FUN_0c62dd38(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0caaa664(&uStack_30,0x2ce42a40,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca57fd4(uStack_30);
    if (iVar1 != 0) {
      FUN_0caa9eb8(auStack_2c,iVar1,uStack_30);
      iVar2 = FUN_0caaa5ec(auStack_2c,0x2ce42a40,param_1);
      if (iVar2 != 0) {
        *param_2 = iVar1;
        return uStack_20;
      }
      FUN_0ca57f88(iVar1);
      if (iStack_1c == 0) {
        iStack_1c = 0x2cbccee8;
      }
      FUN_0ca4ef40(3,0,0x2cc4ec68,0x2cc4e0d8,0x2cdc7ac4,iStack_1c);
    }
  }
  return 0;
}


