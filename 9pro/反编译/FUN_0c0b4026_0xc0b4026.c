// FUN_0c0b4026 @ 0xc0b4026  (thumb)

undefined4 FUN_0c0b4026(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if (iVar2 == param_3) {
      return 0;
    }
    bVar1 = *(byte *)(param_1 + iVar2);
    if (((uint)bVar1 != (uint)*(byte *)(param_2 + iVar2)) &&
       (((bVar1 ^ *(byte *)(param_2 + iVar2)) != 0x20 || (0x19 < (bVar1 & 0xffffffdf) - 0x41))))
    break;
    iVar2 = iVar2 + 1;
  }
  return 0xffffffff;
}


