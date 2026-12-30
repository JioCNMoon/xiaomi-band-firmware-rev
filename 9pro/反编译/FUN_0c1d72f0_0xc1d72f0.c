// FUN_0c1d72f0 @ 0xc1d72f0  (thumb)

int FUN_0c1d72f0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar2 = 0;
  iVar3 = 0;
  while( true ) {
    if (iVar3 == param_2) {
      return iVar2;
    }
    if (*(char *)(param_1 + iVar2) == '\0') break;
    uVar4 = FUN_0c1d7122(param_1 + iVar2);
    param_2 = (int)((ulonglong)uVar4 >> 0x20);
    uVar1 = (uint)uVar4;
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + (uVar1 & 0xff);
  }
  return iVar2;
}


