// FUN_0ca62d3c @ 0xca62d3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0ca62d3c(void)

{
  int iVar1;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_20;
  
  uStack_38 = 0;
  iVar1 = FUN_0c9ed224(0,0x2ce284b0,iRam200eeab0 + 0x3fU >> 6,0x40,0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccfe920,0x2ce282a8,-iVar1);
  }
  else {
    iVar1 = FUN_0ca1c504(0x2ccfe950,0x2ccfe948,0x2ccf8ef4,1,0);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccfe95c,0x2ce282a8,0x2ccfe950,0x2ccfe948,iVar1);
    }
  }
  FUN_0ca6d598();
  FUN_0ca64df4();
  FUN_0ca46768(auStack_34);
  uStack_30 = 100;
  uStack_20 = 0x1000;
  FUN_0ca4241c();
  iVar1 = FUN_0ca6b250(0x2ccfe98c,&UNK_0c1c392d,0,auStack_34,&uStack_38,0);
  FUN_0ca46840(auStack_34);
  if (0 < iVar1) {
    return 0;
  }
  FUN_0ca3dfe4(0x2ccfe998,0x17c,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


