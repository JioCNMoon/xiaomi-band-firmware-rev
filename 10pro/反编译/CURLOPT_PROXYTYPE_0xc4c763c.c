// CURLOPT_PROXYTYPE @ 0xc4c763c  (thumb)

void CURLOPT_PROXYTYPE(void)

{
  int iVar1;
  
  if (sRam20114330 == 0x78) {
    iVar1 = 0;
  }
  else if (sRam20114364 == 0x78) {
    iVar1 = 1;
  }
  else if (sRam20114398 == 0x78) {
    iVar1 = 2;
  }
  else if (sRam201143cc == 0x78) {
    iVar1 = 3;
  }
  else if (sRam20114400 == 0x78) {
    iVar1 = 4;
  }
  else {
    if (sRam20114434 != 0x78) {
      FUN_0c130d20(4,0x2cbb3da4,0x2cb7aa24,0x2cd278dc,0x78);
      return;
    }
    iVar1 = 5;
  }
  func_0x0c4c8980(*(undefined4 *)(iVar1 * 0x34 + 0x20114340),0,
                  *(undefined4 *)(iVar1 * 0x34 + 0x20114344));
  return;
}


