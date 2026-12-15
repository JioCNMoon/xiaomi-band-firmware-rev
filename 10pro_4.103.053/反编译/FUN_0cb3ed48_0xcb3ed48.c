// FUN_0cb3ed48 @ 0xcb3ed48  (thumb)

int FUN_0cb3ed48(int param_1)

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
      uVar4 = FUN_0cb3ed0c();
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


