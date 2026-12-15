// FUN_0c1edcb4 @ 0xc1edcb4  (thumb)

int FUN_0c1edcb4(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1d9c60();
  iVar2 = FUN_0c34f424(uVar1,0x200fe5f0,0x200cf2f0);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd1ca4,0x2cbcb8a4,0x2cbd1a2c,0x2cd7afa4,iVar2);
    return iVar2;
  }
  iVar2 = FUN_0c34f644(uRam200fe5f0,0x200cf318);
  if (iVar2 == 0) {
    FUN_0c1dcd28(0x15,0xc1edb55);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbd1cd0,0x2cbcb8a4,0x2cbd1a2c,0x2cd7afa4,iVar2);
  return iVar2;
}


