// FUN_0c24a108 @ 0xc24a108  (thumb)

void FUN_0c24a108(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_0c240838();
  if (iRam200cc14c == 0) {
    uVar2 = 0x2c75d60e;
LAB_0c24a11a:
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adb95,uVar2);
  }
  else {
    iVar3 = 1;
    puVar4 = (undefined4 *)0x200cc250;
    do {
      iVar1 = *(int *)(iRam200cc14c + (iVar3 + 2) * 4);
      if (iVar1 == 0) {
        uVar2 = 0x2c6aabf7;
        goto LAB_0c24a11a;
      }
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + 1;
      FUN_0c1f6ab8(iVar1,*puVar4);
    } while (iVar3 != 8);
    doubleVl();
  }
  return;
}


