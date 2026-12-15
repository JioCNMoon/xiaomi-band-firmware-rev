// FUN_0c9b532c @ 0xc9b532c  (thumb)

undefined4 FUN_0c9b532c(void)

{
  int iVar1;
  uint uVar2;
  
  if ((-1 < iRam2011fe50 << 0x1f) && (iVar1 = FUN_0c9ca63c(), iVar1 != 0)) {
    uVar2 = uRam2011fe58 & 1;
    if ((uVar2 == 0) && (iVar1 = FUN_0c9ca63c(0x2011fe58), iVar1 != 0)) {
      uRam2011fe5c = uVar2;
      uRam2011fe60 = uVar2;
      uRam2011fe64 = uVar2;
      uRam2011fe68 = uVar2;
      uRam2011fe6c = uVar2;
      uRam2011fe70 = uVar2;
      FUN_0ca41f00(0,0xc9b4add,0x200ee6fc);
      FUN_0c9ca6a0(0x2011fe58);
    }
    FUN_0c9b5218(0x2011fe5c,0x2cc54b48);
    FUN_0c9b5218(0x2011fe68,0x2cc4919c);
    uRam2011fe54 = 0x2011fe5c;
    FUN_0c9ca6a0(0x2011fe50);
    return uRam2011fe54;
  }
  return uRam2011fe54;
}


