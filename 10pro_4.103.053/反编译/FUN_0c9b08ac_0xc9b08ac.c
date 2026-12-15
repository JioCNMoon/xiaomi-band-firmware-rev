// FUN_0c9b08ac @ 0xc9b08ac  (thumb)

int FUN_0c9b08ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (0 < param_2) {
    iVar2 = 0;
    iVar1 = 1;
    do {
      iVar2 = iVar2 + 1;
      iVar1 = param_1 * iVar1;
    } while (param_2 != iVar2);
    return iVar1;
  }
  return 1;
}


