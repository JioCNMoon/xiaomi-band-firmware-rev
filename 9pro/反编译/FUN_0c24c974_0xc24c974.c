// FUN_0c24c974 @ 0xc24c974  (thumb)

void FUN_0c24c974(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_0c247030();
  if (iRam200cc888 == 0) {
    uVar2 = 0x2c75d60e;
LAB_0c24c986:
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adb54,uVar2);
  }
  else {
    iVar3 = 0;
    puVar4 = (undefined4 *)0x200cc958;
    do {
      iVar1 = *(int *)(iRam200cc888 + (iVar3 + 2) * 4);
      if (iVar1 == 0) {
        uVar2 = 0x2c6aabf7;
        goto LAB_0c24c986;
      }
      iVar3 = iVar3 + 1;
      FUN_0c1f6ab8(iVar1,*puVar4);
      puVar4 = puVar4 + 1;
    } while (iVar3 != 5);
    FUN_0c24c884();
  }
  return;
}


