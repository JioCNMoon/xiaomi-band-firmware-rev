// FUN_0c64ffe8 @ 0xc64ffe8  (thumb)

int FUN_0c64ffe8(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c64b180();
  iVar2 = FUN_0c2f07a4(uVar1,0x20126bdc,0x200df9f8);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cc15a74,0x2cb9da58,0x2cd4b388,iVar2);
    return iVar2;
  }
  iVar2 = FUN_0c2f0970(uRam20126bdc,0x200dfa20);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cc15a9c,0x2cb9da58,0x2cd4b388,iVar2);
  return iVar2;
}


