// FUN_0c549d5c @ 0xc549d5c  (thumb)

void FUN_0c549d5c(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 2) = param_3;
  func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 4));
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 4),2,0,0x46);
  if (*(char *)(unaff_r4 + 0x78) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x78) = 0;
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 4),1);
    if (*(int *)(unaff_r4 + 0x1c) != 0) {
      func_0x0c4c8960(*(int *)(unaff_r4 + 0x1c),1);
    }
  }
  iVar1 = FUN_0c543448();
  if (*(short *)(iVar1 + 0x198c) != 0) {
    iVar1 = FUN_0c543448();
    if ((*(char *)(iVar1 + 0x198c) != '\x01') && (*(int *)(unaff_r4 + 0x14) == 0)) {
      uVar2 = func_0x0c4c7ed0(&UNK_0c609e29,3000);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    }
  }
  return;
}


