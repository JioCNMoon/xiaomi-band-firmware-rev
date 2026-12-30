// FUN_0c3dbec4 @ 0xc3dbec4  (thumb)

void FUN_0c3dbec4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = param_1 + 8;
  do {
    while (iVar2 != *(int *)(iVar2 + 4)) {
      iVar1 = FUN_0c03aae4(iVar2);
      FUN_0c3dbe84(uVar3 & 0xff,*(undefined4 *)(iVar1 + 0x10));
      FUN_0c070790(iVar1);
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 8;
  } while (uVar3 != 10);
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c3db0c2();
  }
  FUN_0c070790(param_1);
  return;
}


