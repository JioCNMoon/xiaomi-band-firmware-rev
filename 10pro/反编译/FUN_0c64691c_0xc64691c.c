// FUN_0c64691c @ 0xc64691c  (thumb)

void FUN_0c64691c(void)

{
  undefined4 uVar1;
  
  if (cRam201264a4 == '\x01') {
    if (cRam201264a5 != '\x01') {
      FUN_0c130d20(6,0x2cc12c70,0x2cb9da58,0x2cd4a1f0);
      FUN_0c64acc0(1);
      goto joined_r0x0c646972;
    }
  }
  else {
    FUN_0c130d20(6,0x2cc12c40,0x2cb9da58,0x2cd4a1f0);
    FUN_0c64acc0(2);
joined_r0x0c646972:
    if (cRam201264a4 != '\x01') {
      if (cRam201264a4 == '\x02') {
        uVar1 = 0x19;
      }
      else {
        uVar1 = 0x11;
      }
      goto LAB_0c646948;
    }
    if (cRam201264a5 != '\x01') {
      return;
    }
  }
  uVar1 = 0x15;
LAB_0c646948:
  FUN_0c64ef60();
  FUN_0c64ed94(uVar1);
  return;
}


