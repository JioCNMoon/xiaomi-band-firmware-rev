// FUN_0c9b4bc0 @ 0xc9b4bc0  (thumb)

undefined4 FUN_0c9b4bc0(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (((uRam2011fe40 & 1) == 0) && (iVar1 = FUN_0c9ca63c(0x2011fe40), iVar1 != 0)) {
    uRam2011fe44 = CONCAT31((int3)uRam2ccf4958,0x10);
    uRam2011fe48 = (undefined1)((uint)uRam2ccf4958 >> 0x18);
    uRam2011fe49 = uRam2ccf495c;
    uRam2011fe4d = 0;
    FUN_0ca41f00(0x2011fe44,&UNK_0c9c21a1,0x200ee6fc,0x2011fe44,in_r3);
    FUN_0c9ca6a0(0x2011fe40);
    return 0x2011fe44;
  }
  return 0x2011fe44;
}


