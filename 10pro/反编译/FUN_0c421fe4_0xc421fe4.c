// FUN_0c421fe4 @ 0xc421fe4  (thumb)

void FUN_0c421fe4(void)

{
  char cVar1;
  
  uRam2010e9c0 = 0;
  cVar1 = FUN_0c6f8960();
  if ((byte)(cVar1 - 2U) < 2) {
    FUN_0c41e970();
  }
  FUN_0c41e994();
  FUN_0c41e9a0();
  if (iRam2010e9c4 != 0) {
    FUN_0c9b2acc();
    iRam2010e9c4 = 0;
  }
  if (iRam2010e9c8 != 0) {
    func_0x0c4c8c08();
    iRam2010e9c8 = 0;
  }
  if (iRam2010e9cc != 0) {
    func_0x0c4c8c08();
    iRam2010e9cc = 0;
  }
  if (iRam2010e9d4 != 0) {
    func_0x0c4c8a30();
    iRam2010e9d4 = 0;
  }
  return;
}


