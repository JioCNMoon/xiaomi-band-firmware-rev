// FUN_0c2e1dec @ 0xc2e1dec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e1dec(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c2de80c();
  *_FUN_0c2e1e74 = uVar1;
  watch_sport_swim_outdoor();
  if (iRam200d0bcc != 0) {
    FUN_0c1d8698();
    iRam200d0bcc = 0;
  }
  iRam200d0bcc = FUN_0c1da288(&UNK_0c361cfd,2000,0);
  (*(code *)*puRam200a1d40)();
  return;
}


