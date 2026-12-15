// FUN_0c7308a4 @ 0xc7308a4  (thumb)

void FUN_0c7308a4(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 8);
  FUN_0ca4ef40(6,0,0x2cc8423c,0x2cc87ddc,0x2cdd8860,uVar1);
  if ((*(byte *)(param_1 + 8) & 0xfd) == 0x31) {
    uRam2010c99c = *(undefined4 *)(param_1 + 4);
    uRam2010c9a0 = uRam2010c99c;
    FUN_0ca4ef40(6,0,0x2cc84218,0x2cc87ddc,0x2cdd8860,uVar1);
    return;
  }
  if (*(byte *)(param_1 + 8) != 0x38) {
    return;
  }
  uRam2010c9c0 = 0;
  uRam2010c99c = 0;
  return;
}


