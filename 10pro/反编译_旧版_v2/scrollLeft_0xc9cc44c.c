// scrollLeft @ 0xc9cc44c  (FUN_0c3a2658)

void scrollLeft(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(param_2 + 0xbc) != 0) && (*(char *)(param_2 + 200) != '\0')) {
    iVar1 = 0;
    do {
      func_0x0c9d54f4(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xa8),
                      *(undefined4 *)(*(int *)(param_2 + 0xcc) + iVar1 * 8));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(byte *)(param_2 + 200));
  }
  if (*(char *)(param_2 + 0xb8) == '\0') {
    func_0x0c9908dc(param_2);
    iVar1 = *(int *)(param_2 + 0x9c);
    if (iVar1 != 0) {
      func_0x0ca01218(iVar1);
      func_0x0c404c74(iVar1);
    }
  }
  if (*(int *)(param_2 + 0xa0) != 0) {
    func_0x0c9d54f4(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xa8),
                    *(undefined4 *)(param_2 + 0xac));
  }
  if (*(int *)(param_2 + 0xcc) != 0) {
    func_0x0c4061e8();
    *(undefined4 *)(param_2 + 0xcc) = 0;
  }
  return;
}


