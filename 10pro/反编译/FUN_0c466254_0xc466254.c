// FUN_0c466254 @ 0xc466254  (thumb)

void FUN_0c466254(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = iRam20110eb0;
  if (cRam20110eb4 != '\0') {
    if (iRam20110eb0 == 0) {
      FUN_0c130d20(3,0x2cb9db04,0x2cb9d7e0,0x2cd2168c);
      return;
    }
    iVar2 = func_0x0c4c86e0(iRam20110eb0,1);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb9db1c,0x2cb9d7e0,0x2cd2168c);
    }
    else {
      iVar3 = FUN_0c99fb18(iVar2,0x12);
      iVar5 = iVar3;
      FUN_0c130d20(6,0x2cb9db34,0x2cb9d7e0,0x2cd2168c,iVar3);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb9db58,0x2cb9d7e0,0x2cd2168c,iVar5);
      }
      else {
        uVar4 = func_0x0c4c8d58(iVar1,0);
        func_0x0c4c7fa0(uVar4,iVar3);
        func_0x0c4c9188(uVar4,2,0,0x80);
        func_0x0c4c83f0(uVar4,&UNK_0c52bd0d,0x24,iVar3);
        func_0x0c4c8de8(iVar2);
        cRam20110eb4 = '\0';
      }
    }
  }
  return;
}


