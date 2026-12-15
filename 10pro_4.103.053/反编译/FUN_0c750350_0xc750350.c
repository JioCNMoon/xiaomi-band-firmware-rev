// FUN_0c750350 @ 0xc750350  (thumb)

undefined4 FUN_0c750350(void)

{
  int iVar1;
  
  iVar1 = iRam2010d2b0;
  if (iRam2010d2b0 == 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)(iRam2010d2b0 + 0x90) << 0x1f) < 0) {
    if (*(int *)(iRam2010d2b0 + 0x78) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0x78) = 0;
    }
    *(byte *)(iVar1 + 0x90) = *(byte *)(iVar1 + 0x90) & 0xfe;
    return 1;
  }
  FUN_0ca4ef40(6,0,0x2ccc1834,0x2ccc173c,0x2cdfa39c);
  return 1;
}


