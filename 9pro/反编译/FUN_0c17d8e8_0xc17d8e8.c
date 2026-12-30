// FUN_0c17d8e8 @ 0xc17d8e8  (thumb)

undefined4 FUN_0c17d8e8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0x2c6659ee;
  while( true ) {
    if (param_1 < (int)(uint)*(ushort *)(iVar2 + 2)) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    if (param_1 < (int)(uint)*(ushort *)(iVar2 + 4)) break;
    iVar2 = iVar2 + 4;
    if (iVar1 == 10) {
      return 0;
    }
  }
  return 1;
}


