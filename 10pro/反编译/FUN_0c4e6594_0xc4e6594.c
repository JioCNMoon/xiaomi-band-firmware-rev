// FUN_0c4e6594 @ 0xc4e6594  (thumb)

void FUN_0c4e6594(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 4);
  FUN_0c4e5468(param_2,0,*(undefined4 *)(iVar4 + 0x5e),param_4,param_4);
  if (param_2[0x48] == '\0') {
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x20);
    param_2[0x48] = 1;
  }
  uVar1 = FUN_0c4e4f5c(param_1,*param_2);
  uVar2 = func_0x0c4c86e0(uVar1,0);
  if (*(int *)(*(int *)(iVar4 + 0x50) + 8) == 0xe) {
    uVar3 = FUN_0c125c38(0x2cbbba64);
    func_0x0c4c9490(uVar2,uVar3);
  }
  FUN_0c4e8364(uVar1,param_2);
  uVar2 = FUN_0c125c38(0x2cbbba7c);
  FUN_0c4e5d68(uVar1,param_2,uVar2);
  return;
}


