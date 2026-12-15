// FUN_0c62ee94 @ 0xc62ee94  (thumb)

undefined1 FUN_0c62ee94(void)

{
  undefined1 uVar1;
  
  if (iRam201066dc == 0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7c64);
    return 10;
  }
  if (*(int *)(iRam201066dc + 0xc) < 0) {
    uVar1 = 10;
  }
  else {
    uVar1 = *(undefined1 *)(iRam201066dc + *(int *)(iRam201066dc + 0xc) * 8 + 0x10);
  }
  return uVar1;
}


