// FUN_0c9e8bd4 @ 0xc9e8bd4  (thumb)

int FUN_0c9e8bd4(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca4eed4(param_2,0x2f);
  if (iVar1 != 0) {
    param_2 = iVar1 + 1;
  }
  iVar1 = FUN_0ca3e040(param_2);
  if (-1 < iVar1) {
    iVar2 = FUN_0ca3e068();
    if (iVar2 == 0) {
      iVar1 = -2;
    }
    else {
      iVar1 = 0;
      *param_1 = *(undefined4 *)(iVar2 + 0xc);
      param_1[0x2e] = *(undefined4 *)(iVar2 + 8);
      param_1[0x2d] = *(undefined4 *)(iVar2 + 4);
    }
  }
  return iVar1;
}


