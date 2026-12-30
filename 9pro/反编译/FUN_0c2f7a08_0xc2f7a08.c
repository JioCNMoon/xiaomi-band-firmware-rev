// FUN_0c2f7a08 @ 0xc2f7a08  (thumb)

void FUN_0c2f7a08(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      if (param_2 == 0) {
        uVar1 = *(undefined4 *)(param_1 + 0x24);
      }
      else {
        uVar1 = *(undefined4 *)(param_2 + 4);
      }
      FUN_0c2f7964(0,uVar1);
    }
    else {
      FUN_0c2f78f0();
    }
  }
  else {
    FUN_0c2f78bc();
  }
  return;
}


