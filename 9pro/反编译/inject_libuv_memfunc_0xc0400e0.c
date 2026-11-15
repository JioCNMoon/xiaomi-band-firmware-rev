// inject_libuv_memfunc @ 0xc0400e0  (thumb)

int inject_libuv_memfunc(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  iVar4 = *(int *)(iRam200b11d0 + 8);
  if (iVar4 == 0) {
    func_0x0c064b8a(0x2c5d9bd3,0x51,0);
  }
  iVar1 = FUN_0c03acec();
  if (param_1 == iVar1) {
    iVar1 = 0x23;
  }
  else {
    iVar3 = iVar4 + 0x1c;
    func_0x0c069dfc(iVar3);
    iVar1 = FUN_0c03b4a8(iVar4,param_1,aiStack_24);
    if (iVar1 == 0) {
      if (*(char *)(aiStack_24[0] + 5) != '\0') {
        func_0x0c069e8c(iVar3);
        return 0x16;
      }
      FUN_0c03bacc();
      *(char *)(aiStack_24[0] + 4) = *(char *)(aiStack_24[0] + 4) + '\x01';
      if (*(char *)(aiStack_24[0] + 6) == '\0') {
        func_0x0c069e8c(iVar3);
        FUN_0c03c134(aiStack_24[0] + 0xc);
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = *(undefined4 *)(aiStack_24[0] + 0x24);
        }
        FUN_0c03cb70(aiStack_24[0] + 0x18);
        func_0x0c069dfc(iVar3);
      }
      else if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(aiStack_24[0] + 0x24);
      }
      FUN_0c03b900();
      cVar2 = *(char *)(aiStack_24[0] + 4) + -1;
      *(char *)(aiStack_24[0] + 4) = cVar2;
      if (cVar2 == '\0') {
        FUN_0c03c004(iVar4,aiStack_24[0]);
      }
    }
    func_0x0c069e8c(iVar3);
  }
  return iVar1;
}


