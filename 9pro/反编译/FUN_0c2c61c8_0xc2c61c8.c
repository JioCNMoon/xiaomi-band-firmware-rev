// FUN_0c2c61c8 @ 0xc2c61c8  (thumb)

void FUN_0c2c61c8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam200d005c == 0) {
    if (iRam200d0184 == 0) {
      if (piRam200d00ec == (int *)0x0) {
        return;
      }
      iVar4 = *(int *)(*piRam200d00ec + 0x10);
      FUN_0c2c4a3c(iVar4);
      if (iVar4 == 5) {
        iVar4 = 1;
      }
      else {
        iVar4 = 3;
      }
      FUN_0c1f01be(*piRam200d00ec,uRam200d00e0);
      iVar3 = 0;
      puVar5 = (undefined4 *)0x200d001c;
      do {
        iVar1 = iVar3 + 1;
        iVar3 = iVar3 + 1;
        vibrate_custom_timer_cb(piRam200d00ec[iVar1],*puVar5);
        puVar5 = puVar5 + 1;
      } while (iVar3 != iVar4);
      return;
    }
    if (iRam200d0040 != 0) {
      FUN_0c1c2cf2();
      FUN_0c2c601c(iRam200d0040);
      return;
    }
    uVar2 = 0x2c6dc8bb;
  }
  else {
    if (iRam200d0040 != 0) {
      FUN_0c1c2cf2();
      FUN_0c2c5c5c(iRam200d0040);
      return;
    }
    uVar2 = 0x2c6dc9ec;
  }
  FUN_0c06b0e8(3,0x2c6da4cb,0x2c6e44b8,uVar2);
  return;
}


