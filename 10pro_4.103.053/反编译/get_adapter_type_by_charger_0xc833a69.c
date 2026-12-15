// get_adapter_type_by_charger @ 0xc833a69  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_adapter_type_by_charger(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined2 auStack_44 [2];
  undefined4 uStack_40;
  undefined1 auStack_28 [12];
  undefined2 uStack_1c;
  
  iVar6 = func_0x0c595b88();
  piVar1 = _DAT_0c833a34;
  if (iVar6 == 0) {
    return;
  }
  iVar7 = *(int *)(iVar6 + 0x58);
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  if (9 < iVar7) {
    return;
  }
  iVar6 = *(int *)(iVar6 + 0x5c);
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  if (9 < iVar6) {
    return;
  }
  if (((*_DAT_0c833a34 != 0) && (iVar6 = func_0x0c895d3c(), piVar2 = _DAT_0c833a64, iVar6 != 0)) &&
     (iVar6 = *(int *)(iVar6 + 0x28), iVar6 != 0)) {
    iVar7 = *_DAT_0c833a64;
    if (iVar7 != 0) {
      (**(code **)(iVar7 + 200))(iVar7,iVar6 + 8);
    }
    puVar3 = (undefined4 *)func_0x0c596660(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = func_0x0ca4e878(_DAT_0c833a38);
      *puVar3 = uVar4;
      uVar5 = func_0x0ca4e878(iVar6 + 8);
      uVar4 = _DAT_0c833a3c;
      puVar3[1] = uVar5;
      uVar4 = func_0x0ca4e878(uVar4);
      iVar7 = *piVar2;
      puVar3[2] = uVar4;
      if (iVar7 != 0) {
        (**(code **)(iVar7 + 0x3c))(iVar7,puVar3);
      }
      func_0x0c895348(*piVar1);
      uVar4 = _DAT_0c833a44;
      if (*_DAT_0c833a40 != '\0') {
        func_0x0c596e18(auStack_28,0,0x20);
        uStack_1c = 0x4b;
        func_0x0c8aad34(auStack_28);
        return;
      }
      func_0x0ca46938(_DAT_0c833a44,0x40,_DAT_0c833a48,iVar6 + 8);
      func_0x0c81eaf0(0);
      iVar6 = *piVar2;
      uStack_40 = uVar4;
      auStack_44[0] = 0;
      if (iVar6 != 0) {
        (**(code **)(iVar6 + 0x18c))(iVar6,auStack_44);
      }
      func_0x0c830d88(1);
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c833a58,_DAT_0c833a54,_DAT_0c833a50,_DAT_0c833a4c);
  }
  if (*_DAT_0c833a40 == '\0') {
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = _DAT_0c833a5c;
    (*(code *)*_DAT_0c833a60)(auStack_44);
    return;
  }
  return;
}


