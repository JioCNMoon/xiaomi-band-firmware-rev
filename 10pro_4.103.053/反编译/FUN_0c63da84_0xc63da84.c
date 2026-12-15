// FUN_0c63da84 @ 0xc63da84  (thumb)

byte * FUN_0c63da84(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = (byte *)FUN_0c63dc6c();
  if (pbVar1 != (byte *)0x0) {
    if (pbVar1[1] != 0) {
      return (byte *)(uint)*pbVar1;
    }
    if (param_1 == 0) {
      iVar2 = *(int *)(pbVar1 + 0xa48);
      if (iVar2 == 0) {
        return (byte *)0x0;
      }
    }
    else {
      iVar2 = *(int *)(pbVar1 + 0xa10);
      if (iVar2 == 0) {
        return (byte *)0x0;
      }
    }
    pbVar1 = (byte *)(uint)*(byte *)(iVar2 + 0x21);
  }
  return pbVar1;
}


