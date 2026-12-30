// FUN_0c2586ac @ 0xc2586ac  (thumb)

int FUN_0c2586ac(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 0x68;
      if (*(char *)(iVar1 + 0x200a75b8) == *(char *)(param_1 + 1)) {
        *(undefined2 *)(iVar1 + 0x200a761c) = *(undefined2 *)(param_1 + 2);
        return iVar1 + 0x200a75b8;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 10);
    param_1 = 0;
  }
  return param_1;
}


