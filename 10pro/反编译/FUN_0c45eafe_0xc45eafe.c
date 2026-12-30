// FUN_0c45eafe @ 0xc45eafe  (thumb)

void FUN_0c45eafe(void)

{
  char *pcVar1;
  int iVar2;
  char acStack_20 [8];
  char acStack_18 [8];
  
  FUN_0c130d20(6,0x2cb9b954,0x2cb9adb8,0x2cd20e00);
  readjust_scroll(acStack_20,0xf);
  readjust_scroll(acStack_18,1);
  if (acStack_20[0] == '\x01') {
    (*pcRam200eb69c)(0x150002);
    if ((iRam20110b50 != 0) && (*(int *)(iRam20110b50 + 0x18) != 0)) {
      iVar2 = func_0x0c4c81c0(*(int *)(iRam20110b50 + 0x18),1);
      if (iVar2 != 0) {
        func_0x0c4c91b0(*(undefined4 *)(iRam20110b50 + 0x18),1);
      }
      FUN_0c45dccc(0);
    }
  }
  else if ((acStack_18[0] == '\x01') && (iVar2 = FUN_0c3fe560(), iVar2 != 2)) {
    (*pcRam200eb69c)(0x150002);
    if ((iRam20110b50 != 0) && (*(int *)(iRam20110b50 + 0x18) != 0)) {
      iVar2 = func_0x0c4c81c0(*(int *)(iRam20110b50 + 0x18),1);
      if (iVar2 != 0) {
        func_0x0c4c91b0(*(undefined4 *)(iRam20110b50 + 0x18),1);
      }
      FUN_0c45dccc(1);
    }
  }
  pcVar1 = (char *)FUN_0c4599b0();
  if (*pcVar1 == '\x06') {
    FUN_0c45ea7c();
  }
  return;
}


