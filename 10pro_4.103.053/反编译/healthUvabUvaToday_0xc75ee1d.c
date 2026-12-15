// healthUvabUvaToday @ 0xc75ee1d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthUvabUvaToday(void)

{
  byte bVar1;
  int *piVar2;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  uint uStack_30;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  piVar2 = _LAB_0c75ee64;
  if (*_LAB_0c75ee64 == 0) {
    uStack_18 = _LAB_0c75ee6c;
    uStack_20 = _LAB_0c75ee74;
    uStack_1c = _LAB_0c75ee70;
    func_0x0ca4ef40(3,0,_LAB_0c75ee7c,_LAB_0c75ee78);
    return;
  }
  func_0x0c8d8e68(0);
  func_0x0c54c84c(_LAB_0c75ee68,0);
  bVar1 = *(byte *)(*piVar2 + 0x1c);
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x34;
  uStack_36 = 0x16;
  uStack_30 = (uint)bVar1;
  (**(code **)(_DAT_0c72cce8 + 4))(auStack_3c);
  return;
}


