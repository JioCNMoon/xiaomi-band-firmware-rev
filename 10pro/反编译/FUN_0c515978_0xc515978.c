// FUN_0c515978 @ 0xc515978  (thumb)

void FUN_0c515978(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_d8 [188];
  
  FUN_0c9ae674(0x201181bc);
  iRam201181c0 = FUN_0c9ae6a8();
  FUN_0c130d20(6,0x2cbc3abc,0x2cb8858c,0x2cd2d204,iRam201181c0,iRam20117a8c);
  iVar3 = iRam2011807c;
  FUN_0c130d20(6,0x2cbc3b04,0x2cb8858c,0x2cd2d204,uRam20118074,iRam2011807c);
  uVar4 = (uint)bRam200d8729;
  FUN_0c130d20(6,0x2cbc3b38,0x2cb8858c,0x2cd2d204,uVar4);
  if (((iRam20117a8c < iRam201181c0) || (iRam201181c0 == 100)) || (0x1ae < iRam2011807c - 0x14U)) {
    iRam20117a8c = iRam201181c0;
  }
  else {
    iVar1 = FUN_0c3ff490();
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cbc3b8c,0x2cbc3b78,0x2cd2d1f0,uVar4,iVar3);
      uVar2 = FUN_0c9aeddc();
      FUN_0c130d20(6,0x2cbc3bb0,0x2cbc3b78,0x2cd2d1f0,uVar2);
      iVar3 = FUN_0c9aeddc();
      if (iVar3 == 0) {
        func_0x0c4c8980(auStack_d8,0,0xb8);
        FUN_0c9d989c(auStack_d8,0x22000f);
        FUN_0c9d987c(auStack_d8,3);
        FUN_0c9d8e34(auStack_d8,1);
        FUN_0c9d8db4(auStack_d8,0);
        FUN_0c9d8dec(auStack_d8,1);
        FUN_0c9d8dcc(auStack_d8,0xffffffff);
        FUN_0c9d8d44(auStack_d8,&UNK_0c5d7b41);
        FUN_0c9d8d54(auStack_d8,&UNK_0c5d57e9);
        FUN_0c9d8cfc(auStack_d8,0);
        if (cRam2011817e == '\0') {
          FUN_0c9d8e7c(auStack_d8);
        }
      }
    }
  }
  return;
}


