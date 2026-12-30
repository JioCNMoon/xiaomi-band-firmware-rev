// FUN_0c260040 @ 0xc260040  (thumb)

void FUN_0c260040(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uRam200cd860 = param_2;
  uRam200cd8b8 = FUN_0c1bf09c(param_2);
  FUN_0c2f3a00();
  iVar1 = FUN_0c1f1d60(uRam200cd860,param_1);
  iRam200cd84c = iVar1;
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(iVar1,uVar2,0x90000);
  iVar1 = iRam200cd84c;
  uVar2 = FUN_0c0645e0(0x2c6b4b90);
  wrist_wear_status_init(iVar1,0,0x2c6b4ba1,uVar2,0,0,0);
  close_sync_timer(iRam200cd84c,&UNK_0c2dfb4d,7,0);
  if (iRam200cd84c != 0) {
    iRam200cd7d0 = FUN_0c1da288(&UNK_0c2e00f1,1000,uRam200cd860);
    *(undefined4 *)(iRam200cd7d0 + 0x10) = 6;
    uRam200a79c8 = 6;
  }
  return;
}


