// FUN_0cb99634 @ 0xcb99634  (thumb)

uint FUN_0cb99634(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*piRam2014fa64 + 0x10);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    do {
      if ((*(byte *)(uVar1 + 5) == param_1) && (*(byte *)(uVar1 + 4) == param_2)) {
        return (uint)*(ushort *)(uVar1 + 2);
      }
      uVar1 = *(uint *)(uVar1 - 4);
    } while (uVar1 != 0);
  }
  return uVar1;
}


