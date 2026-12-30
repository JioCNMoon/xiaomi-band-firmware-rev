// FUN_0c68ab9c @ 0xc68ab9c  (thumb)

undefined4 FUN_0c68ab9c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  
  if ((*(uint *)(param_1 + 8) & 0x40000) == 0) {
    uVar2 = *(uint *)(param_1 + 0x3c);
    uVar1 = 0;
    if (0x800 < uVar2) {
      return 0;
    }
    pcVar3 = *(char **)(param_1 + 0xc);
    *(uint *)(param_1 + 0x3c) = uVar2 + 1;
    if (*pcVar3 != 'F') goto LAB_0c68abbc;
  }
  else {
    pcVar3 = *(char **)(param_1 + 0xc);
    if (*pcVar3 != 'F') {
      return 0;
    }
  }
  *(char **)(param_1 + 0xc) = pcVar3 + 1;
  if (pcVar3[1] == 'Y') {
    *(char **)(param_1 + 0xc) = pcVar3 + 2;
  }
  uVar1 = FUN_0c68ab54(param_1,1);
  uVar1 = FUN_0c689b8c(param_1,uVar1);
  if (**(char **)(param_1 + 0xc) == 'E') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  else {
    uVar1 = 0;
  }
  if (*(int *)(param_1 + 8) << 0xd < 0) {
    return uVar1;
  }
  uVar2 = *(int *)(param_1 + 0x3c) - 1;
LAB_0c68abbc:
  *(uint *)(param_1 + 0x3c) = uVar2;
  return uVar1;
}


