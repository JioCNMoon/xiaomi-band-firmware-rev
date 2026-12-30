// FUN_0c406254 @ 0xc406254  (thumb)

undefined4 FUN_0c406254(void)

{
  int iVar1;
  uint unaff_r4;
  uint unaff_r5;
  
  do {
    iVar1 = FUN_0c112640();
    unaff_r4 = unaff_r4 + iVar1;
    if (iVar1 < 0) {
      FUN_0c0f9e48();
      FUN_0c112444();
      FUN_0c130d20(3,0x2cb8995c,0x2cb8991c,0x2cd1a530);
      return 0xffffffff;
    }
  } while (unaff_r4 < unaff_r5);
  FUN_0c0f9e48();
  return 0;
}


