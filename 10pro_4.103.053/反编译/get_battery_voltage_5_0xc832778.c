// get_battery_voltage_5 @ 0xc832778  (thumb)

void get_battery_voltage_5(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded77c,0x2cc4de98);
    return;
  }
  iVar1 = func_0x0c597170();
  FUN_0c909364(iVar1,0x20119f8c,0xff,0);
  func_0x0c596cf0(iVar1,0x4000);
  func_0x0c597290(iVar1,2,0,8);
  if (((uRam2011598c == 0) ||
      (iVar2 = (**(code **)(uRam2011598c + 0xe0))(uRam2011598c,param_2), cRam20115ae8 != '\0')) ||
     (iVar2 == 0)) {
    iVar2 = 0x2ccef414;
  }
  func_0x0c595c20(iVar1,iVar2);
  func_0x0c5974f0(iVar1);
  iVar2 = func_0x0c596de8(iVar1);
  if (iVar2 < 0xc9) {
    func_0x0c5964c0(iVar1,0x200007d1);
LAB_0c8327f0:
    if (cRam20115ae1 == '\0') goto LAB_0c8327fe;
LAB_0c832990:
    func_0x0c596cf0(iVar1,1);
    uVar3 = func_0x0c595bb0(param_1);
    uVar4 = uRam2011598c;
  }
  else {
    func_0x0c5964c0(iVar1,200);
    if (iVar1 == 0) goto LAB_0c8327f0;
    uVar3 = func_0x0c597418(0x40);
    func_0x0c5966e0(iVar1,uVar3,0);
    FUN_0c90948c(iVar1);
    if (cRam20115ae1 != '\0') goto LAB_0c832990;
LAB_0c8327fe:
    uVar3 = func_0x0c595bb0(param_1);
    uVar4 = uRam2011598c;
  }
  uRam2011598c = uVar4;
  if ((uVar4 != 0) && (uVar4 = (**(code **)(uVar4 + 0xd8))(uVar4,1), uRam2011598c != 0)) {
    iVar1 = (**(code **)(uRam2011598c + 0xd8))(uRam2011598c,0);
    uVar4 = uVar4 + iVar1;
  }
  func_0x0c597388(uVar3);
  FUN_0c909258(uVar3);
  func_0x0c596f60(uVar3,0);
  func_0x0c595b40(uVar3,0);
  func_0x0c5964b8(uVar3,0x20);
  func_0x0c5964b8(uVar3,0x40);
  if (cRam20115ae1 == '\0') {
    func_0x0c596248(uVar3,0xf4,0x1e0);
    func_0x0c597290(uVar3,9,0);
    func_0x0c5964b8(uVar3,1);
    func_0x0c5964a8(uVar3,&UNK_0c8352c1);
    func_0x0c595e50(uVar3,&UNK_0c8352c1,0xe,0);
    func_0x0c595e50(uVar3,&UNK_0c8352c1,0xd,0);
    func_0x0c5964a8(uVar3,0xc8316e5);
    func_0x0c595e50(uVar3,0xc8316e5,9,0);
    iVar1 = func_0x0c5965a8(uVar3);
    func_0x0c596cf0(iVar1,2);
    func_0x0c596cf0(iVar1,0x4000);
    func_0x0c5964b8(iVar1,0x2000);
    func_0x0c5964b8(iVar1,0x10);
    func_0x0c5964a8(iVar1,&UNK_0c833a69);
    func_0x0c595e50(iVar1,&UNK_0c833a69,4,0);
    if ((cRam20115ae8 != '\0') || (uVar4 < 2)) goto LAB_0c8328fe;
  }
  else {
    if (uVar4 < 2) {
      func_0x0c596248(uVar3,0xf4,0x1e0);
      func_0x0c597290(uVar3,9,0);
      func_0x0c5964b8(uVar3,1);
      func_0x0c5964a8(uVar3,&UNK_0c8352c1);
      func_0x0c595e50(uVar3,&UNK_0c8352c1,0xe,0);
      func_0x0c595e50(uVar3,&UNK_0c8352c1,0xd,0);
      func_0x0c5964a8(uVar3,0xc8316e5);
      func_0x0c595e50(uVar3,0xc8316e5,9,0);
      iVar1 = func_0x0c5965a8(uVar3);
      func_0x0c596cf0(iVar1,2);
      func_0x0c596cf0(iVar1,0x4000);
      func_0x0c5964b8(iVar1,0x2000);
      func_0x0c5964b8(iVar1,0x10);
      func_0x0c5964a8(iVar1,&UNK_0c833a69);
      func_0x0c595e50(iVar1,&UNK_0c833a69,4,0);
      goto LAB_0c8328fe;
    }
    func_0x0c596248(uVar3,0x9c,0x1e0);
    func_0x0c597290(uVar3,9,0);
    func_0x0c5964b8(uVar3,1);
    func_0x0c5964a8(uVar3,&UNK_0c8352c1);
    func_0x0c595e50(uVar3,&UNK_0c8352c1,0xe,0);
    func_0x0c595e50(uVar3,&UNK_0c8352c1,0xd,0);
    func_0x0c5964a8(uVar3,0xc8316e5);
    func_0x0c595e50(uVar3,0xc8316e5,9,0);
    iVar1 = func_0x0c5965a8(uVar3);
    func_0x0c596cf0(iVar1,2);
    func_0x0c596cf0(iVar1,0x4000);
    func_0x0c5964b8(iVar1,0x2000);
    func_0x0c5964b8(iVar1,0x10);
    func_0x0c5964a8(iVar1,&UNK_0c833a69);
    func_0x0c595e50(iVar1,&UNK_0c833a69,4,0);
    if (cRam20115ae8 != '\0') goto LAB_0c8328fe;
  }
  func_0x0c595e50(iVar1,&UNK_0c833019,5,0);
LAB_0c8328fe:
  func_0x0c596e18(auStack_128,0,0x100);
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  if ((uRam2011598c != 0) &&
     (iVar2 = (**(code **)(uRam2011598c + 0xe4))(uRam2011598c,param_2 + 8,auStack_128,0x100),
     iVar2 == 0)) {
    func_0x0c596000(auStack_128,&uStack_134);
    func_0x0c595e08(auStack_128);
    func_0x0c5963e8(iVar1,auStack_128);
    if ((uStack_130 >> 0x10 != 0) && ((uStack_130 & 0xffff) != 0)) {
      if (cRam20115ae1 == '\0') {
        uVar4 = 0xe600 / (uStack_130 & 0xffff);
        func_0x0c597708(iVar1,uVar4);
        func_0x0c596248(iVar1,0xe6,0x148);
        *(uint *)(iVar1 + 0x18) = uVar4;
      }
      else {
        uVar4 = 0xd000 / (uStack_130 >> 0x10);
        func_0x0c597708(iVar1,uVar4);
        func_0x0c596248(iVar1,0x92,0xd0);
        func_0x0c596790(iVar1,0x66,0);
        func_0x0c597290(iVar1,2,0,0x42);
        *(uint *)(iVar1 + 0x18) = uVar4;
      }
    }
  }
  func_0x0c597290(iVar1,2,0,0x3e);
  if (cRam20115ae1 == '\0') {
    uVar5 = func_0x0c595bb0(uVar3);
    if (cRam20115ae1 == '\0') {
      func_0x0c596248(uVar5,0xf4,0x156);
      func_0x0c5964b8(uVar3,1);
    }
    else {
      func_0x0c596248(uVar5,0x9c,0xd0);
    }
    func_0x0c597290(uVar5,2,0,0x37);
    func_0x0c596f60(uVar5,0);
    func_0x0c597238(uVar5,0x26,0);
    uStack_138 = CONCAT13(uStack_138._3_1_,0x660000);
    uStack_138 = CONCAT22(uStack_138._2_2_,0x6666);
    func_0x0c597760(uVar5,uStack_138,0);
    func_0x0c597288(uVar5,3,0);
    func_0x0c595fa8(uVar5,0xf,0);
    func_0x0c597208(uVar5,0);
    func_0x0c5964b8(uVar5,0x10);
    func_0x0c5964b8(uVar5,2);
    FUN_0c83206c(uVar5,*(undefined1 *)(param_2 + 0x90));
    func_0x0c5974f0(uVar5);
    if (*(byte *)(param_2 + 0x88) < 2) {
      func_0x0c595d88(uVar3,0x1e0,0);
    }
  }
  get_adapter_type_by_charger_6(param_1,param_2,0);
  return;
}


