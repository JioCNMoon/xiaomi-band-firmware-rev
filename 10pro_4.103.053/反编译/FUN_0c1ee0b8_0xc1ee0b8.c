// FUN_0c1ee0b8 @ 0xc1ee0b8  (thumb)

int FUN_0c1ee0b8(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1d9c60();
  iVar2 = FUN_0c34f424(uVar1,0x200fe5fc,0x200cf3e8);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd1e78,0x2cbcb8a4,0x2cbd1d24,0x2cd7b0fc,iVar2);
    return iVar2;
  }
  iVar2 = FUN_0c34f644(uRam200fe5fc,0x200cf3e0);
  if (iVar2 == 0) {
    FUN_0c1dcd28(0x1a,0xc1edfe1);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbd1ea8,0x2cbcb8a4,0x2cbd1d24,0x2cd7b0fc,iVar2);
  return iVar2;
}


