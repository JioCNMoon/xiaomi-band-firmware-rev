// FUN_0c03ddb0 @ 0xc03ddb0  (thumb)

void FUN_0c03ddb0(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = uRam200b11c8;
  uVar2 = uRam200b11c0;
  uRam200b11c0 = uRam200b11c4;
  uVar2 = uVar2 ^ uVar2 << 0xb;
  uRam200b11c8 = uRam200b11cc;
  uRam200b11c4 = uVar1;
  uRam200b11cc = uRam200b11cc ^ uRam200b11cc >> 0x13 ^ uVar2 ^ uVar2 >> 8;
  return;
}


