// FUN_0c2be6bc @ 0xc2be6bc  (thumb)

void FUN_0c2be6bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 0xa4) << 0xb;
  if (iVar4 < 0) {
    FUN_0c2be33c();
    return;
  }
  uVar5 = long_page();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uVar3 = *(uint *)(iVar1 + 0xa0) & 0x8000;
  if (*(int *)(iVar1 + 0xa4) << 0xb < 0) {
    if ((uVar3 == 0) || (*(int *)(iVar1 + 0x148) == 0)) {
      FUN_0c2be274(iVar1,uVar2);
      return;
    }
  }
  else {
    if ((uVar3 == 0) || (uVar3 = *(uint *)(iVar1 + 0x148), uVar3 == 0)) {
      FUN_0c2be4d4(iVar1,uVar2,uVar3,iVar1,iVar4);
    }
    long_page();
  }
  FUN_0c2be33c();
  return;
}


