// FUN_0c9a5ef0 @ 0xc9a5ef0  (thumb)

void FUN_0c9a5ef0(int param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  
  if (param_2 == (byte)uRam2011ee5e) {
    iVar1 = 0;
    uVar2 = uRam2011ee5e;
  }
  else if (param_2 == (byte)uRam2011ee60) {
    iVar1 = 1;
    uVar2 = uRam2011ee60;
  }
  else {
    if ((byte)uRam2011ee62 != param_2) {
      return;
    }
    iVar1 = 2;
    uVar2 = uRam2011ee62;
  }
  if (param_1 == 1) {
    *(ushort *)(iVar1 * 2 + 0x2011ee5e) = uVar2 | 0x200;
  }
  else if (param_1 == 2) {
    *(ushort *)(iVar1 * 2 + 0x2011ee5e) = uVar2 & 0xfdff;
  }
  return;
}


