// FUN_0c6af180 @ 0xc6af180  (thumb)

int FUN_0c6af180(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_4c [4];
  undefined2 uStack_48;
  undefined2 uStack_46;
  
  iVar1 = (**(code **)(iRam200eade4 + 0x68))(0x10);
  if (iVar1 != 0) {
    if ((ushort)(*(short *)(iVar1 + 0x14) - 1U) < 7) {
      FUN_0c8f7474(0x10000b,0,1);
      iVar1 = 7;
      while( true ) {
        iVar2 = (**(code **)(iRam200eade4 + 0x68))(0x10);
        if (iVar2 == 0) {
          return 1;
        }
        if (6 < (ushort)(*(short *)(iVar2 + 0x14) - 1U)) break;
        func_0x0c596e18(auStack_4c,0,0x2c);
        uStack_48 = *(undefined2 *)(iVar2 + 0x14);
        uStack_46 = 0x10;
        (*pcRam200eae90)(auStack_4c);
        iVar1 = iVar1 + -1;
        if (iVar1 == 0) {
          return 1;
        }
      }
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


