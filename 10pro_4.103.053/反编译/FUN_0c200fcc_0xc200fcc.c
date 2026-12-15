// FUN_0c200fcc @ 0xc200fcc  (thumb)

void FUN_0c200fcc(void)

{
  int iVar1;
  
  FUN_0c20732c();
  FUN_0c20736c();
  FUN_0c20a7d4();
  FUN_0c20a7ec(0x2cd80600);
  FUN_0ca6c9f4(0xff01,0);
  iVar1 = FUN_0c202a10(0);
  FUN_0c202c70();
  FUN_0c200cdc();
  FUN_0ca6c9f4(0xff02,0);
  FUN_0c202c9c(iVar1);
                    /* WARNING: Could not recover jumptable at 0x0c201016. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 8))(iVar1);
  return;
}


