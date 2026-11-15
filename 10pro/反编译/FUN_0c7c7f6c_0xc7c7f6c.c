// FUN_0c7c7f6c @ 0xc7c7f6c  (FUN_0c3a2658)

void FUN_0c7c7f6c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  func_0x0c12a810(0x2cc92834,*param_1);
  if (param_1[1] == 0) {
    func_0x0c12ab30(0x2cc92840);
  }
  else {
    func_0x0c12a810(0x2cc9284c);
    FUN_0c7c7f6c(param_1[1]);
    func_0x0c12ab30(0x2cc2b850);
  }
  piVar3 = (int *)param_1[2];
  if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
    func_0x0c12ab30(0x2cc92864);
    iVar1 = *piVar3;
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        while (*(int *)(piVar3[1] + iVar2 * 4) == 0) {
          iVar2 = iVar2 + 1;
          if (iVar1 <= iVar2) {
            func_0x0c12ab30(0x2cc9286c);
            return;
          }
        }
        FUN_0c7c7f6c();
        iVar1 = *piVar3;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    func_0x0c12ab30(0x2cc9286c);
    return;
  }
  func_0x0c12ab30(0x2cc92854);
  return;
}


