// FUN_0c566870 @ 0xc566870  (thumb)

void FUN_0c566870(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bStack_c9;
  undefined1 auStack_c8 [184];
  
  uVar3 = (uint)bRam2011cf6a;
  uVar1 = (uint)bRam2011cf69;
  FUN_0c130d20(6,0x2cbd91c0,0x2cbe5e7c,0x2cd375dc,uVar3,uVar1);
  if ((bRam2011cf6a != 0) && (bRam2011cf69 == 0)) {
    FUN_0c130d20(6,0x2cbd91d8,0x2cbe5e7c,0x2cd375cc,uVar3,uVar1);
    func_0x0c4c8980(auStack_c8,0,0xb8);
    FUN_0c9d989c(auStack_c8,0x510000);
    FUN_0c9d98ac(auStack_c8);
    FUN_0c9d987c(auStack_c8,4);
    FUN_0c9d988c(auStack_c8,6,0);
    FUN_0c9d8db4(auStack_c8,0);
    FUN_0c9d8dcc(auStack_c8,10);
    FUN_0c9d8e34(auStack_c8,1);
    FUN_0c9d8dec(auStack_c8,1);
    FUN_0c9d8d44(auStack_c8,&UNK_0c626545);
    FUN_0c9d8d54(auStack_c8,&UNK_0c6264f5);
    iVar2 = FUN_0c9d8e7c(auStack_c8);
    if (iVar2 == 0) {
      FUN_0c130d20(4,0x2cbd91f0,0x2cbe5e7c,0x2cd375cc);
    }
    else {
      bStack_c9 = 1;
      iVar2 = FUN_0c566bc0(&bStack_c9,1,0x2cbd9154);
      if (iVar2 == 0) {
        FUN_0c130d20(4,0x2cbd9174,0x2cbe5e7c,0x2cd375fc);
      }
      else {
        bRam2011cf69 = bStack_c9;
      }
    }
  }
  return;
}


