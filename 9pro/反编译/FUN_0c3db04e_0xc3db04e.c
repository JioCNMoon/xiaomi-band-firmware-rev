//  @ 0xc3db04e  (thumb)

void FUN_0c3db04e(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x54) != 0) {
    iVar1 = 0;
    while( true ) {
      if ((int)(uint)*(byte *)(param_2 + 0x4c) <= iVar1) break;
      if ((*(char *)(*(int *)(param_2 + 0x54) + iVar1 * 8) != '\0') &&
         (*(int *)(*(int *)(param_2 + 0x54) + iVar1 * 8 + 4) != 0)) {
        func_0x0c070790();
      }
      iVar1 = iVar1 + 1;
    }
    func_0x0c070790();
  }
  if (*(int *)(param_2 + 0x50) != 0) {
    iVar1 = 0;
    while( true ) {
      if ((int)(uint)*(byte *)(param_2 + 0x4c) <= iVar1) break;
      func_0x0c470848(*(undefined4 *)(param_2 + 0x5c),
                      *(undefined2 *)(*(int *)(param_2 + 0x50) + iVar1 * 4),param_2);
      iVar1 = iVar1 + 1;
    }
    func_0x0c070790();
  }
  if ((*(char *)(param_2 + 0x2c) != '\0') && (*(uint *)(param_2 + 0x30) != 0)) {
    func_0x0c470848(*(undefined4 *)(param_2 + 0x5c),*(uint *)(param_2 + 0x30) & 0xffff,param_2);
  }
  FUN_0c3daff4(param_2);
  return;
}


