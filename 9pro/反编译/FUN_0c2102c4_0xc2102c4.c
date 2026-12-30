// FUN_0c2102c4 @ 0xc2102c4  (thumb)

int FUN_0c2102c4(void)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = iRam200caa68;
  if (iRam200caa68 != 0) {
    uVar1 = interconnect_state_clear();
    if (uVar1 < 7) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}


