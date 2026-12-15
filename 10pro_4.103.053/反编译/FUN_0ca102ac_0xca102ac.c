// FUN_0ca102ac @ 0xca102ac  (thumb)

void FUN_0ca102ac(void)

{
  short sVar1;
  
  iRam2012e15c = FUN_0ca58054(0x28);
  if (iRam2012e15c != 0) {
    sVar1 = sRam2012e158 + 1;
    *(short *)(iRam2012e15c + 0x18) = sRam2012e158;
    sRam2012e158 = sVar1;
    *(undefined4 *)(iRam2012e15c + 0xc) = 1;
    *(undefined4 *)(iRam2012e15c + 0x1c) = 0x1ff;
    *(undefined4 *)(iRam2012e15c + 0x14) = 0x2ce27358;
    *(undefined1 *)(iRam2012e15c + 0x24) = 0;
  }
  return;
}


