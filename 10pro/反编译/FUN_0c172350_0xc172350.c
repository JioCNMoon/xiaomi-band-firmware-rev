// FUN_0c172350 @ 0xc172350  (thumb)

void FUN_0c172350(uint param_1)

{
  uRam40200214 = uRam40200214 & 0xfc00ffff | (param_1 & 0x3ff) << 0x10;
  return;
}


