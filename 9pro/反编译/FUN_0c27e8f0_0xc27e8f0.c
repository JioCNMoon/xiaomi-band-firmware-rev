// FUN_0c27e8f0 @ 0xc27e8f0  (thumb)

void FUN_0c27e8f0(void)

{
  undefined4 in_r3;
  
  FUN_0c06b0e8(6,0x2c6be8be,0x2c6be865,0x2c6c0560,in_r3);
  if (cRam200cdea1 == '\0') {
    if (cRam200cdea0 != '\0') {
      cRam200cdea0 = cRam200cdea1;
    }
  }
  else {
    FUN_0c3e39a8(0x220000);
    cRam200cdea1 = '\0';
  }
  return;
}


