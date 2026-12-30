// FUN_0c26eac4 @ 0xc26eac4  (thumb)

void FUN_0c26eac4(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = *(undefined1 *)(param_1 + 0xc);
  iVar2 = FUN_0c271668(uRam200cd8dc,uVar1);
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c6b83f2,0x2c6bf31a,0x2c6b8dbe,uVar1);
  }
  else {
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
    FUN_0c271788(*(undefined4 *)(iVar2 + 4),0);
    FUN_0c26ea74(4);
  }
  return;
}


