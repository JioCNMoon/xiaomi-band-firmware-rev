// FUN_0c786ed0 @ 0xc786ed0  (thumb)

void FUN_0c786ed0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_1 + 0xff) != '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0x100);
    uVar3 = *(undefined4 *)(param_1 + 0x104);
    uStack_30 = *(undefined4 *)(param_1 + 0x110);
    uStack_2c = (uint)*(byte *)(param_1 + 0x114);
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    iVar1 = FUN_0c8fadf4();
    FUN_0c8fa7bc(0x29,*(int *)(param_1 + 0x108),uVar2,uVar3,iVar1 - *(int *)(param_1 + 0x108),
                 &uStack_30,6);
    *(undefined1 *)(param_1 + 0xff) = 0;
  }
  *(undefined2 *)(param_1 + 0xfd) = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_0c280a18();
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_0c280a18();
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_0c8ee614();
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  if (*(char *)(param_1 + 0xfc) != '\0') {
    FUN_0c77c828(0x52);
    *(undefined1 *)(param_1 + 0xfc) = 0;
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_0c280a18();
    iVar1 = FUN_0c278624(*(undefined4 *)(param_1 + 0xec));
    if (iVar1 == 0) {
      FUN_0c278508(*(undefined4 *)(param_1 + 0xec),0xc7866bd);
    }
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_0c280a18();
    iVar1 = FUN_0c278624(*(undefined4 *)(param_1 + 0xf0));
    if (iVar1 == 0) {
      FUN_0c278508(*(undefined4 *)(param_1 + 0xf0),0xc7866bd);
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  *(undefined4 *)(param_1 + 0xe0) = 0;
  return;
}


