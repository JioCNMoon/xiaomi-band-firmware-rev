// FUN_0c44cf2c @ 0xc44cf2c  (thumb)

void FUN_0c44cf2c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (iRam2011018c == 0) {
    return;
  }
  if (iRam2011018c < 1) {
LAB_0c44cf50:
    if (puRam20110190 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f7b4,0x2cb98960);
      goto LAB_0c44cf56;
    }
  }
  else if (cRam200cee75 == '\0') {
    if (cRam200ceedd == '\0') {
      iVar3 = 0;
      puVar2 = puRam20110190;
      do {
        if (puRam20110190[iVar3 * 2] == 0xd24) {
          *puVar2 = 0xd25;
          break;
        }
        if (puRam20110190[iVar3 * 2] == 0xd25) {
          *puVar2 = 0xd24;
          break;
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 2;
      } while (iRam2011018c != iVar3);
    }
    else {
      iVar3 = 0;
      puVar2 = puRam20110190;
      do {
        iVar1 = iVar3 * 2;
        iVar3 = iVar3 + 1;
        if (puRam20110190[iVar1] == 0xd24) {
          *puVar2 = 0xd25;
          break;
        }
        puVar2 = puVar2 + 2;
      } while (iRam2011018c != iVar3);
    }
  }
  else {
    if (cRam200ceedd != '\0') goto LAB_0c44cf50;
    iVar3 = 0;
    puVar2 = puRam20110190;
    do {
      if (puRam20110190[iVar3 * 2] == 0xd25) {
        *puVar2 = 0xd24;
        break;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 2;
    } while (iRam2011018c != iVar3);
  }
  FUN_0c44c5bc();
LAB_0c44cf56:
  FUN_0c981584(0x100005,1);
  if (iRam2011018c == 0) {
    FUN_0c9fe9b4(0x2cb98980,0x2cb989d0);
    return;
  }
  FUN_0c9fe7ac(0x2cb98980,0x2cb989d0,puRam20110190,iRam2011018c << 3);
  return;
}


