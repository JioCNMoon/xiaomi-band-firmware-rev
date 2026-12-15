// get_battery_voltage @ 0xc832779  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_battery_voltage(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c832cac,_DAT_0c832ca8,_DAT_0c832ca4,_DAT_0c832ca0);
    return;
  }
  iVar2 = func_0x0c597170();
  func_0x0c909364(iVar2,_DAT_0c832a6c,0xff,0);
  piVar1 = _DAT_0c832a8c;
  func_0x0c596cf0(iVar2,0x4000);
  func_0x0c597290(iVar2,2,0,8);
  iVar3 = *piVar1;
  if (((iVar3 == 0) || (iVar3 = (**(code **)(iVar3 + 0xe0))(iVar3,param_2), *_DAT_0c832a70 != '\0'))
     || (iVar3 == 0)) {
    iVar3 = _DAT_0c832a74;
  }
  func_0x0c595c20(iVar2,iVar3);
  func_0x0c5974f0(iVar2);
  iVar3 = func_0x0c596de8(iVar2);
  if (iVar3 < 0xc9) {
    func_0x0c5964c0(iVar2,_DAT_0c832a78);
LAB_0c8327f0:
    pcVar7 = _DAT_0c832a90;
    if (*_DAT_0c832a90 != '\0') goto LAB_0c832990;
LAB_0c8327fe:
    uVar4 = func_0x0c595bb0(param_1);
    iVar2 = *piVar1;
    if (iVar2 == 0) goto LAB_0c8329aa;
LAB_0c832810:
    uVar5 = (**(code **)(iVar2 + 0xd8))(iVar2,1);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(iVar2 + 0xd8))(iVar2,0);
      uVar5 = uVar5 + iVar2;
    }
  }
  else {
    func_0x0c5964c0(iVar2,200);
    if (iVar2 == 0) goto LAB_0c8327f0;
    uVar4 = func_0x0c597418(0x40);
    pcVar7 = _DAT_0c832a90;
    func_0x0c5966e0(iVar2,uVar4,0);
    func_0x0c90948c(iVar2);
    if (*pcVar7 == '\0') goto LAB_0c8327fe;
LAB_0c832990:
    func_0x0c596cf0(iVar2,1);
    uVar4 = func_0x0c595bb0(param_1);
    iVar2 = *piVar1;
    if (iVar2 != 0) goto LAB_0c832810;
LAB_0c8329aa:
    uVar5 = 0;
  }
  func_0x0c597388(uVar4);
  func_0x0c909258(uVar4);
  func_0x0c596f60(uVar4,0);
  func_0x0c595b40(uVar4,0);
  func_0x0c5964b8(uVar4,0x20);
  func_0x0c5964b8(uVar4,0x40);
  if (*pcVar7 == '\0') {
    func_0x0c596248(uVar4,0xf4,0x1e0);
    func_0x0c597290(uVar4,9,0);
    func_0x0c5964b8(uVar4,1);
    func_0x0c5964a8(uVar4,_DAT_0c832a7c);
    func_0x0c595e50(uVar4,_DAT_0c832a7c,0xe,0);
    func_0x0c595e50(uVar4,_DAT_0c832a7c,0xd,0);
    func_0x0c5964a8(uVar4,_DAT_0c832a80);
    func_0x0c595e50(uVar4,_DAT_0c832a80,9,0);
    iVar2 = func_0x0c5965a8(uVar4);
    func_0x0c596cf0(iVar2,2);
    func_0x0c596cf0(iVar2,0x4000);
    func_0x0c5964b8(iVar2,0x2000);
    func_0x0c5964b8(iVar2,0x10);
    func_0x0c5964a8(iVar2,_DAT_0c832a84);
    func_0x0c595e50(iVar2,_DAT_0c832a84,4,0);
    if ((*_DAT_0c832a70 != '\0') || (uVar5 < 2)) goto LAB_0c8328fe;
  }
  else {
    if (uVar5 < 2) {
      func_0x0c596248(uVar4,0xf4,0x1e0);
      func_0x0c597290(uVar4,9,0);
      func_0x0c5964b8(uVar4,1);
      func_0x0c5964a8(uVar4,_DAT_0c832a7c);
      func_0x0c595e50(uVar4,_DAT_0c832a7c,0xe,0);
      func_0x0c595e50(uVar4,_DAT_0c832a7c,0xd,0);
      func_0x0c5964a8(uVar4,_DAT_0c832a80);
      func_0x0c595e50(uVar4,_DAT_0c832a80,9,0);
      iVar2 = func_0x0c5965a8(uVar4);
      func_0x0c596cf0(iVar2,2);
      func_0x0c596cf0(iVar2,0x4000);
      func_0x0c5964b8(iVar2,0x2000);
      func_0x0c5964b8(iVar2,0x10);
      func_0x0c5964a8(iVar2,_DAT_0c832a84);
      func_0x0c595e50(iVar2,_DAT_0c832a84,4,0);
      goto LAB_0c8328fe;
    }
    func_0x0c596248(uVar4,0x9c,0x1e0);
    func_0x0c597290(uVar4,9,0);
    func_0x0c5964b8(uVar4,1);
    func_0x0c5964a8(uVar4,_DAT_0c832c90);
    func_0x0c595e50(uVar4,_DAT_0c832c90,0xe,0);
    func_0x0c595e50(uVar4,_DAT_0c832c90,0xd,0);
    func_0x0c5964a8(uVar4,_DAT_0c832c94);
    func_0x0c595e50(uVar4,_DAT_0c832c94,9,0);
    iVar2 = func_0x0c5965a8(uVar4);
    func_0x0c596cf0(iVar2,2);
    func_0x0c596cf0(iVar2,0x4000);
    func_0x0c5964b8(iVar2,0x2000);
    func_0x0c5964b8(iVar2,0x10);
    func_0x0c5964a8(iVar2,_DAT_0c832c98);
    func_0x0c595e50(iVar2,_DAT_0c832c98,4,0);
    if (*_DAT_0c832c9c != '\0') goto LAB_0c8328fe;
  }
  func_0x0c595e50(iVar2,_DAT_0c832a88,5,0);
LAB_0c8328fe:
  func_0x0c596e18(auStack_128,0,0x100);
  iVar3 = *piVar1;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  if ((iVar3 != 0) &&
     (iVar3 = (**(code **)(iVar3 + 0xe4))(iVar3,param_2 + 8,auStack_128,0x100), iVar3 == 0)) {
    func_0x0c596000(auStack_128,&uStack_134);
    func_0x0c595e08(auStack_128);
    func_0x0c5963e8(iVar2,auStack_128);
    if ((uStack_130 >> 0x10 != 0) && ((uStack_130 & 0xffff) != 0)) {
      if (*pcVar7 == '\0') {
        uVar6 = (undefined4)(0xe600 / (ulonglong)(uStack_130 & 0xffff));
        func_0x0c597708(iVar2,uVar6);
        func_0x0c596248(iVar2,0xe6,0x148);
        *(undefined4 *)(iVar2 + 0x18) = uVar6;
      }
      else {
        uVar6 = (undefined4)(0xd000 / (ulonglong)(uStack_130 >> 0x10));
        func_0x0c597708(iVar2,uVar6);
        func_0x0c596248(iVar2,0x92,0xd0);
        func_0x0c596790(iVar2,0x66,0);
        func_0x0c597290(iVar2,2,0,0x42);
        *(undefined4 *)(iVar2 + 0x18) = uVar6;
      }
    }
  }
  func_0x0c597290(iVar2,2,0,0x3e);
  if (*pcVar7 == '\0') {
    uVar6 = func_0x0c595bb0(uVar4);
    if (*pcVar7 == '\0') {
      func_0x0c596248(uVar6,0xf4,0x156);
      func_0x0c5964b8(uVar4,1);
    }
    else {
      func_0x0c596248(uVar6,0x9c,0xd0);
    }
    func_0x0c597290(uVar6,2,0,0x37);
    func_0x0c596f60(uVar6,0);
    func_0x0c597238(uVar6,0x26,0);
    uStack_138 = CONCAT13(uStack_138._3_1_,0x660000);
    uStack_138 = CONCAT22(uStack_138._2_2_,0x6666);
    func_0x0c597760(uVar6,uStack_138,0);
    func_0x0c597288(uVar6,3,0);
    func_0x0c595fa8(uVar6,0xf,0);
    func_0x0c597208(uVar6,0);
    func_0x0c5964b8(uVar6,0x10);
    func_0x0c5964b8(uVar6,2);
    func_0x0c83206c(uVar6,*(undefined1 *)(param_2 + 0x90));
    func_0x0c5974f0(uVar6);
    if (*(byte *)(param_2 + 0x88) < 2) {
      func_0x0c595d88(uVar4,0x1e0,0);
    }
  }
  get_adapter_type_by_charger(param_1,param_2,0);
  return;
}


