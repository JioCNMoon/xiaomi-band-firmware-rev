// FUN_0c8c36cc @ 0xc8c36cc  (thumb)

/* WARNING: Possible PIC construction at 0x0c8c3708: Changing call to branch */

void FUN_0c8c36cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0x84) == '\0') {
    if (*(int *)(param_1 + 0x8c) == 0) {
      uStack_14 = CONCAT22(CONCAT11(uStack_14._3_1_,*(undefined1 *)(param_1 + 0x8a)),
                           *(undefined2 *)(param_1 + 0x88));
      (*(code *)0x2c5761)(param_1,uStack_14);
      return;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x10);
  }
  else {
    if (*(char *)(param_1 + 0x84) != '\x01') {
      return;
    }
    if (*(int *)(param_1 + 0x8c) == 0) {
      iVar1 = func_0x0c597788(*(undefined4 *)(param_1 + 0x94));
      if (iVar1 != 0) {
        (*(code *)0x1c029345)(param_1);
        return;
      }
      (*(code *)0x1c029299)(param_1,1);
      return;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x10);
  }
  (*(code *)0x1c0737f9)(*(undefined4 *)(param_1 + 0x94),uVar2);
  return;
}


