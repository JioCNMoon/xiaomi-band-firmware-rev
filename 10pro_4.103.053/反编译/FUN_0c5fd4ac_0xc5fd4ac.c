// FUN_0c5fd4ac @ 0xc5fd4ac  (thumb)

int FUN_0c5fd4ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc45de4,0x2cc45d78,0x2cdc4d1c);
  iVar1 = FUN_0c875b2c(param_1);
  if (iVar1 != 0) {
    func_0x0c596cf0(iVar1,1);
    func_0x0c596248(iVar1,param_2,param_2);
    func_0x0c596f60(iVar1,0);
    func_0x0c597288(iVar1,0);
    iVar2 = FUN_0c875b50(iVar1,param_2,param_2,0x10);
    if (iVar2 == 1) {
      iVar2 = FUN_0c875dec(iVar1);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc45e28,0x2cc45d78,0x2cdc4d1c);
        func_0x0c597748(iVar1);
      }
      else {
        func_0x0c597388();
        func_0x0c596f60(iVar2,0);
        func_0x0c596248(iVar2,param_2,param_2);
        iVar2 = func_0x0c595bb0(iVar2);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc45e48,0x2cc45d78,0x2cdc4d1c);
          func_0x0c597748(iVar1);
        }
        else {
          func_0x0c597388();
          func_0x0c596248(iVar2,param_2,param_2);
          func_0x0c595e38(iVar2,0);
          iVar3 = func_0x0c597730(0x2c);
          if (iVar3 != 0) {
            *(int *)(iVar2 + 0x18) = iVar3;
            func_0x0c595e50(iVar2,&UNK_0c5fef4d,0x1b,iVar3);
            func_0x0c595e50(iVar2,0xc5fd105,0x27,iVar3);
            return iVar1;
          }
          FUN_0ca4ef40(3,0,0x2cc45e68,0x2cc45d78,0x2cdc4d1c);
          func_0x0c597748(iVar1);
        }
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc45e00,0x2cc45d78,0x2cdc4d1c);
      func_0x0c597748(iVar1);
    }
  }
  return 0;
}


