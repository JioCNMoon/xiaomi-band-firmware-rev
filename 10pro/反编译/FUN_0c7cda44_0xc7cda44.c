// FUN_0c7cda44 @ 0xc7cda44  (FUN_0c3a2658)

undefined4 FUN_0c7cda44(char *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  char acStack_110 [256];
  
  func_0x0c4c8980(acStack_110,0,0x100);
  if ((((*param_1 != '.') || (param_1[1] != '\0')) && ((*param_1 != '/' || (param_1[1] != '\0'))))
     && (iVar1 = func_0x0c135784(param_1,0), iVar1 != 0)) {
    func_0x0c4c7f10(acStack_110,param_1);
    if (acStack_110[0] != '\0') {
      iVar1 = func_0x0c4c85b0(acStack_110);
      cVar4 = acStack_110[iVar1 + -1];
      bVar5 = cVar4 == '/';
      if (bVar5) {
        cVar4 = '\0';
      }
      if (bVar5) {
        acStack_110[iVar1 + -1] = cVar4;
      }
    }
    puVar2 = (undefined1 *)func_0x0c130c74(acStack_110,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      FUN_0c7cda44(acStack_110);
      iVar1 = func_0x0c1105e8(param_1,0x1ff);
      if (iVar1 != 0) {
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c7cda20(3,0x2cc941e8,0x2cc941dc,0xda,param_1,*puVar3);
      }
      return 1;
    }
  }
  return 0;
}


