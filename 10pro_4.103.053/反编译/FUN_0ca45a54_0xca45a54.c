// FUN_0ca45a54 @ 0xca45a54  (thumb)

int FUN_0ca45a54(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca4584c();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x38) == -1) {
      iVar1 = 0xb;
    }
    else {
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      FUN_0ca45b60(0xca45a41,param_1);
      do {
        if ((*(char *)(param_1 + 0x3c) == '\0') && (*(int *)(param_1 + 0x34) == 0)) {
          FUN_0ca45b80();
          *(undefined1 *)(param_1 + 0x3c) = 1;
          goto LAB_0ca45abc;
        }
        iVar2 = FUN_0ca453e0(param_1 + 0x1c,param_1);
      } while (iVar2 == 0);
      FUN_0ca45b80(0);
      FUN_0ca45170(param_1 + 0x1c);
      iVar1 = iVar2;
LAB_0ca45abc:
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    }
    FUN_0ca458a8(param_1);
  }
  return iVar1;
}


