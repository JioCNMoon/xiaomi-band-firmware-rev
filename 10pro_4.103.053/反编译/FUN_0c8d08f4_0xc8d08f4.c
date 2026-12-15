// FUN_0c8d08f4 @ 0xc8d08f4  (thumb)

undefined4 FUN_0c8d08f4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c8cda1c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccca9e4,0x2cc66bd0,0x2cdff55c);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c8d0838(param_1,*(undefined4 *)(iVar1 + 4));
    iVar3 = iVar1;
    do {
      if (*(int *)(iVar3 + 0x10) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar3 + 0x10) = 0;
      }
      iVar3 = iVar3 + 8;
    } while (iVar3 != iVar1 + 0x60);
    if (*(int *)(iVar1 + 0xbc) != 0) {
      FUN_0ca57f88();
    }
    FUN_0ca57f88(iVar1);
  }
  return uVar2;
}


