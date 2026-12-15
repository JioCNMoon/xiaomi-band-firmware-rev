// FUN_0ca44318 @ 0xca44318  (thumb)

undefined4 FUN_0ca44318(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  
  iVar1 = FUN_0ca21698(2,0x80006,0);
  if (-1 < iVar1) {
    FUN_0ca4ecfc(auStack_38,param_1,0x10);
    iVar2 = FUN_0ca27b7c(iVar1,0x72b,auStack_38);
    if (-1 < iVar2) {
      FUN_0ca2661c(iVar1);
      return uStack_28;
    }
    FUN_0ca2661c(iVar1);
  }
  return 0;
}


