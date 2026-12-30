// FUN_0c64ca9c @ 0xc64ca9c  (thumb)

void FUN_0c64ca9c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c64dfc8();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc14b30,0x2cb9da58,0x2cd4aa18);
    return;
  }
  if (cRam20126754 == '\0') {
    FUN_0c646b68(0x28,0);
    cRam20126754 = 1;
    FUN_0c2e9048(0x20126758,param_1);
    FUN_0c64dbfc(param_1);
    return;
  }
  FUN_0c130d20(3,0x2cc14b50,0x2cb9da58,0x2cd4aa18,cRam20126754);
  return;
}


