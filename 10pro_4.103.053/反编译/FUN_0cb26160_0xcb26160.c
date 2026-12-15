// FUN_0cb26160 @ 0xcb26160  (thumb)

void FUN_0cb26160(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  uVar3 = 0x36;
  pbVar4 = (byte *)(param_1 + -1);
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    cVar1 = (char)uVar3;
    pbVar4 = pbVar4 + 1;
    uVar3 = iVar2 * uVar3 & 0xff;
    *pbVar4 = *pbVar4 ^ cVar1 + 1U;
  }
  return;
}


