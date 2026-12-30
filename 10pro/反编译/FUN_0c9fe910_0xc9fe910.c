// FUN_0c9fe910 @ 0xc9fe910  (thumb)

int FUN_0c9fe910(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iStack_24 = 0;
  uStack_1c = 0;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (param_4 != 0)) {
    iStack_20 = param_4;
    iVar1 = FUN_0c9fe55c();
    if (iVar1 != 0) {
      FUN_0c129b1c();
      iVar2 = FUN_0c2db604(&iStack_24,param_1,1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c2dc0a8(iStack_24,param_2,0xffffffff,param_3,&iStack_20);
      }
      if (iStack_24 != 0) {
        FUN_0c2dbf18();
      }
      if (iVar2 < 0) {
        iStack_20 = 0;
        uStack_1c = 0;
      }
      FUN_0c144f08(iVar1);
      return iStack_20;
    }
    FUN_0c130d20(3,0x2ccbd568,0x2cc101d8,0x2cdc3fb8);
    if (iStack_24 != 0) {
      FUN_0c2dbf18();
    }
  }
  return 0;
}


