// FUN_0c832cb0 @ 0xc832cb0  (thumb)

void FUN_0c832cb0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 in_r3;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [264];
  undefined4 uStack_20;
  
  iVar8 = iRam201159f8;
  uStack_20 = in_r3;
  iVar3 = FUN_0c895db8(iRam201159f8);
  iVar4 = FUN_0c895d3c(iRam201159f8);
  iVar5 = FUN_0c895d7c(iRam201159f8);
  if (((iVar4 != 0) && (*(int *)(iVar4 + 0x30) != 0)) && (*(int *)(iVar4 + 0x28) != 0)) {
    get_battery_present_5();
    func_0x0c5972e8(*(undefined4 *)(iVar4 + 0x30));
    get_battery_voltage_5(*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x28));
    get_adapter_type_by_charger_6(*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x28),1);
  }
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x30) != 0)) && (*(int *)(iVar3 + 0x28) != 0)) {
    get_battery_present_5();
    func_0x0c5972e8(*(undefined4 *)(iVar3 + 0x30));
    get_battery_voltage_5(*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x28));
  }
  if (((iVar5 != 0) && (*(int *)(iVar5 + 0x30) != 0)) && (*(int *)(iVar5 + 0x28) != 0)) {
    get_battery_present_5();
    func_0x0c5972e8(*(undefined4 *)(iVar5 + 0x30));
    get_battery_voltage_5(*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x28));
  }
  if ((((iRam20115adc != 3) || (cRam20115ae0 != '\0')) || (cRam20115ae1 != '\0')) ||
     ((*(int *)(*(int *)(*(int *)(iVar8 + 0x88) + 8) + 0x30) == 0 ||
      (iVar3 = FUN_0c895cec(iRam201159f8), uRam2011598c == 0)))) {
    return;
  }
  uVar6 = (**(code **)(uRam2011598c + 0xd8))(uRam2011598c,1);
  if (uRam2011598c != 0) {
    iVar4 = (**(code **)(uRam2011598c + 0xd8))(uRam2011598c,0);
    uVar6 = uVar6 + iVar4;
  }
  if (iVar3 != 0) {
    return;
  }
  if (uVar6 < 3) {
    return;
  }
  iVar3 = *(int *)(*(int *)(iVar8 + 0x88) + 8);
  get_battery_present_5(*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x28));
  func_0x0c5972e8(*(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x88) + 8) + 0x30));
  iVar3 = *(int *)(*(int *)(iVar8 + 0x88) + 8);
  iVar8 = *(int *)(iVar3 + 0x28);
  uVar7 = *(undefined4 *)(iVar3 + 0x30);
  if (iVar8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded77c,0x2cc4de98);
    return;
  }
  iVar3 = func_0x0c597170();
  FUN_0c909364(iVar3,0x20119f8c,0xff,0);
  func_0x0c596cf0(iVar3,0x4000);
  func_0x0c597290(iVar3,2,0,8);
  if (((uRam2011598c == 0) ||
      (iVar4 = (**(code **)(uRam2011598c + 0xe0))(uRam2011598c,iVar8), cRam20115ae8 != '\0')) ||
     (iVar4 == 0)) {
    iVar4 = 0x2ccef414;
  }
  func_0x0c595c20(iVar3,iVar4);
  func_0x0c5974f0(iVar3);
  iVar4 = func_0x0c596de8(iVar3);
  if (iVar4 < 0xc9) {
    func_0x0c5964c0(iVar3,0x200007d1);
LAB_0c8327f0:
    if (cRam20115ae1 != '\0') goto LAB_0c832990;
LAB_0c8327fe:
    uVar1 = func_0x0c595bb0(uVar7);
    uVar6 = uRam2011598c;
  }
  else {
    func_0x0c5964c0(iVar3,200);
    if (iVar3 == 0) goto LAB_0c8327f0;
    uVar1 = func_0x0c597418(0x40);
    func_0x0c5966e0(iVar3,uVar1,0);
    FUN_0c90948c(iVar3);
    if (cRam20115ae1 == '\0') goto LAB_0c8327fe;
LAB_0c832990:
    func_0x0c596cf0(iVar3,1);
    uVar1 = func_0x0c595bb0(uVar7);
    uVar6 = uRam2011598c;
  }
  uRam2011598c = uVar6;
  if ((uVar6 != 0) && (uVar6 = (**(code **)(uVar6 + 0xd8))(uVar6,1), uRam2011598c != 0)) {
    iVar3 = (**(code **)(uRam2011598c + 0xd8))(uRam2011598c,0);
    uVar6 = uVar6 + iVar3;
  }
  func_0x0c597388(uVar1);
  FUN_0c909258(uVar1);
  func_0x0c596f60(uVar1,0);
  func_0x0c595b40(uVar1,0);
  func_0x0c5964b8(uVar1,0x20);
  func_0x0c5964b8(uVar1,0x40);
  if (cRam20115ae1 == '\0') {
    func_0x0c596248(uVar1,0xf4,0x1e0);
    func_0x0c597290(uVar1,9,0);
    func_0x0c5964b8(uVar1,1);
    func_0x0c5964a8(uVar1,&UNK_0c8352c1);
    func_0x0c595e50(uVar1,&UNK_0c8352c1,0xe,0);
    func_0x0c595e50(uVar1,&UNK_0c8352c1,0xd,0);
    func_0x0c5964a8(uVar1,0xc8316e5);
    func_0x0c595e50(uVar1,0xc8316e5,9,0);
    iVar3 = func_0x0c5965a8(uVar1);
    func_0x0c596cf0(iVar3,2);
    func_0x0c596cf0(iVar3,0x4000);
    func_0x0c5964b8(iVar3,0x2000);
    func_0x0c5964b8(iVar3,0x10);
    func_0x0c5964a8(iVar3,&UNK_0c833a69);
    func_0x0c595e50(iVar3,&UNK_0c833a69,4,0);
    if ((cRam20115ae8 != '\0') || (uVar6 < 2)) goto LAB_0c8328fe;
  }
  else {
    if (uVar6 < 2) {
      func_0x0c596248(uVar1,0xf4,0x1e0);
      func_0x0c597290(uVar1,9,0);
      func_0x0c5964b8(uVar1,1);
      func_0x0c5964a8(uVar1,&UNK_0c8352c1);
      func_0x0c595e50(uVar1,&UNK_0c8352c1,0xe,0);
      func_0x0c595e50(uVar1,&UNK_0c8352c1,0xd,0);
      func_0x0c5964a8(uVar1,0xc8316e5);
      func_0x0c595e50(uVar1,0xc8316e5,9,0);
      iVar3 = func_0x0c5965a8(uVar1);
      func_0x0c596cf0(iVar3,2);
      func_0x0c596cf0(iVar3,0x4000);
      func_0x0c5964b8(iVar3,0x2000);
      func_0x0c5964b8(iVar3,0x10);
      func_0x0c5964a8(iVar3,&UNK_0c833a69);
      func_0x0c595e50(iVar3,&UNK_0c833a69,4,0);
      goto LAB_0c8328fe;
    }
    func_0x0c596248(uVar1,0x9c,0x1e0);
    func_0x0c597290(uVar1,9,0);
    func_0x0c5964b8(uVar1,1);
    func_0x0c5964a8(uVar1,&UNK_0c8352c1);
    func_0x0c595e50(uVar1,&UNK_0c8352c1,0xe,0);
    func_0x0c595e50(uVar1,&UNK_0c8352c1,0xd,0);
    func_0x0c5964a8(uVar1,0xc8316e5);
    func_0x0c595e50(uVar1,0xc8316e5,9,0);
    iVar3 = func_0x0c5965a8(uVar1);
    func_0x0c596cf0(iVar3,2);
    func_0x0c596cf0(iVar3,0x4000);
    func_0x0c5964b8(iVar3,0x2000);
    func_0x0c5964b8(iVar3,0x10);
    func_0x0c5964a8(iVar3,&UNK_0c833a69);
    func_0x0c595e50(iVar3,&UNK_0c833a69,4,0);
    if (cRam20115ae8 != '\0') goto LAB_0c8328fe;
  }
  func_0x0c595e50(iVar3,&UNK_0c833019,5,0);
LAB_0c8328fe:
  func_0x0c596e18(auStack_128,0,0x100);
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  if ((uRam2011598c != 0) &&
     (iVar4 = (**(code **)(uRam2011598c + 0xe4))(uRam2011598c,iVar8 + 8,auStack_128,0x100),
     iVar4 == 0)) {
    func_0x0c596000(auStack_128,&uStack_134);
    func_0x0c595e08(auStack_128);
    func_0x0c5963e8(iVar3,auStack_128);
    if ((uStack_130 >> 0x10 != 0) && ((uStack_130 & 0xffff) != 0)) {
      if (cRam20115ae1 == '\0') {
        uVar6 = 0xe600 / (uStack_130 & 0xffff);
        func_0x0c597708(iVar3,uVar6);
        func_0x0c596248(iVar3,0xe6,0x148);
        *(uint *)(iVar3 + 0x18) = uVar6;
      }
      else {
        uVar6 = 0xd000 / (uStack_130 >> 0x10);
        func_0x0c597708(iVar3,uVar6);
        func_0x0c596248(iVar3,0x92,0xd0);
        func_0x0c596790(iVar3,0x66,0);
        func_0x0c597290(iVar3,2,0,0x42);
        *(uint *)(iVar3 + 0x18) = uVar6;
      }
    }
  }
  func_0x0c597290(iVar3,2,0,0x3e);
  if (cRam20115ae1 == '\0') {
    uVar2 = func_0x0c595bb0(uVar1);
    if (cRam20115ae1 == '\0') {
      func_0x0c596248(uVar2,0xf4,0x156);
      func_0x0c5964b8(uVar1,1);
    }
    else {
      func_0x0c596248(uVar2,0x9c,0xd0);
    }
    func_0x0c597290(uVar2,2,0,0x37);
    func_0x0c596f60(uVar2,0);
    func_0x0c597238(uVar2,0x26,0);
    uStack_138 = CONCAT13(uStack_138._3_1_,0x660000);
    uStack_138 = CONCAT22(uStack_138._2_2_,0x6666);
    func_0x0c597760(uVar2,uStack_138,0);
    func_0x0c597288(uVar2,3,0);
    func_0x0c595fa8(uVar2,0xf,0);
    func_0x0c597208(uVar2,0);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c5964b8(uVar2,2);
    FUN_0c83206c(uVar2,*(undefined1 *)(iVar8 + 0x90));
    func_0x0c5974f0(uVar2);
    if (*(byte *)(iVar8 + 0x88) < 2) {
      func_0x0c595d88(uVar1,0x1e0,0);
    }
  }
  get_adapter_type_by_charger_6(uVar7,iVar8,0);
  return;
}


