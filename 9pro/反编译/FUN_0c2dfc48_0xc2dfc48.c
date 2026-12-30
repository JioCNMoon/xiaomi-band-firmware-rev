// FUN_0c2dfc48 @ 0xc2dfc48  (thumb)

void FUN_0c2dfc48(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(iVar2 * 4 + 0x200d0dbc);
  if ((*(byte *)(param_1 + 8) & 0x7f) == 2) {
    FUN_0c44f130(uVar1,0x66);
  }
  else {
    FUN_0c44f130(uVar1,0);
    if (iVar2 < 6) {
      FUN_0c2dfb60(*(undefined1 *)(iVar2 + 0x2c6e8cf2));
    }
    else {
      FUN_0c06b0e8(4,0x2c6e5bc7,0x2c68b4ac,0x2c6e82d3,iVar2);
    }
  }
  return;
}


