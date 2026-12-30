// FUN_0c10d294 @ 0xc10d294  (thumb)

void FUN_0c10d294(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c106e66(param_1,0xfff0b9d7);
  uVar2 = FUN_0c0ffd04(param_1);
  iVar3 = FUN_0c10d0c8(param_1,iVar1,uVar2);
  if (iVar3 < 0) {
    if (1 < *(byte *)(iVar1 + 6)) {
      FUN_0c0f8b4c(iVar1);
    }
    iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
    if (iVar1 == 4) {
      FUN_0c0febe4(param_1,1);
      FUN_0c0ffd9e(param_1,0xfffffffe,1);
      FUN_0c10a4da(param_1,2);
    }
    FUN_0c0fa1da(param_1);
  }
  return;
}


