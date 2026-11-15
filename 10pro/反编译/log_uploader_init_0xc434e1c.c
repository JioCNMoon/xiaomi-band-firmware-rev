// log_uploader_init @ 0xc434e1c  (FUN_0c3a2658)

void log_uploader_init(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = func_0x0c4c8210();
  if (((iVar1 == 7) && (iRam2010f2b8 != 0)) && (iRam2010f2a8 < 6)) {
    func_0x0c9a31d0(iRam2010f2b8,iRam2010f2a8 + 1,1,0x2010f2a8,in_r3);
    func_0x0c4c8090(iRam2010f2b8);
    return;
  }
  return;
}


