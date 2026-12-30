// FUN_0c6fd8f4 @ 0xc6fd8f4  (thumb)

int FUN_0c6fd8f4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 4) < 2) {
    if (*(int *)(param_1 + 4) < 0) {
      iVar1 = -1;
    }
    else {
      uVar4 = FUN_0c6fd8b8();
      uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
      uVar3 = (uint)((uint)uVar4 < uVar2);
      if (uVar2 < (uint)uVar4) {
        iVar1 = 1 - uVar3;
      }
      else {
        iVar1 = -uVar3;
      }
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


