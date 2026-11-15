// logo_label2 @ 0xc125098  (thumb)

undefined4 logo_label2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int aiStack_1c [2];
  
  if (((*(int *)(param_1 + 0xbc) != 0) && (*(char *)(param_1 + 0xe8) == '\0')) &&
     (iVar1 = FUN_0c124fec(param_1,aiStack_1c), iVar1 == 0)) {
    if (aiStack_1c[0] < 0) {
      if ((*(int *)(param_1 + 200) == 0 && *(int *)(param_1 + 0xcc) == 0) &&
         (*(int *)(param_1 + 0xd0) == 0)) {
        return 0;
      }
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      *(undefined1 *)(param_1 + 0xe6) = 1;
      *(undefined4 *)(param_1 + 0xd0) = 0;
      iVar1 = (**(code **)(param_1 + 0xbc))(param_1,0xffffffff,*(undefined4 *)(param_1 + 0xc0));
      *(undefined1 *)(param_1 + 0xe6) = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x5c);
      if ((*(int *)(iVar1 + 0x14) == *(int *)(param_1 + 0xcc) &&
           *(int *)(iVar1 + 0x10) == *(int *)(param_1 + 200)) &&
         (*(int *)(iVar1 + 0x18) == *(int *)(param_1 + 0xd0))) {
        return 0;
      }
      uVar2 = *(undefined4 *)(iVar1 + 0x14);
      uVar3 = *(undefined4 *)(iVar1 + 0x18);
      uVar4 = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(param_1 + 0xcc) = uVar2;
      *(undefined4 *)(param_1 + 0xd0) = uVar3;
      *(undefined4 *)(param_1 + 0xd4) = uVar4;
      *(undefined1 *)(param_1 + 0xe6) = 1;
      iVar1 = (**(code **)(param_1 + 0xbc))(param_1,aiStack_1c[0],*(undefined4 *)(param_1 + 0xc0));
      *(undefined1 *)(param_1 + 0xe6) = 0;
    }
    if (iVar1 == -1) {
      *(undefined1 *)(param_1 + 0xe8) = 1;
      return 0xb;
    }
  }
  return 0;
}


