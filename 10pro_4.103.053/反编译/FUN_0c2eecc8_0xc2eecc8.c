// FUN_0c2eecc8 @ 0xc2eecc8  (thumb)

void FUN_0c2eecc8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x21c);
    uVar2 = *(undefined4 *)(param_1 + 100);
    if (iVar3 != 0) {
      if (*(code **)(iVar3 + 0x50) != (code *)0x0) {
        (**(code **)(iVar3 + 0x50))();
      }
      if (*(code **)(iVar3 + 100) != (code *)0x0) {
        (**(code **)(iVar3 + 100))(param_1);
      }
      if (*(code **)(iVar3 + 0x78) != (code *)0x0) {
        (**(code **)(iVar3 + 0x78))(param_1);
        (**(code **)(iVar3 + 0x7c))(param_1);
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 0x68);
    if (*(char *)(param_1 + 0x350) != '\0') {
      if (*(int *)(param_1 + 0x33c) != 0) {
        FUN_0c2ddc8c(uVar1,param_1 + 0x33c);
        uVar1 = *(undefined4 *)(param_1 + 0x68);
      }
      *(undefined4 *)(param_1 + 0x340) = 0;
      *(undefined4 *)(param_1 + 0x344) = 0;
      *(undefined4 *)(param_1 + 0x348) = 0;
    }
    FUN_0c2ddc8c(uVar1,param_1 + 0x328);
    *(undefined4 *)(param_1 + 0x32c) = 0;
    *(undefined4 *)(param_1 + 0x330) = 0;
    *(undefined4 *)(param_1 + 0x334) = 0;
    *(undefined4 *)(param_1 + 0x338) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x90));
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined2 *)(param_1 + 0x98) = 0;
    FUN_0c2ddc8c(*(undefined4 *)(param_1 + 0x68),param_1 + 0x1fc);
    *(undefined4 *)(param_1 + 0x2f0) = 0;
    *(undefined4 *)(param_1 + 0x2f4) = 0;
    *(undefined4 *)(param_1 + 0x200) = 0;
    if (*(char *)(param_1 + 0x124) != '\0') {
      FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x14c));
      *(undefined4 *)(param_1 + 0x14c) = 0;
      FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x150));
      *(undefined4 *)(param_1 + 0x150) = 0;
      *(undefined1 *)(param_1 + 0x124) = 0;
    }
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x234));
    *(undefined4 *)(param_1 + 0x234) = 0;
    *(undefined2 *)(param_1 + 0x232) = 0;
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x34))(param_1);
    }
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x324));
    *(undefined4 *)(param_1 + 0x324) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x2d0));
    *(undefined4 *)(param_1 + 0x2d0) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x2e8));
    *(undefined4 *)(param_1 + 0x2e8) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x28c));
    *(undefined4 *)(param_1 + 0x28c) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x290));
    *(undefined4 *)(param_1 + 0x290) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x298));
    *(undefined4 *)(param_1 + 0x298) = 0;
    FUN_0c2de558(uVar2,*(undefined4 *)(param_1 + 0x2a0));
    *(undefined4 *)(param_1 + 0x2a0) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0;
    return;
  }
  return;
}


