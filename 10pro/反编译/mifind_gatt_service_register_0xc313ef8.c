// mifind_gatt_service_register @ 0xc313ef8  (FUN_0c3a2658)

int mifind_gatt_service_register(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 auStack_98 [132];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    func_0x0c4c8980(param_2,0,0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x164);
    uStack_a8 = 0xffffffffffffffff;
    uStack_a0 = 2;
    iVar1 = func_0x0c313b54(uVar2,&uStack_a8);
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2cb5bb98,0x2cd00c40,0x132,uVar2);
      return iVar1;
    }
    if (uStack_a8._4_4_ != -1 || (int)uStack_a8 != -1) {
      func_0x0c4c8db0(param_2,auStack_98,0x80);
      return 0;
    }
  }
  return -0x16;
}


