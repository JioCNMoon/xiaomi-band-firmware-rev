// FUN_0c075f18 @ 0xc075f18  (thumb)

int FUN_0c075f18(int param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 uStack_29;
  undefined1 auStack_28 [4];
  undefined1 *puStack_24;
  undefined1 uStack_20;
  undefined1 auStack_1f [7];
  
  if (param_2 == -1) {
    if (*(char *)(param_1 + 0x34) != '\0') {
      return -1;
    }
    param_2 = *(int *)(param_1 + 0x30);
    iVar3 = param_2 + 1;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  else {
    if (*(char *)(param_1 + 0x34) != '\0') {
      uStack_29 = (undefined1)*(undefined4 *)(param_1 + 0x30);
      uVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))
                        (*(int **)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),&uStack_29,
                         auStack_28,auStack_28,&uStack_20,&stack0xffffffe8,&puStack_24);
      if (uVar2 < 3) {
        if (uVar2 != 0) {
          return -1;
        }
      }
      else if (uVar2 == 3) {
        uStack_20 = (undefined1)*(undefined4 *)(param_1 + 0x30);
        puStack_24 = auStack_1f;
      }
      while (&uStack_20 < puStack_24) {
        puVar1 = puStack_24 + -1;
        puStack_24 = puStack_24 + -1;
        iVar3 = FUN_0c064b4c(*puVar1,*(undefined4 *)(param_1 + 0x20));
        if (iVar3 == -1) {
          return -1;
        }
      }
    }
    iVar3 = 1;
    *(int *)(param_1 + 0x30) = param_2;
  }
  *(char *)(param_1 + 0x34) = (char)iVar3;
  return param_2;
}


