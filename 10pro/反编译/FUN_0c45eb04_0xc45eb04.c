// FUN_0c45eb04 @ 0xc45eb04  (thumb)

void FUN_0c45eb04(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char in_stack_00000000;
  char in_stack_00000008;
  
  FUN_0c130d20(6,0x2cb9b954,0x2cb9adb8);
  readjust_scroll(&stack0x00000000,0xf);
  cVar1 = in_stack_00000000;
  readjust_scroll(&stack0x00000008,1);
  if (cVar1 == '\x01') {
    (*pcRam200eb69c)(0x150002);
    if ((iRam20110b50 != 0) && (*(int *)(iRam20110b50 + 0x18) != 0)) {
      iVar3 = func_0x0c4c81c0(*(int *)(iRam20110b50 + 0x18),1);
      if (iVar3 != 0) {
        func_0x0c4c91b0(*(undefined4 *)(iRam20110b50 + 0x18),1);
      }
      FUN_0c45dccc(0);
    }
  }
  else if ((in_stack_00000008 == '\x01') && (iVar3 = FUN_0c3fe560(), iVar3 != 2)) {
    (*pcRam200eb69c)(0x150002);
    if ((iRam20110b50 != 0) && (*(int *)(iRam20110b50 + 0x18) != 0)) {
      iVar3 = func_0x0c4c81c0(*(int *)(iRam20110b50 + 0x18),1);
      if (iVar3 != 0) {
        func_0x0c4c91b0(*(undefined4 *)(iRam20110b50 + 0x18),1);
      }
      FUN_0c45dccc(1);
    }
  }
  pcVar2 = (char *)FUN_0c4599b0();
  if (*pcVar2 == '\x06') {
    FUN_0c45ea7c();
  }
  return;
}


