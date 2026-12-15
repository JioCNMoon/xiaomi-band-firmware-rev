// enqueue @ 0xc63ef85  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void enqueue(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = _DAT_0c63efac;
  iVar2 = *_DAT_0c63efac;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x30);
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x2c))(iVar3);
      func_0x0c63e834(*(undefined4 *)(*piVar1 + 0x30));
      iVar2 = *piVar1;
    }
    func_0x0c596b38(iVar2);
    *piVar1 = 0;
  }
  return;
}


