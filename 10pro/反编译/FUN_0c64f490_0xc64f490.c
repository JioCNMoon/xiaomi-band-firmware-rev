// FUN_0c64f490 @ 0xc64f490  (thumb)

int FUN_0c64f490(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c64b180();
  iVar2 = FUN_0c2f07a4(uVar1,0x20126b38,0x200df8b8);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cc1568c,0x2cb9da58,0x2cd4b1b0,iVar2);
    return iVar2;
  }
  iVar2 = FUN_0c2f0970(uRam20126b38,0x200df8b0);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cc156b8,0x2cb9da58,0x2cd4b1b0,iVar2);
  return iVar2;
}


