// FUN_0c3158ac @ 0xc3158ac  (FUN_0c3a2658)

int FUN_0c3158ac(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    func_0x0c130d20(3,0x2cb5caec,0x2cd00e54,0x2f9);
    iVar4 = -9;
  }
  else {
    iVar1 = func_0x0c112a7c(*(undefined4 *)(iVar4 + 0x1f8));
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb5cb18,0x2cd00e54,0x2fe,iVar4,*puVar2);
      piVar3 = (int *)func_0x0c1245bc();
      return -*piVar3;
    }
    iVar4 = 0;
  }
  return iVar4;
}


