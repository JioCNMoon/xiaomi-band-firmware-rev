// FUN_0cb27c68 @ 0xcb27c68  (thumb)

undefined4 FUN_0cb27c68(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0cb26c52();
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = func_0x0cbbb310(param_2,0x2ce1b9dd);
    if (iVar2 == 0) {
      FUN_0cb25636(iVar1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
    }
    uVar3 = 1;
  }
  return uVar3;
}


