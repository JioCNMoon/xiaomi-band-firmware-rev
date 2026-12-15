// FUN_0c9ccc38 @ 0xc9ccc38  (thumb)

undefined4 FUN_0c9ccc38(void)

{
  int iVar1;
  undefined4 uStack_30;
  undefined1 auStack_2c [32];
  
  if ((bRam20120530 & 2) == 0) {
    FUN_0ca46190(0x20120540,bRam20120530 & 2);
    iVar1 = FUN_0c9cbeac();
    if (iVar1 != 0) {
      FUN_0ca4ef40(1,0,0x2ce145f9,0x2ce1d2d5,0x267);
      return 1;
    }
    FUN_0ca45004(auStack_2c);
    FUN_0ca45074(auStack_2c,0x1000);
    uStack_30 = 0xfa;
    FUN_0ca450a0(auStack_2c,&uStack_30);
    iVar1 = FUN_0ca45480(0x20120560,auStack_2c,0xc9cc635,0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(1,0,0x2ce14622,iVar1);
    }
    FUN_0ca454fc(uRam20120560,0x2ce14646);
    FUN_0ca45040(auStack_2c);
    FUN_0ca4ef40(1,0,0x2ce1465a,0x2ce1d012,0x16e);
    bRam20120530 = bRam20120530 | 2;
    FUN_0ca4ef40(1,0,0x2ce14678,0x2ce1d2d5,0x26c);
  }
  return 0;
}


