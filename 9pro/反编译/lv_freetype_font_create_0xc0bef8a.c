// lv_freetype_font_create @ 0xc0bef8a  (thumb)

void lv_freetype_font_create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x21c);
    uVar1 = *(undefined4 *)(param_1 + 100);
    if (iVar2 != 0) {
      if (*(code **)(iVar2 + 0x50) != (code *)0x0) {
        (**(code **)(iVar2 + 0x50))();
      }
      if (*(code **)(iVar2 + 100) != (code *)0x0) {
        (**(code **)(iVar2 + 100))(param_1);
      }
      if (*(code **)(iVar2 + 0x78) != (code *)0x0) {
        (**(code **)(iVar2 + 0x78))(param_1);
        (**(code **)(iVar2 + 0x7c))(param_1);
      }
    }
    if (*(char *)(param_1 + 0x350) != '\0') {
      if (*(int *)(param_1 + 0x33c) != 0) {
        FUN_0c0b6cde(*(undefined4 *)(param_1 + 0x68),param_1 + 0x33c);
      }
      *(undefined4 *)(param_1 + 0x340) = 0;
      *(undefined4 *)(param_1 + 0x344) = 0;
      *(undefined4 *)(param_1 + 0x348) = 0;
    }
    FUN_0c0b6cde(*(undefined4 *)(param_1 + 0x68),param_1 + 0x328);
    *(undefined4 *)(param_1 + 0x32c) = 0;
    *(undefined4 *)(param_1 + 0x330) = 0;
    *(undefined4 *)(param_1 + 0x334) = 0;
    *(undefined4 *)(param_1 + 0x338) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x90));
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined2 *)(param_1 + 0x98) = 0;
    FUN_0c0b6cde(*(undefined4 *)(param_1 + 0x68),param_1 + 0x1fc);
    *(undefined4 *)(param_1 + 0x2f0) = 0;
    *(undefined4 *)(param_1 + 0x2f4) = 0;
    *(undefined4 *)(param_1 + 0x200) = 0;
    if (*(char *)(param_1 + 0x124) != '\0') {
      FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x14c));
      *(undefined4 *)(param_1 + 0x14c) = 0;
      FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x150));
      *(undefined4 *)(param_1 + 0x150) = 0;
      *(undefined1 *)(param_1 + 0x124) = 0;
    }
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x234));
    *(undefined4 *)(param_1 + 0x234) = 0;
    *(undefined2 *)(param_1 + 0x232) = 0;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x34))(param_1);
    }
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x324));
    *(undefined4 *)(param_1 + 0x324) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x2d0));
    *(undefined4 *)(param_1 + 0x2d0) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x2e8));
    *(undefined4 *)(param_1 + 0x2e8) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x28c));
    *(undefined4 *)(param_1 + 0x28c) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x290));
    *(undefined4 *)(param_1 + 0x290) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x298));
    *(undefined4 *)(param_1 + 0x298) = 0;
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x2a0));
    *(undefined4 *)(param_1 + 0x2a0) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0;
  }
  return;
}


