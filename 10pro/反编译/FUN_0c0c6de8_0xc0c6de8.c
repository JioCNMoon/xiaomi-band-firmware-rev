// FUN_0c0c6de8 @ 0xc0c6de8  (thumb)

void FUN_0c0c6de8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar1 = FUN_0c07c5e0(param_1), uVar3 < uVar1; uVar3 = uVar3 + 1) {
    iVar2 = FUN_0c07c548(param_1,uVar3);
    if (*(char *)(iVar2 + 0x66) != '\0') {
      if ((*(char *)(iVar2 + 100) == '\0') && (*(code **)(iVar2 + 0x3c) != (code *)0x0)) {
        *(undefined1 *)(iVar2 + 100) = 1;
        (**(code **)(iVar2 + 0x3c))(iVar2,*(undefined4 *)(iVar2 + 0x50));
      }
      if (*(code **)(iVar2 + 0x44) != (code *)0x0) {
        (**(code **)(iVar2 + 0x44))(iVar2,*(undefined4 *)(iVar2 + 0x58));
      }
    }
  }
  for (uVar3 = 0; uVar1 = FUN_0c07c5e0(param_1), uVar3 < uVar1; uVar3 = uVar3 + 1) {
    iVar2 = FUN_0c07c548(param_1,uVar3);
    if (*(char *)(iVar2 + 0x66) == '\0') {
      if ((*(char *)(iVar2 + 100) == '\0') && (*(code **)(iVar2 + 0x3c) != (code *)0x0)) {
        *(undefined1 *)(iVar2 + 100) = 1;
        (**(code **)(iVar2 + 0x3c))(iVar2,*(undefined4 *)(iVar2 + 0x50));
      }
      if (*(code **)(iVar2 + 0x44) != (code *)0x0) {
        (**(code **)(iVar2 + 0x44))(iVar2,*(undefined4 *)(iVar2 + 0x58));
      }
    }
  }
  return;
}


