// FUN_0c32f51c @ 0xc32f51c  (thumb)

int FUN_0c32f51c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  if (param_3 == 0) {
    FUN_0c32fd4c(3,0x2cb6225c,0x2cd0582c);
  }
  else {
    iVar1 = FUN_0c32fdb4(0x5b8);
    if (iVar1 != 0) {
      iVar2 = FUN_0c32fdb4(0x1740);
      if (iVar2 == 0) {
        FUN_0c32fd4c(3,0x2cb622a8,0x2cd0582c);
        iVar4 = 0xff;
      }
      else {
        func_0x0c4c8980(iVar1,0,0x5b8);
        func_0x0c4c8980(iVar2,0,0x1740);
        uVar3 = FUN_0c32d884(param_2);
        iVar4 = FUN_0c32f12c(1,param_1,uVar3,iVar1,&uStack_24);
        if (iVar4 == 0) {
          FUN_0c32d8a0(iVar1,uStack_24,iVar2);
          iVar4 = FUN_0c32ec4c(uVar3,iVar2,param_3);
          FUN_0c32fdd0(iVar2);
        }
        else {
          FUN_0c32fd4c(3,0x2cb622e0,0x2cd0582c,uVar3);
          FUN_0c32fdd0(iVar2);
        }
      }
      FUN_0c32fdd0(iVar1);
      return iVar4;
    }
    FUN_0c32fd4c(3,0x2cb62284,0x2cd0582c);
  }
  return 0xff;
}


