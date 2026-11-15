//  @ 0xc1bb9e0  (thumb)

void FUN_0c1bb9e0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  func_0x0c1c1130(param_2);
  uRam200a1cc5 = 0;
  FUN_0c1ba638(param_2);
  uRam200a1cc5 = 1;
  func_0x0c1d8710(param_2,0);
  iVar1 = func_0x0c47485a(*(undefined4 *)(param_2 + 8));
  if (iVar1 != 0) {
    watch_sport_run_indoor(param_2);
  }
  if (*(int **)(param_2 + 8) != (int *)0x0) {
    if (**(int **)(param_2 + 8) != 0) {
      func_0x0c1d8498();
      **(undefined4 **)(param_2 + 8) = 0;
    }
    if (*(int *)(*(int *)(param_2 + 8) + 0xc) != 0) {
      func_0x0c1d8498();
      *(undefined4 *)(*(int *)(param_2 + 8) + 0xc) = 0;
    }
    func_0x0c1d8498(*(undefined4 *)(param_2 + 8));
    *(undefined4 *)(param_2 + 8) = 0;
  }
  return;
}


