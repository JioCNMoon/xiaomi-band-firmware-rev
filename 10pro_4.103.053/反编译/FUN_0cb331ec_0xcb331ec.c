// FUN_0cb331ec @ 0xcb331ec  (thumb)

undefined4 FUN_0cb331ec(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  char cStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  uVar4 = *puVar3;
  pcVar5 = (code *)puVar3[1];
  uStack_20 = 0x2ce98f50;
  uStack_1c = 0;
  iVar1 = (*(code *)puVar3[0x12])(uVar4,*(undefined4 *)(param_1 + 0x4c),&uStack_20);
  if (iVar1 == 0) {
    (*pcVar5)(uVar4,4,0x2ce98f50,0x2cd19d5c,*(undefined4 *)(param_1 + 0x4c),
              *(undefined4 *)(param_1 + 0x10));
    *(undefined1 *)(param_1 + 0x54) = 4;
    return 0;
  }
  (*pcVar5)(uVar4,2,0x2ce98f50,0x2cd19d88,*(undefined4 *)(param_1 + 0x4c),
            *(undefined4 *)(param_1 + 0x10));
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x55) = 3;
    FUN_0cb346f0(*(undefined4 *)(param_1 + 0x50),0);
    if (*(int *)(param_1 + 0x68) != 0) {
      FUN_0cb32f38(param_1,param_1 + 0x68);
      FUN_0cb326f2(puVar3,param_1 + 0x68);
      if (*(char *)(param_1 + 0x55) == '\0') {
        return 1;
      }
      if (*(char *)(param_1 + 0x54) != '\0') {
        return 0;
      }
    }
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0xc),3);
    return 1;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = 0;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    iVar2 = param_1 + 0x7c;
  }
  *(undefined1 *)(param_1 + 0x56) = 1;
  iVar1 = (*(code *)puVar3[0x19])
                    (uVar4,*(undefined4 *)(param_1 + 0x4c),param_1,&UNK_0cb334d9,0xcb32c6d,iVar1,
                     iVar2,*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x54) = 8;
    return 0;
  }
  cStack_21 = '\0';
  iVar1 = (*(code *)puVar3[0x1a])(uVar4,*(undefined4 *)(param_1 + 0x4c),&cStack_21);
  if (*(char *)(param_1 + 0x55) == '\0') {
    return 1;
  }
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x54) != '\0') {
      return 0;
    }
    if (cStack_21 != '\0') {
      (*pcVar5)(uVar4,2,0x2ce98f50,0x2cd19db0,*(undefined4 *)(param_1 + 0x4c));
      *(undefined1 *)(param_1 + 0x55) = 3;
      FUN_0cb346f0(*(undefined4 *)(param_1 + 0x50),0);
      if (*(int *)(param_1 + 0x68) != 0) {
        FUN_0cb32b10(param_1,param_1 + 0x68);
        FUN_0cb326f2(puVar3,param_1 + 0x68);
        if (*(char *)(param_1 + 0x55) == '\0') {
          return 1;
        }
        if (*(char *)(param_1 + 0x54) != '\0') {
          return 0;
        }
      }
      (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0xc),3);
      if (*(char *)(param_1 + 0x55) == '\0') {
        return 1;
      }
    }
    return 1;
  }
  *(undefined1 *)(param_1 + 0x54) = 9;
  return 0;
}


