// FUN_0c0f7486 @ 0xc0f7486  (thumb)

int FUN_0c0f7486(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0c0f7448();
  bVar2 = *(char *)(iVar1 + 9) != '\x03';
  if (bVar2) {
    param_3 = *param_1;
  }
  if (bVar2) {
    iVar1 = *(int *)(param_3 + 0x48) + *(short *)(iVar1 + 0xc) * 0xc;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


