// FUN_0c2508c8 @ 0xc2508c8  (thumb)

void FUN_0c2508c8(int *param_1)

{
  int iVar1;
  
  if ((*param_1 == 0x10) && (cRam200cd15f != '\0')) {
    iVar1 = btmsg_client_start();
    if (iVar1 < 1) {
      FUN_0c250558();
    }
    else if (cRam200ccc4c == '\0') {
      FUN_0c24f528();
    }
  }
  return;
}


