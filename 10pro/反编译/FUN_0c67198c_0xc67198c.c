// FUN_0c67198c @ 0xc67198c  (thumb)

undefined4 FUN_0c67198c(void)

{
  undefined4 uVar1;
  
  if (cRam20128848 == '\x06') {
    return 0x45;
  }
  if (cRam20128848 == '\a') {
    return 0x46;
  }
  if (cRam20128848 != '\x05') {
    uVar1 = FUN_0c673bc8();
    return uVar1;
  }
  if (cRam201288a3 == '\x03') {
    uVar1 = 0x43;
  }
  else {
    uVar1 = 0x44;
  }
  return uVar1;
}


