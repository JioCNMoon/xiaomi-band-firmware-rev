// uorb_listener @ 0xc7e4be5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uorb_listener(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = _DAT_0c7e4c4c;
  func_0x0c596ec8();
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x18) = 0;
    if (*(char *)(iVar2 + 0x12) == '\0') {
      func_0x0ca4ef40(4,0,_DAT_0c7e4c58,_DAT_0c7e4c54,_DAT_0c7e4c50);
      iVar2 = func_0x0ca4fa14(0);
      iVar3 = *(int *)(*piVar1 + 0xc);
      (**(code **)(iVar3 + 0x164))(iVar3,iVar2 - *(int *)(*piVar1 + 0x90),2);
      func_0x0c7e4a54(0);
      func_0x0c7a5a70(*(undefined4 *)(*piVar1 + 0xc));
      if (*piVar1 != 0) {
        func_0x0c596b38();
      }
      *piVar1 = 0;
      return;
    }
  }
  return;
}


