//  @ 0xc36b924  (thumb)

undefined1 FUN_0c36b924(int param_1)

{
  int iVar1;
  undefined1 auStack_1c [16];
  
  if ((((param_1 != 0) && (*(char *)(param_1 + 4) == '\a')) && (*(int *)(param_1 + 0xc) != 0)) &&
     (*(int *)(param_1 + 0x18) != 0)) {
    func_0x0c07813e(auStack_1c);
    iVar1 = func_0x0c36de42(param_1,auStack_1c);
    func_0x0c0761d8(auStack_1c);
    if (((iVar1 != 0) && (*(char *)(iVar1 + 4) == '\a')) &&
       ((*(int *)(iVar1 + 0xc) != 0 && (*(int *)(iVar1 + 0x18) != 0)))) {
      func_0x0c0781a8(auStack_1c,0x2c75d42c,6);
      iVar1 = func_0x0c36de42(iVar1,auStack_1c);
      func_0x0c0761d8(auStack_1c);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 4) == '\x03')) {
        return *(undefined1 *)(iVar1 + 0x18);
      }
    }
  }
  return 0;
}


