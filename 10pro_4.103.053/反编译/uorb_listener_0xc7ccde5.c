// uorb_listener @ 0xc7ccde5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uorb_listener(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int iStack_38;
  undefined4 uStack_18;
  
  piVar2 = _DAT_0c7cce30;
  if (*_DAT_0c7cce30 == 0) {
    uStack_18 = _DAT_0c7cce34;
    func_0x0ca4ef40(3,0,_DAT_0c7cce40,_DAT_0c7cce3c);
    return;
  }
  uStack_18 = _DAT_0c7cce34;
  func_0x0ca4ef40(6,0,_DAT_0c7cce38,_DAT_0c7cce3c);
  iVar3 = *(int *)(*piVar2 + 100);
  (**(code **)(iVar3 + 0xc))(iVar3,0);
  uVar1 = _DAT_0c77d7d0;
  iVar3 = *piVar2;
  func_0x0ca4ef40(6,0,_DAT_0c77d7d8,_DAT_0c77d7d0,_DAT_0c77d7d4,0x12);
  func_0x0c8da45c(uVar1,0x10);
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 0x12;
  uStack_3e = 0xf;
  iStack_38 = iVar3 + 0x3c;
  (**(code **)(_DAT_0c77d7dc + 4))(auStack_44);
  return;
}


