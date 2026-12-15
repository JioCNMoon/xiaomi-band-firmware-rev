// FUN_0c9b4c20 @ 0xc9b4c20  (thumb)

undefined4 FUN_0c9b4c20(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (((uRam2011fe30 & 1) == 0) && (iVar1 = FUN_0c9ca63c(0x2011fe30), iVar1 != 0)) {
    uRam2011fe34 = CONCAT31((int3)uRam2ccf4964,0x10);
    uRam2011fe38 = (undefined1)((uint)uRam2ccf4964 >> 0x18);
    uRam2011fe39 = uRam2ccf4968;
    uRam2011fe3d = 0;
    FUN_0ca41f00(0x2011fe34,&UNK_0c9c21a1,0x200ee6fc,0x2011fe34,in_r3);
    FUN_0c9ca6a0(0x2011fe30);
    return 0x2011fe34;
  }
  return 0x2011fe34;
}


