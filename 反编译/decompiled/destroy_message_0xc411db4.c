/* destroy_message @ 0xc411db4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void destroy_message(void)

{
  int *piVar1;
  int *in_r3;
  int iVar2;
  int iVar3;
  
  if (*in_r3 != 0) {
    *in_r3 = 0;
  }
  piVar1 = _DAT_0c411e00;
  iVar3 = 0;
  iVar2 = *_DAT_0c411e00;
  *_DAT_0c411e04 = 0;
  if (iVar2 != 0) {
    do {
      if (*(int *)(iVar2 + iVar3) != 0) {
        func_0x0c4c7afc();
        iVar2 = *piVar1;
        *(undefined4 *)(iVar2 + iVar3) = 0;
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0x10);
    func_0x0c4c7afc(iVar2);
    *piVar1 = 0;
  }
  return;
}

