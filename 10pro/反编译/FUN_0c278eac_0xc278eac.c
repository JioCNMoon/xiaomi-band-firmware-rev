// FUN_0c278eac @ 0xc278eac  (thumb)

void FUN_0c278eac(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = async_complete_screen_state_change(1,0x18);
  if (iVar2 != 0) {
    if (*(int **)(param_1 + 0x10c) == (int *)0x0) {
      *(int *)(param_1 + 0x108) = iVar2;
    }
    else {
      **(int **)(param_1 + 0x10c) = iVar2;
    }
    *(int *)(param_1 + 0x10c) = iVar2;
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x27c);
    iVar1 = iRam201038c8 + 1;
    *(int *)(iVar2 + 0x14) = iRam201038c8;
    iRam201038c8 = iVar1;
  }
  return;
}


