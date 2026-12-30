// FUN_0c3bc118 @ 0xc3bc118  (thumb)

void FUN_0c3bc118(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) == 5) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (*(int *)(iVar2 + 0x4c) != 0) {
      bVar1 = *(byte *)(iVar2 + 0x69) | 8;
      *(byte *)(iVar2 + 0x69) = bVar1;
      FUN_0c1c2c40(*(int *)(iVar2 + 0x4c),0,param_3,bVar1,param_4);
      *(byte *)(iVar2 + 0x69) = *(byte *)(iVar2 + 0x69) & 0xf7;
    }
  }
  return;
}


