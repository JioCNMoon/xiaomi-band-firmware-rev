// FUN_0c855c74 @ 0xc855c74  (thumb)

void FUN_0c855c74(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined1 auStack_18 [4];
  uint uStack_14;
  undefined4 uStack_10;
  
  if (iRam2011660c != 0) {
    uStack_10 = in_r3;
    if (*(int *)(iRam2011660c + 4) != 0) {
      (**(code **)(*(int *)(iRam2011660c + 4) + 0x18))();
    }
    if (iRam20116608 != 0) {
      FUN_0c854518(1);
      FUN_0c8546e8(iRam20116608);
      iVar2 = iRam20116608;
      uVar3 = *(undefined4 *)(iRam20116608 + 0x38);
      *(undefined1 *)(iRam20116608 + 0xbd) = 1;
      func_0x0c5974f0(uVar3);
      iVar1 = func_0x0c596ae8(uVar3);
      if (iVar1 < 0) {
        func_0x0c596e38(uVar3,0);
      }
      func_0x0c5974f0(uVar3);
      func_0x0c596ef8(uVar3,auStack_18);
      if (uStack_14 != 0) {
        if ((int)uStack_14 < 0) {
          iVar1 = func_0x0c596ae8(uVar3);
        }
        else {
          iVar1 = func_0x0c596060();
        }
        if ((int)((uStack_14 ^ (int)uStack_14 >> 0x1f) - ((int)uStack_14 >> 0x1f)) <= iVar1) {
          func_0x0c596530(uVar3,0);
        }
      }
      *(undefined1 *)(iVar2 + 0xbd) = 0;
      if (*(char *)(iVar2 + 0xb2) != '\0') {
        iVar2 = func_0x0c596060(uVar3);
        iVar1 = func_0x0c596ae8(uVar3);
        if (iVar2 + iVar1 < 1) {
          func_0x0c5964b8(uVar3,0x10);
        }
        else {
          func_0x0c596cf0();
        }
      }
      (*(code *)0x2c6af1)(uVar3,0x31,0);
      return;
    }
  }
  return;
}


