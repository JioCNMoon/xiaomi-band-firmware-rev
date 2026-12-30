// FUN_0c2e1dde @ 0xc2e1dde  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e1dde(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0c1baf42(param_1,0x10,0x6e);
  uVar1 = FUN_0c2de80c();
  *_FUN_0c2e1e74 = uVar1;
  watch_sport_swim_outdoor(uVar1,param_1,0xd,0);
  if (iRam200d0bcc != 0) {
    FUN_0c1d8698();
    iRam200d0bcc = 0;
  }
  iRam200d0bcc = FUN_0c1da288(&UNK_0c361cfd,2000,0);
  (*(code *)*puRam200a1d40)();
  return;
}


