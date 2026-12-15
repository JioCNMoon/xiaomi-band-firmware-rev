// FUN_0c71e4d8 @ 0xc71e4d8  (thumb)

void FUN_0c71e4d8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c5971f8();
  iVar3 = *(int *)(iVar1 + 0x18);
  if (iVar3 == 0) {
    return;
  }
  iVar2 = func_0x0c595f78();
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < 0x79) {
    func_0x0c5974a0(iVar1,0,1);
    func_0x0c596078(iVar1,2);
    iVar1 = func_0x0c597210(iVar1,0);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = func_0x0c597210(iVar1,0);
  }
  else {
    iVar2 = func_0x0c597210(iVar3,0);
    if (iVar2 == 0) {
      return;
    }
    func_0x0c597708(iVar2,0x100);
    func_0x0c596708(iVar3,0xff,0);
    func_0x0c596078(iVar1,3);
    iVar1 = func_0x0c597210(iVar1,0);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = func_0x0c597210(iVar1,0);
  }
  if (iVar1 == 0) {
    return;
  }
  (*(code *)0x2c5bb5)(iVar1,0x999999,0);
  return;
}


