// transit_card_rongcheng @ 0xc6f0a41  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int transit_card_rongcheng(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((*_LAB_0c6f0a60 == 0) ||
     (puVar1 = *(undefined4 **)(*_LAB_0c6f0a60 + 4), puVar1 == (undefined4 *)0x0)) {
    return 1;
  }
  iVar2 = (*(code *)*puVar1)();
  if (0x13 < iVar2) {
    iVar2 = 0x14;
  }
  return iVar2 + 1;
}


