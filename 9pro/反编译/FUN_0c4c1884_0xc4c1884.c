// FUN_0c4c1884 @ 0xc4c1884  (thumb)

void FUN_0c4c1884(int param_1)

{
  int iVar1;
  int iVar2;
  
  iRam200ee280 = param_1;
  iRam200ee284 = param_1 + 0x90;
  iVar1 = (*pcRam2c7af4dc)();
  iVar1 = param_1 + 0x90 + iVar1;
  iRam200ee288 = iVar1;
  iVar2 = (*pcRam2c7af4b4)();
  iVar1 = iVar1 + iVar2;
  iRam200ee28c = iVar1;
  iVar2 = (*pcRam2c7af52c)();
  iVar1 = iVar1 + iVar2;
  iRam200ee290 = iVar1;
  iVar2 = (*pcRam2c7af504)();
  iRam200ee294 = iVar2 + iVar1;
  return;
}


