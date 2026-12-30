// FUN_0c0da254 @ 0xc0da254  (thumb)

void FUN_0c0da254(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200ec1f4;
  if (iRam200ec1f4 == 0) {
    FUN_0c36f218(2,0x2ccd366e,0x2ccd3799,1,0xffffffff,0x176,0x176);
    return;
  }
  *(undefined4 *)(param_1 * 0x88 + iRam200ec1f4 + 0x3ec) = 0;
  *(undefined1 *)(iVar1 + 2) = 0;
  *(undefined2 *)(iVar1 + 4) = 3;
  return;
}


