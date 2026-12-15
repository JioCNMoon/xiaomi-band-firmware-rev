// FUN_0c731aa0 @ 0xc731aa0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c900a1c) */

bool FUN_0c731aa0(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0c54c764(0x2cc846b0,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam2010c9c1 = (char)iVar1;
  func_0x0c5973d0(0,iVar1 << 1);
  if (-1 < iRam200df97c) {
    FUN_0c2874e0();
    iRam200df97c = -1;
  }
  uRam200df978 = 0;
  if (-1 < iRam200df990) {
    FUN_0c2874e0();
    iRam200df990 = -1;
  }
  uRam200df98c = 0;
  if (-1 < iRam200df9a4) {
    FUN_0c2874e0();
    iRam200df9a4 = -1;
  }
  uRam200df9a0 = 0;
  if (-1 < iRam200df9b8) {
    FUN_0c2874e0();
    iRam200df9b8 = -1;
  }
  uRam200df9b4 = 0;
  uRam2010c9c2 = 0;
  if (iRam2010c9c4 == 0) {
    iRam2010c9c4 = FUN_0ca57fd4(0x60);
    if (iRam2010c9c4 == 0) goto LAB_0c731b3c;
    FUN_0c2809d0(uRam200fdf10,iRam2010c9c4);
  }
  else {
    FUN_0c280a18();
  }
  FUN_0c280bc0(iRam2010c9c4,0xc731811,0,0,0x96);
LAB_0c731b3c:
  bVar2 = iRam201196c4 != 0;
  if (bVar2) {
    *(char *)(iRam201196c4 + 0x1f) = (char)iVar1;
    FUN_0c8f7474(9,0);
  }
  return bVar2;
}


