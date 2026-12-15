// textOffset @ 0xc687605  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void textOffset(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _LAB_0c68764c;
  if (param_1 != 0) {
    if (*_LAB_0c68764c != 0) {
      *(undefined1 *)(*_LAB_0c68764c + 0x18) = 0;
      func_0x0c5972e8();
      iVar2 = *piVar1;
      if (*(int *)(iVar2 + 0x10) != 0) {
        func_0x0c596b38();
        iVar2 = *piVar1;
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
      func_0x0c596b38(iVar2);
      *piVar1 = 0;
      return;
    }
  }
  func_0x0ca4ef40(3,0,_LAB_0c687658,_LAB_0c687654,_LAB_0c687650);
  return;
}


