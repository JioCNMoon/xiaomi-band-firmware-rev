// FUN_0c9d4344 @ 0xc9d4344  (thumb)

void FUN_0c9d4344(void)

{
  uint uVar1;
  
  uVar1 = func_0x0cbbb078();
  if (uVar1 < 3) {
    FUN_0c9d4258(0x2ce20dd0,0x2024);
  }
  else if ((uVar1 - 3 & 0xff) < 3) {
    FUN_0c9d4258(0x2ce1f3d4,0x19fc);
  }
  else {
    FUN_0c9d4258(0x2ce1e2a0,0x1134);
  }
  uRama01ffe00 = uRama01ffe00 | 0x80000000;
  return;
}


