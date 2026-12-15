// FUN_0cb26114 @ 0xcb26114  (thumb)

void FUN_0cb26114(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = 0x35;
  pbVar3 = (byte *)(param_1 + -1);
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    pbVar3 = pbVar3 + 1;
    *pbVar3 = *pbVar3 ^ (byte)uVar2;
    uVar2 = iVar1 * uVar2 + 1 & 0xff;
  }
  return;
}


