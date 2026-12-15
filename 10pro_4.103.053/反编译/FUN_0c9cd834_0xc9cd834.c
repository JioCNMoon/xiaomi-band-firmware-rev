// FUN_0c9cd834 @ 0xc9cd834  (thumb)

void FUN_0c9cd834(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x18;
  if (*(char *)(iVar1 + 0x20120600) != '\0') {
    if ((*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 0x20) << 0x14 <
         0) && (*(int *)(iVar1 + 0x20120614) == 0)) {
      func_0x0cbbb368();
      func_0x0cbbb3c0(param_1,0xb9,0);
      func_0x0cbbb060(6);
      *(undefined4 *)(iVar1 + 0x20120614) = 1;
    }
    func_0x0cbbb368(param_1);
    func_0x0cbbb2d0(param_1,param_2);
    if (param_2 == 4) {
      (*(code *)0x29d7dd)(1);
      return;
    }
  }
  return;
}


