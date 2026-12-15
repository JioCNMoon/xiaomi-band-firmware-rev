// FUN_0c7375a0 @ 0xc7375a0  (thumb)

int FUN_0c7375a0(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_30 [32];
  
  iVar2 = FUN_0c54c948(0x2cc53458,0);
  if (iVar2 != 0) {
    return iVar2;
  }
  FUN_0ca46938(auStack_30,0x20,0x2ccb3144,1);
  iVar2 = FUN_0ca3ffd0(0x2cc53458);
  if (iVar2 != 0) {
    iVar2 = FUN_0ca40044(0x2cc53458,auStack_30,1);
    if (-1 < iVar2) {
      return iVar2;
    }
    piVar1 = (int *)FUN_0ca40254();
    return -*piVar1;
  }
  iVar2 = func_0x0c5975d8(auStack_30);
  iVar2 = FUN_0c54bd98(0x2cc53458,auStack_30,iVar2 + 1,0);
  return iVar2;
}


