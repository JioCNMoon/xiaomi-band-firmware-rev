// FUN_0c6fd94c @ 0xc6fd94c  (thumb)

int FUN_0c6fd94c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < 2) {
    uVar4 = FUN_0c6fd8b8();
    uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
    uVar3 = (uint)((uint)uVar4 < uVar1);
    if (uVar1 < (uint)uVar4) {
      iVar2 = 1 - uVar3;
    }
    else {
      iVar2 = -uVar3;
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}


