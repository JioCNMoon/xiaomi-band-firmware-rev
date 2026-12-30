// FUN_0c14e274 @ 0xc14e274  (thumb)

int FUN_0c14e274(int param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined1 uStack_29;
  undefined1 *puStack_28;
  undefined1 auStack_24 [4];
  undefined1 uStack_20;
  undefined1 auStack_1f [7];
  
  cVar2 = *(char *)(param_1 + 0x34);
  if (param_2 == -1) {
    if (cVar2 == '\0') {
      iVar4 = *(int *)(param_1 + 0x30) + 1;
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(char *)(param_1 + 0x34) = (char)iVar4;
      return *(int *)(param_1 + 0x30);
    }
  }
  else if (*(char *)(param_1 + 0x35) == '\0') {
    if (cVar2 == '\0') goto LAB_0c14e292;
    uStack_29 = (undefined1)*(undefined4 *)(param_1 + 0x30);
    uVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))
                      (*(int **)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),&uStack_29,
                       &puStack_28,auStack_24,&uStack_20,&stack0xffffffe8,&puStack_28);
    if (uVar3 < 3) {
      if (uVar3 != 0) {
        return -1;
      }
    }
    else if (uVar3 == 3) {
      puStack_28 = auStack_1f;
      uStack_20 = (char)*(undefined4 *)(param_1 + 0x30);
    }
    do {
      if (puStack_28 <= &uStack_20) goto LAB_0c14e292;
      puVar1 = puStack_28 + -1;
      puStack_28 = puStack_28 + -1;
      iVar4 = FUN_0c12b978(*puVar1,*(undefined4 *)(param_1 + 0x20));
    } while (iVar4 != -1);
  }
  else if ((cVar2 == '\0') ||
          (iVar4 = FUN_0c12b978(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x20)),
          iVar4 != -1)) {
LAB_0c14e292:
    *(int *)(param_1 + 0x30) = param_2;
    *(undefined1 *)(param_1 + 0x34) = 1;
    return param_2;
  }
  return -1;
}


