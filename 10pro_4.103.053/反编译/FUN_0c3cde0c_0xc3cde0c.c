// FUN_0c3cde0c @ 0xc3cde0c  (thumb)

undefined4 FUN_0c3cde0c(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  char acStack_110 [256];
  
  func_0x0c596e18(acStack_110,0,0x100);
  iVar1 = func_0x0c597140(param_1,0x2cc774f8);
  if (((iVar1 != 0) && (iVar1 = func_0x0c597140(param_1,0x2cbef188), iVar1 != 0)) &&
     (iVar1 = FUN_0ca53f70(param_1,0), iVar1 != 0)) {
    func_0x0c596378(acStack_110,param_1);
    if ((acStack_110[0] != '\0') &&
       (iVar1 = func_0x0c5975d8(acStack_110), acStack_110[iVar1 + -1] == '/')) {
      iVar1 = func_0x0c5975d8(acStack_110);
      acStack_110[iVar1 + -1] = '\0';
    }
    puVar2 = (undefined1 *)FUN_0ca4eed4(acStack_110,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      FUN_0c3cde0c(acStack_110);
      iVar1 = FUN_0ca27f7c(param_1,0x1ff);
      if (iVar1 != 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0c3cdde8(3,0x2cc13848,0x2cc1383c,0xdc,param_1,*puVar3);
      }
      return 1;
    }
  }
  return 0;
}


