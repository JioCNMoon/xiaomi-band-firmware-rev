// FUN_0c64f9f8 @ 0xc64f9f8  (thumb)

void FUN_0c64f9f8(void)

{
  uint uVar1;
  int iVar2;
  char in_r3;
  uint uVar3;
  char cStack0000000f;
  undefined1 in_stack_00000018;
  
  cStack0000000f = in_r3;
  FUN_0c22981c();
  if (cStack0000000f != '\0') {
    uVar3 = (uint)uRam2ccdb8c4;
    uVar1 = FUN_0c2297c4();
    if (uVar1 == uVar3) {
      uRam200dfae1 = in_stack_00000018;
      FUN_0c130d20(6,0x2cc15904,0x2cb9da58,0x2cd4b3b4);
      iVar2 = DRAW_POST(uRam20126bdc,0x20126bd4,0x1e,0x200dfae0);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cc15910,0x2cb9da58,0x2cd4b3a4);
        return;
      }
    }
    else {
      FUN_0c130d20(3,0x2cb87994,0x2cb9da58,0x2cd4b3b4);
    }
  }
  return;
}


