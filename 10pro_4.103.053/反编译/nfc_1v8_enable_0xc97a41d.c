// nfc_1v8_enable @ 0xc97a41d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_1v8_enable(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_1c [4];
  
  if (param_1 == 0) {
    func_0x0c983d6c(_DAT_0c97a4a8,_DAT_0c97a4b0);
    uVar2 = 0xffffffff;
  }
  else {
    iVar4 = 2;
    *param_3 = 0;
    while( true ) {
      iVar1 = func_0x0c979e30(param_1,0,acStack_1c);
      if (-1 < iVar1) break;
LAB_0c97a466:
      if (iVar4 == 1) goto LAB_0c97a482;
      iVar4 = 1;
    }
    iVar3 = _DAT_0c97a4a0;
    if (*(char *)(_DAT_0c97a4a0 + 10) != acStack_1c[0]) {
      if (*(char *)(_DAT_0c97a4a0 + 0x15) == acStack_1c[0]) {
        iVar3 = _DAT_0c97a4a0 + 0xb;
      }
      else {
        if (acStack_1c[0] != *(char *)(_DAT_0c97a4a0 + 0x20)) {
          func_0x0c983d6c(_DAT_0c97a4a8,_DAT_0c97a4a4);
          goto LAB_0c97a466;
        }
        iVar3 = _DAT_0c97a4a0 + 0x16;
      }
    }
    func_0x0c983d1c(_DAT_0c97a4a8,_DAT_0c97a4ac,acStack_1c[0],iVar3);
    if (iVar1 == 0) {
      *param_3 = 0x73;
    }
LAB_0c97a482:
    uVar2 = 0;
  }
  return uVar2;
}


