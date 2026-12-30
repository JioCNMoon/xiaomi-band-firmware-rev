// FUN_0c669a08 @ 0xc669a08  (thumb)

void FUN_0c669a08(int param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  
  if (param_2 == (byte)uRam201282f2) {
    iVar1 = 0;
    uVar2 = uRam201282f2;
  }
  else if (param_2 == (byte)uRam201282f4) {
    iVar1 = 1;
    uVar2 = uRam201282f4;
  }
  else {
    if ((byte)uRam201282f6 != param_2) {
      return;
    }
    iVar1 = 2;
    uVar2 = uRam201282f6;
  }
  if (param_1 == 1) {
    *(ushort *)(iVar1 * 2 + 0x201282f2) = uVar2 | 0x200;
  }
  else if (param_1 == 2) {
    *(ushort *)(iVar1 * 2 + 0x201282f2) = uVar2 & 0xfdff;
  }
  return;
}


