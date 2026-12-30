// FUN_0c8ac888 @ 0xc8ac888  (thumb)

undefined4 FUN_0c8ac888(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c8aae04();
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x1e8) == '\0') {
      *param_3 = iVar1;
    }
    else {
      iVar2 = FUN_0c689664(0x270);
      if (iVar2 != 0) {
        TWSAPP(iVar2,param_1,iVar1);
      }
      *param_3 = iVar2;
    }
    return 0;
  }
  return 1;
}


