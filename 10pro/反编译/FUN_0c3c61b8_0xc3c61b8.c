// FUN_0c3c61b8 @ 0xc3c61b8  (thumb)

void FUN_0c3c61b8(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4c8980(param_1 + 0xec,0,0x20);
  FUN_0c3c4a34();
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    if (*(char *)(unaff_r4 + 0x104) != '\0') {
      if ((*(char *)(unaff_r4 + 0x59) == '\0') || (*(int *)(unaff_r4 + 0x50) == 0)) {
        FUN_0c36f2f0(*(undefined2 *)(unaff_r4 + 0xb0));
        FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(unaff_r4 + 0xb0));
        store_demo();
        *(undefined1 *)(unaff_r4 + 0x59) = 1;
      }
      else {
        state_off();
      }
    }
    if (*(char *)(unaff_r4 + 0x106) != '\0') {
      store_demo();
    }
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0(1);
    *(undefined4 *)(unaff_r4 + 0xcc) = *unaff_r7;
    iVar1 = FUN_0c39d68c();
    FUN_0c130d20(7,0x2cb7c214,0x2cb7bbbc,*(undefined2 *)(iVar1 + 4));
    return;
  }
  return;
}


