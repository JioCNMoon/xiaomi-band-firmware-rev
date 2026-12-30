// FUN_0c421808 @ 0xc421808  (thumb)

void FUN_0c421808(void)

{
  int iVar1;
  byte bVar2;
  int unaff_r4;
  
  read_file();
  iVar1 = FUN_0c3efab0();
  if (iVar1 == 0) {
    bVar2 = *(byte *)(unaff_r4 + 0x120) | 8;
  }
  else {
    bVar2 = *(byte *)(unaff_r4 + 0x120) & 0xf7;
  }
  *(byte *)(unaff_r4 + 0x120) = bVar2;
  gAMA();
  FUN_0c417704();
  return;
}


