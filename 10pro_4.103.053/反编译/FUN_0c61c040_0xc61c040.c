// FUN_0c61c040 @ 0xc61c040  (thumb)

int FUN_0c61c040(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar1 = FUN_0c61b640();
  if (iVar1 == -1) {
    return -1;
  }
  iStack_18 = param_2;
  iStack_14 = param_3;
  iVar1 = FUN_0ca0f2e0(iVar1,&piStack_1c,0);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  else if (*piStack_1c << 0x1e < 0) {
    if ((iStack_18 == 0) && (iStack_14 != 0)) {
      FUN_0ca0f3b8();
      iVar1 = 0xe;
    }
    else {
      iVar1 = FUN_0ca2a590(piStack_1c,&iStack_18,1);
      FUN_0ca0f3b8(piStack_1c);
      if (-1 < iVar1) {
        return iVar1;
      }
      iVar1 = -iVar1;
    }
  }
  else {
    FUN_0ca0f3b8();
    iVar1 = 9;
  }
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return -1;
}


