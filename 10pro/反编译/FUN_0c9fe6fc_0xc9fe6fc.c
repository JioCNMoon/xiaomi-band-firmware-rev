// FUN_0c9fe6fc @ 0xc9fe6fc  (thumb)

int FUN_0c9fe6fc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iStack_28 = 0;
  iStack_24 = 0;
  iStack_2c = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    iVar1 = FUN_0c9fe55c();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccbd568,0x2cc101d8,0x2cdc4034);
      param_1 = iStack_28;
      if (iStack_2c != 0) {
        FUN_0c2dbf18();
        param_1 = iStack_28;
      }
    }
    else {
      FUN_0c129b1c();
      iVar2 = FUN_0c2db604(&iStack_2c,param_1,1);
      if (((iVar2 == 0) &&
          (iVar2 = FUN_0c2dc0a8(iStack_2c,param_2,0xffffffff,0,&iStack_28), iVar2 == 0)) &&
         (0 < iStack_24)) {
        iStack_28 = 0;
        iStack_24 = 0;
      }
      if (iStack_2c != 0) {
        FUN_0c2dbf18();
      }
      FUN_0c144f08(iVar1);
      param_1 = iStack_28;
    }
  }
  return param_1;
}


