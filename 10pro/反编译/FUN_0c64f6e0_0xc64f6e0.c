// FUN_0c64f6e0 @ 0xc64f6e0  (thumb)

undefined4 FUN_0c64f6e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  
  if (param_1 == 0) {
    unaff_r4 = FUN_0c646a74();
  }
  if (cRam20126b3c == '\0') {
    FUN_0c2e8f98(unaff_r4);
    FUN_0c130d20(6,0x2cc157b8,0x2cb9da58,0x2cd4b2cc);
    uVar1 = FUN_0c64b180();
    iVar2 = FUN_0c2f0ff0(uVar1,unaff_r4);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cc157d4,0x2cb9da58,0x2cd4b2cc);
      return 0xffffffff;
    }
  }
  else {
    FUN_0c130d20(3,0x2cc15788,0x2cb9da58,0x2cd4b2cc);
  }
  return 0;
}


