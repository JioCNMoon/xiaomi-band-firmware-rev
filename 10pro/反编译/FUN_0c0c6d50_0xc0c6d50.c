// FUN_0c0c6d50 @ 0xc0c6d50  (thumb)

void FUN_0c0c6d50(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  
  if (param_2 != 0) {
    for (uVar4 = 0; uVar2 = FUN_0c07c5e0(param_1), uVar4 < uVar2; uVar4 = uVar4 + 1) {
      iVar1 = FUN_0c07c548(param_1,uVar4);
      if ((param_2 & *(byte *)(iVar1 + 0x66)) != 0) {
        if ((*(char *)(iVar1 + 100) == '\0') &&
           (pcVar3 = *(code **)(iVar1 + 0x3c), pcVar3 != (code *)0x0)) {
          *(undefined1 *)(iVar1 + 100) = 1;
          (*pcVar3)(iVar1,*(undefined4 *)(iVar1 + 0x50),param_3,pcVar3,param_4);
        }
        if (*(code **)(iVar1 + 0x44) != (code *)0x0) {
          (**(code **)(iVar1 + 0x44))(iVar1,*(undefined4 *)(iVar1 + 0x58));
        }
      }
    }
    return;
  }
  for (uVar4 = 0; uVar2 = FUN_0c07c5e0(param_1), uVar4 < uVar2; uVar4 = uVar4 + 1) {
    iVar1 = FUN_0c07c548(param_1,uVar4);
    if (*(char *)(iVar1 + 0x66) == '\0') {
      if ((*(char *)(iVar1 + 100) == '\0') && (*(code **)(iVar1 + 0x3c) != (code *)0x0)) {
        *(undefined1 *)(iVar1 + 100) = 1;
        (**(code **)(iVar1 + 0x3c))(iVar1,*(undefined4 *)(iVar1 + 0x50));
      }
      if (*(code **)(iVar1 + 0x44) != (code *)0x0) {
        (**(code **)(iVar1 + 0x44))(iVar1,*(undefined4 *)(iVar1 + 0x58));
      }
    }
  }
  return;
}


