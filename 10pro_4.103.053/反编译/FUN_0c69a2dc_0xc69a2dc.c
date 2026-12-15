// FUN_0c69a2dc @ 0xc69a2dc  (thumb)

void FUN_0c69a2dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xfc) != 0) {
      FUN_0ca57f88();
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
    uVar1 = FUN_0c9176b4((undefined4 *)(param_1 + 0xfc));
    *(undefined4 *)(param_1 + 0x100) = uVar1;
    uVar3 = FUN_0ca4fa14(0);
    iVar2 = *(int *)(param_1 + 0xfc);
    *(undefined8 *)(param_1 + 0x108) = uVar3;
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x128);
      *(undefined1 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    else {
      if (*(char *)(iVar2 + 0x13) != '\0') {
        *(char *)(param_1 + 0xf4) = *(char *)(iVar2 + 0x13);
        *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar2 + 0x14);
      }
      iVar2 = *(int *)(param_1 + 0x128);
    }
    if (iVar2 != 0) {
      FUN_0ca57f88();
    }
    *(undefined4 *)(param_1 + 0x128) = 0;
    uVar1 = FUN_0c917854(param_1 + 0x128);
    *(undefined4 *)(param_1 + 300) = uVar1;
    if (*(int *)(param_1 + 0x110) != 0) {
      FUN_0ca57f88(*(int *)(param_1 + 0x110));
    }
    *(undefined4 *)(param_1 + 0x110) = 0;
    if (*(int *)(param_1 + 0x118) != 0) {
      FUN_0ca57f88();
    }
    *(undefined4 *)(param_1 + 0x118) = 0;
    if (*(int *)(param_1 + 0x120) != 0) {
      FUN_0ca57f88();
    }
    *(undefined4 *)(param_1 + 0x120) = 0;
    uVar1 = FUN_0c917b90(1,param_1 + 0x110);
    *(undefined4 *)(param_1 + 0x114) = uVar1;
    uVar1 = FUN_0c917b90(2,param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x11c) = uVar1;
    uVar1 = FUN_0c917b90(3,param_1 + 0x120);
    *(undefined4 *)(param_1 + 0x124) = uVar1;
    if (*(int *)(param_1 + 0x130) != 0) {
      FUN_0ca57f88(*(int *)(param_1 + 0x130));
    }
    *(undefined4 *)(param_1 + 0x130) = 0;
    uVar1 = FUN_0c917a34(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(undefined4 *)(param_1 + 0x134) = uVar1;
    return;
  }
  return;
}


