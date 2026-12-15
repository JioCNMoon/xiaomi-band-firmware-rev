// FUN_0c71a240 @ 0xc71a240  (thumb)

undefined4 FUN_0c71a240(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [128];
  
  if (iRam2010b860 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e028,0x2cc87ddc,0x2cdd6d44);
  }
  else {
    iVar1 = func_0x0c597140(0x2ccef414);
    if (iVar1 != 0) {
      func_0x0c596378(auStack_b0,iRam2010b860);
      func_0x0c596378(auStack_90,0x2cc7daac);
      FUN_0ca4ee80(auStack_90,auStack_b0);
      uVar2 = FUN_0ca46c70(auStack_90);
      FUN_0ca4ef40(6,0,0x2cc7e24c,0x2cc87ddc,0x2cdd6d44,uVar2);
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc7df70,0x2cc87ddc,0x2cdd6d44);
  }
  return 0xffffffff;
}


