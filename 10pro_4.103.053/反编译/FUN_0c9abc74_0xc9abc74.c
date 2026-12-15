// FUN_0c9abc74 @ 0xc9abc74  (thumb)

int FUN_0c9abc74(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  uVar1 = (undefined1)param_1;
  auStack_1c[0] = uVar1;
  if ((uint)bRam2011f3b3 == param_1 >> 8) {
    iVar2 = FUN_0c9ab824(0x30,auStack_1c);
    if (iVar2 == 0) {
      uRam2011f3d6 = (short)param_1;
      return 0;
    }
  }
  else {
    auStack_20[0] = 0xff;
    iVar2 = FUN_0c9ab824(0xc2,auStack_20);
    if (iVar2 != 0) {
      return 3;
    }
    uRam2011f3b4 = (undefined1)(param_1 >> 8);
    *(undefined2 *)(iRam2011f3e4 + 4) = 4;
    iVar2 = iRam2011f3e4;
    iVar3 = *(ushort *)(iRam2011f3e4 + 4) + 8;
    *(undefined1 *)(iRam2011f3e4 + iVar3) = 0x30;
    *(undefined1 *)(iVar2 + iVar3 + 1) = uVar1;
    *(undefined2 *)(iRam2011f3e4 + 2) = 2;
    uRam2011f3b2 = uRam2011f3b1;
    uRam2011f3b1 = 1;
    iVar2 = 0;
    uRam2011f3d6 = (short)param_1;
  }
  return iVar2;
}


