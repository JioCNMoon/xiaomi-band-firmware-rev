// transit_card_xizang @ 0xc6f1879  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void transit_card_xizang(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar3 = func_0x0c5971f8();
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6f194c,_DAT_0c6f193c,_DAT_0c6f1948);
    return;
  }
  iVar4 = func_0x0c595f78();
  uVar2 = _DAT_0c6f1948;
  iVar5 = iVar4;
  func_0x0ca4ef40(6,0,_DAT_0c6f1940,_DAT_0c6f193c,_DAT_0c6f1948,iVar4);
  piVar1 = _DAT_0c6f1944;
  puVar6 = *(undefined4 **)(iVar3 + 0x18);
  if (puVar6 == (undefined4 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c6f1950,_DAT_0c6f193c,uVar2,iVar5);
  }
  else {
    if (iVar4 < 0x70) {
      func_0x0c596078(iVar3,2);
      piVar1 = _DAT_0c6f1944;
      if (iVar4 == 0) {
        iVar5 = *_DAT_0c6f1944;
      }
      else {
        iVar5 = *_DAT_0c6f1944;
        if (*(char *)(iVar5 + 0x25) == '\0') {
          func_0x0c5974a0(iVar3,0,1);
          *(undefined1 *)(*piVar1 + 0x25) = 1;
          return;
        }
      }
      *(undefined1 *)(iVar5 + 0x25) = 0;
      return;
    }
    *(undefined1 *)(*_DAT_0c6f1944 + 0x25) = 0;
    func_0x0c596078(iVar3,3);
    if (((int *)*piVar1 != (int *)0x0) && (iVar3 = *(int *)*piVar1, iVar3 != 0)) {
      (**(code **)(iVar3 + 0x1c))(iVar3,*(code **)(iVar3 + 0x1c),*puVar6,puVar6[1],0);
    }
  }
  return;
}


