// FUN_0c14bd94 @ 0xc14bd94  (thumb)

void FUN_0c14bd94(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    param_2 = param_2 | 1;
  }
  *(uint *)(param_1 + 0x10) = param_2;
  if ((param_2 & *(uint *)(param_1 + 0x14)) == 0) {
    return;
  }
  uVar3 = heapcheck();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(int *)(iVar1 + 0x18) = iVar2;
  *(undefined4 *)(iVar1 + 4) = 0x1002;
  *(undefined4 *)(iVar1 + 8) = 6;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(uint *)(iVar1 + 0x10) = (uint)(iVar2 == 0);
  FUN_0c151d08(iVar1 + 0x1c);
  return;
}


