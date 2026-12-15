// FUN_0c1d1de4 @ 0xc1d1de4  (thumb)

int FUN_0c1d1de4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  int iStack_18;
  
  if (*(int *)(param_1 + 0x388) == param_2) {
    return 0;
  }
  *(int *)(param_1 + 0x388) = param_2;
  auStack_1c[0] = 0xd;
  iStack_18 = param_2;
  iVar1 = FUN_0ca27b7c(*(undefined4 *)(param_1 + 0x32c),0xe08,auStack_1c);
  if (-1 < iVar1) {
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cbc78e4,0x2cd778c0,*puVar2);
  return iVar1;
}


