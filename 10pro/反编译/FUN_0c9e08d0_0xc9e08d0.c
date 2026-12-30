// FUN_0c9e08d0 @ 0xc9e08d0  (thumb)

void FUN_0c9e08d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_6c [12];
  undefined4 uStack_60;
  undefined4 uStack_34;
  
  iVar1 = FUN_0c31afe0(0x2ccb7278,0);
  if (iVar1 != 0) {
    iRam201405e0 = FUN_0c9dfca8();
  }
  if (iRam201405e0 == 0) {
    func_0x0ca00c08(auStack_6c,0,0x5c);
    auStack_6c[0] = 2;
    uStack_60 = 0x16;
    uStack_34 = 8;
    iRam201405e0 = FUN_0c9dfb88(0,auStack_6c);
    FUN_0c9dfd34(iRam201405e0,0x2ccb7298);
    uVar2 = FUN_0c9dfd24(iRam201405e0);
    FUN_0c31af80(0x2ccb7278,uVar2);
    FUN_0c9e002c(iRam201405e0);
    return;
  }
  FUN_0c9e002c(iRam201405e0);
  return;
}


