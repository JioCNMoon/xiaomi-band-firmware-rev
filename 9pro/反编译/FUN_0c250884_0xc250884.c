// FUN_0c250884 @ 0xc250884  (thumb)

void FUN_0c250884(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    FUN_0c24eda0(param_1,*(undefined4 *)(param_1 + 0xc));
    uVar3 = extraout_r1 & 0xff;
    if ((uVar3 == 2) || (uVar3 == 3)) {
      uRam200ccc58 = (char)extraout_r1;
      iVar2 = btmsg_client_start();
      uVar1 = uRam200ccc58;
      if (0 < iVar2) {
        FUN_0c24f528();
        return;
      }
    }
    else {
      uVar1 = (char)extraout_r1;
      if (uVar3 != 1) {
        return;
      }
    }
    uRam200ccc58 = uVar1;
    FUN_0c250558();
  }
  return;
}


