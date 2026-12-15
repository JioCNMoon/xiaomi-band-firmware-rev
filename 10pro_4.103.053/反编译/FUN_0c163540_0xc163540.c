// FUN_0c163540 @ 0xc163540  (thumb)

void FUN_0c163540(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    iVar3 = 0;
    do {
      pcVar4 = *(code **)(param_1 + 0x2c);
      iVar2 = iVar3 + 1;
      uVar1 = FUN_0c173b54(param_1 + 4,iVar3);
      (*pcVar4)(uVar1,*(undefined4 *)(param_1 + 0x30));
      iVar3 = iVar2;
    } while (iVar5 != iVar2);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x1c);
  if (iVar5 != 0) {
    iVar3 = 0;
    do {
      pcVar4 = *(code **)(param_1 + 0x2c);
      iVar2 = iVar3 + 1;
      uVar1 = FUN_0c173b54(param_1 + 0x18,iVar3);
      (*pcVar4)(uVar1,*(undefined4 *)(param_1 + 0x30));
      iVar3 = iVar2;
    } while (iVar5 != iVar2);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  FUN_0c1738f8(param_1 + 4);
  FUN_0c1738f8(param_1 + 0x18);
  FUN_0c17a1f8(param_1,0,0x34);
  if ((param_1 != 0x20101378) && (param_1 != 0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


