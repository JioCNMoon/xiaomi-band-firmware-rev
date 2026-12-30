// FUN_0c1b9fe4 @ 0xc1b9fe4  (thumb)

void FUN_0c1b9fe4(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = watch_autowater(*(int *)(param_1 + 0xc) + 4);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if (((int)uVar3 == 0) && (uVar2 = *(byte *)(iVar1 + 5) & 8, (*(byte *)(iVar1 + 5) & 8) == 0)) {
    uRam200bf38c = *(undefined4 *)(iVar1 + 0x24);
    uRam200bf388 = iVar1;
    FUN_0c482050(iVar1);
    uRam200bf388 = uVar2;
    uRam200bf38c = uVar2;
  }
  return;
}


