// FUN_0c099d84 @ 0xc099d84  (thumb)

void FUN_0c099d84(int param_1)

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
      pcVar4 = *(code **)(param_1 + 0x24);
      iVar2 = iVar3 + 1;
      uVar1 = FUN_0c0a8464(param_1 + 4,iVar3);
      (*pcVar4)(uVar1,*(undefined4 *)(param_1 + 0x28));
      iVar3 = iVar2;
    } while (iVar5 != iVar2);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 != 0) {
    iVar3 = 0;
    do {
      pcVar4 = *(code **)(param_1 + 0x24);
      iVar2 = iVar3 + 1;
      uVar1 = FUN_0c0a8464(param_1 + 0x14,iVar3);
      (*pcVar4)(uVar1,*(undefined4 *)(param_1 + 0x28));
      iVar3 = iVar2;
    } while (iVar5 != iVar2);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  Fxc(param_1 + 4);
  Fxc(param_1 + 0x14);
  FUN_0c0ada24(param_1,0,0x2c);
  FUN_0c0adae4(param_1);
  return;
}


