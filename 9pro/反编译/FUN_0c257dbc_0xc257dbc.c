// FUN_0c257dbc @ 0xc257dbc  (thumb)

void FUN_0c257dbc(int param_1,int param_2)

{
  if (iRam200cd780 != 0) {
    FUN_0c1dbae8();
    if (param_1 == 0) {
      *(byte *)(iRam200cd780 + 0x14) = *(byte *)(iRam200cd780 + 0x14) | 1;
    }
    else {
      *(byte *)(iRam200cd780 + 0x14) = *(byte *)(iRam200cd780 + 0x14) & 0xfe;
      FUN_0c1d86bc();
    }
  }
  if (iRam200cd77c != 0) {
    FUN_0c1dbae8();
    if (param_2 == 0) {
      *(byte *)(iRam200cd77c + 0x14) = *(byte *)(iRam200cd77c + 0x14) | 1;
    }
    else {
      *(byte *)(iRam200cd77c + 0x14) = *(byte *)(iRam200cd77c + 0x14) & 0xfe;
      FUN_0c1d86bc();
    }
  }
  return;
}


