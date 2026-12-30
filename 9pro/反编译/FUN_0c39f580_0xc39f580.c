// FUN_0c39f580 @ 0xc39f580  (thumb)

void FUN_0c39f580(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 unaff_r6;
  
  *(undefined1 *)(param_1 + 0x12) = unaff_r6;
  iVar1 = func_0x0c434c78(param_2,0x2c64b34b);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x2a0) + 0x20))(*(int **)(param_1 + 0x2a0),1);
    *(undefined1 *)(param_1 + 0x280) = 1;
  }
  else {
    iVar1 = func_0x0c434c78(param_2,0x2c6786c0);
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x2a0) + 0x20))(*(int **)(param_1 + 0x2a0),0);
      *(undefined1 *)(param_1 + 0x280) = 0;
    }
  }
  return;
}


