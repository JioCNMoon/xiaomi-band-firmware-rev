// FUN_0c288f5c @ 0xc288f5c  (thumb)

void FUN_0c288f5c(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    uRam200ce13d = 0;
    iVar1 = btmsg_client_start();
    if (iVar1 < 1) {
      FUN_0c06b0e8(6,0x2c6c2bfd,0x2c5e94ae,0x2c6c38c2);
      FUN_0c3c903c();
    }
    else {
      FUN_0c288c94();
    }
  }
  return;
}


