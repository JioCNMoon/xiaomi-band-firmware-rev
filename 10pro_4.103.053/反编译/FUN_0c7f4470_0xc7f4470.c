// FUN_0c7f4470 @ 0xc7f4470  (thumb)

undefined4 FUN_0c7f4470(int param_1,int param_2)

{
  int iVar1;
  char acStack_18 [8];
  
  iVar1 = FUN_0c925c80();
  if (*(int *)(iVar1 + 0x84) == param_1) {
    *(undefined1 *)(param_2 + 0x10) = 2;
    if (cRam20113b28 == '\0') {
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0x3ff00000;
    }
    else {
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0;
    }
  }
  else {
    iVar1 = FUN_0c925c80();
    if (*(int *)(iVar1 + 0x8c) == param_1) {
      *(undefined1 *)(param_2 + 0x10) = 1;
      FUN_0c9005fc(acStack_18,4);
      *(bool *)(param_2 + 0x18) = acStack_18[0] == '\x01';
    }
    else {
      iVar1 = FUN_0c925c80();
      if (*(int *)(iVar1 + 0x90) != param_1) {
        FUN_0ca4ef40(6,0,0x2cca735c,0x2cca65c0,0x2cde96ac);
        return 0xfffff05d;
      }
      *(undefined1 *)(param_2 + 0x10) = 1;
      iVar1 = FUN_0c8f3078();
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      *(char *)(param_2 + 0x18) = (char)iVar1;
    }
  }
  return 0;
}


