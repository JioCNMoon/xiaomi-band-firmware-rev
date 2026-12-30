// FUN_0c2e1dd0 @ 0xc2e1dd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e1dd0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c0645e0(0x2c6e673e);
  uVar1 = FUN_0c2de80c();
  FUN_0c1baf42(uVar1,0x10,0x6e);
  uVar2 = FUN_0c2de80c();
  *_FUN_0c2e1e74 = uVar2;
  watch_sport_swim_outdoor(uVar2,uVar1,0xd,0);
  if (iRam200d0bcc != 0) {
    FUN_0c1d8698();
    iRam200d0bcc = 0;
  }
  iRam200d0bcc = FUN_0c1da288(&UNK_0c361cfd,2000,0);
  (*(code *)*puRam200a1d40)();
  return;
}


