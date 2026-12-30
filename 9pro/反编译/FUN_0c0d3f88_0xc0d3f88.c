// FUN_0c0d3f88 @ 0xc0d3f88  (thumb)

bool FUN_0c0d3f88(void)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = *piRam200b9684;
  if (iVar2 == 0) {
    FUN_0c06b0e8(6,0x2c63ba79,0x2c6cd062,0x2c63c413);
    FUN_0c0d2228(0x2c63b393);
  }
  else {
    uVar1 = FUN_0c065b16();
    *(undefined2 *)(*piRam200b9684 + 0xca) = uVar1;
    FUN_0c0d2228(0x2c63ba22);
  }
  return iVar2 != 0;
}


