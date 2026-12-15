// FUN_0c7851d4 @ 0xc7851d4  (thumb)

undefined4 FUN_0c7851d4(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = FUN_0c76ba24(5);
  uVar2 = (uint)uVar1;
  if (uVar2 != 2) {
    if (3 < uVar2 - 0x81) {
      return 0;
    }
    switch(uVar2) {
    case 0x82:
      return 2;
    case 0x83:
      return 3;
    case 0x84:
      return 4;
    }
  }
  return 1;
}


