// transit_card_xizang_3 @ 0xc6f1878  (thumb)

void transit_card_xizang_3(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = func_0x0c5971f8();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76a54,0x2cc0608c,0x2cdd4a08);
    return;
  }
  iVar2 = func_0x0c595f78();
  iVar4 = iVar2;
  FUN_0ca4ef40(6,0,0x2cc76a78,0x2cc0608c,0x2cdd4a08,iVar2);
  puVar3 = *(undefined4 **)(iVar1 + 0x18);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd4a08,iVar4);
  }
  else if (iVar2 < 0x70) {
    func_0x0c596078(iVar1,2);
    if ((iVar2 == 0) || (*(char *)((int)piRam20109ae8 + 0x25) != '\0')) {
      *(undefined1 *)((int)piRam20109ae8 + 0x25) = 0;
      return;
    }
    func_0x0c5974a0(iVar1,0,1);
    *(undefined1 *)((int)piRam20109ae8 + 0x25) = 1;
  }
  else {
    *(undefined1 *)((int)piRam20109ae8 + 0x25) = 0;
    func_0x0c596078(iVar1,3);
    if ((piRam20109ae8 != (int *)0x0) && (iVar1 = *piRam20109ae8, iVar1 != 0)) {
      (**(code **)(iVar1 + 0x1c))(iVar1,*(code **)(iVar1 + 0x1c),*puVar3,puVar3[1],0);
    }
  }
  return;
}


