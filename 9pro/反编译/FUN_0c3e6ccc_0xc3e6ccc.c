// FUN_0c3e6ccc @ 0xc3e6ccc  (thumb)

void FUN_0c3e6ccc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar1 = FUN_0c0ffd04(uVar3);
  FUN_0c108804(uVar3,*(undefined4 *)(param_1 + 4));
  create_compass_view(uVar3,0xfff0b9d8);
  iVar2 = FUN_0c0ffea4(uVar3,0xffffffff);
  if (0 < iVar2) {
    iVar2 = FUN_0c3e4844(uVar3,0xffffffff);
    if (*(char *)(iVar2 + 4) == '\0') {
      FUN_0c3e6bf8(uVar3);
    }
  }
  FUN_0c0ffd16(uVar3,uVar1);
  return;
}


