// FUN_0c283de4 @ 0xc283de4  (thumb)

int FUN_0c283de4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  
  if ((param_1 != 0) && (-1 < *(int *)(param_1 + 0x6c))) {
    iVar1 = FUN_0ca27b7c(*(int *)(param_1 + 0x6c),0xa92,auStack_24);
    if (-1 < iVar1) {
      *param_2 = uStack_1c;
      return 0;
    }
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  return -0x16;
}


