// FUN_0c575a58 @ 0xc575a58  (thumb)

void FUN_0c575a58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x1a) = unaff_r5;
  *(undefined2 *)(unaff_r7 + 0x18) = param_4;
  func_0x0c4c8a70(param_1,*(undefined4 *)(unaff_r7 + 0x18));
  func_0x0c4c9188();
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    FUN_0c5fc1fc();
  }
  return;
}


