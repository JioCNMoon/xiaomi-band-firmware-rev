// FUN_0c55839c @ 0xc55839c  (thumb)

void FUN_0c55839c(void)

{
  int iVar1;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  char acStack_110 [256];
  
  func_0x0c4c8980(acStack_110,0,0xff);
  FUN_0c31adb0(0x2cbd5954,acStack_110,0x2cb31d9c);
  iVar1 = func_0x0c4c85b0(acStack_110);
  acStack_110[iVar1] = '\0';
  if (((acStack_110[0] == 'C') && (acStack_110[1] == 'N')) && (acStack_110[2] == '\0')) {
    return;
  }
  uStack_120 = uRam2cd36a08;
  uStack_11c = uRam2cd36a0c;
  uStack_118 = uRam2cd36a10;
  uStack_114 = uRam2cd36a14;
  (*pcRam200eb660)(0x200da4d8,&uStack_120,4);
  FUN_0c558150();
  FUN_0c555664();
  return;
}


