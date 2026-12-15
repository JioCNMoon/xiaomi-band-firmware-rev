// uorb_listener @ 0xc7d8a19  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uorb_listener(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  piVar1 = _DAT_0c7d8a70;
  func_0x0ca4ef40(6,0,_DAT_0c7d8a74,_DAT_0c7d8a78,_DAT_0c7d8a6c);
  iVar2 = *(int *)(*piVar1 + 0x1c);
  (**(code **)(iVar2 + 0xc))(iVar2,_DAT_0c7d8a7c);
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = _DAT_0c7d8a80;
  (**(code **)(_DAT_0c7d8a84 + 4))(auStack_3c);
  iVar2 = *(int *)(*piVar1 + 4);
  if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
    return;
  }
  func_0x0c76e098();
  return;
}


