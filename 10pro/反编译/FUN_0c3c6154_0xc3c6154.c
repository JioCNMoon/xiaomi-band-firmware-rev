// FUN_0c3c6154 @ 0xc3c6154  (thumb)

void FUN_0c3c6154(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4c8980(param_1 + 0xec,0);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(1);
  *(undefined4 *)(unaff_r4 + 0xf0) = *unaff_r7;
  FUN_0c3c4a34();
  Event();
  if ((*(int *)(unaff_r4 + 0x20) == 0) && (*(int *)(unaff_r4 + 0x24) == 0)) {
    return;
  }
  if (*(char *)(unaff_r4 + 0x104) != '\0') {
    FUN_0c36f2f0(*(undefined2 *)(unaff_r4 + 0xb0));
    FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(unaff_r4 + 0xb0));
    store_demo();
    *(undefined1 *)(unaff_r4 + 0x59) = 1;
    if (*(int *)(unaff_r4 + 0x50) == 0) {
      uVar2 = FUN_0c360f10();
      *(undefined4 *)(unaff_r4 + 0x50) = uVar2;
    }
  }
  if (*(char *)(unaff_r4 + 0x106) != '\0') {
    store_demo();
  }
  iVar1 = FUN_0c39d68c();
  FUN_0c130d20(7,0x2cb7c1bc,0x2cb7bbbc,*(undefined2 *)(iVar1 + 4));
  return;
}


