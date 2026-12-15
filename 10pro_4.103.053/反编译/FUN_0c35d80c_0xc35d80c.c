// FUN_0c35d80c @ 0xc35d80c  (thumb)

void FUN_0c35d80c(void)

{
  FUN_0ca2661c(uRam200d344c);
  if (iRam20102468 != 0) {
    (**(code **)(iRam20102468 + 0x10))(uRam200d344c);
  }
  iRam20102468 = 0;
  uRam2010246c = 0;
  uRam200d344c = 0xffffffff;
  return;
}


