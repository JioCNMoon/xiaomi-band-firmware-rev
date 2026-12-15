// FUN_0cb1b7a0 @ 0xcb1b7a0  (thumb)

undefined4 FUN_0cb1b7a0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [32];
  
  uVar2 = 0;
  while( true ) {
    if (0x3f < uVar2) {
      return 0;
    }
    iVar1 = (*pcRam200ef600)(auStack_30,0x20);
    if ((iVar1 != 0) && (iVar1 = FUN_0cb1b464(auStack_70,auStack_30), iVar1 != 0)) break;
    uVar2 = uVar2 + 1;
  }
  FUN_0cb1b4e4(param_2,auStack_30);
  FUN_0cb1b4e4(param_1,auStack_70);
  FUN_0cb1b4e4(param_1 + 0x20,auStack_50);
  return 1;
}


