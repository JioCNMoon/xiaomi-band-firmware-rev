// FUN_0c7d583c @ 0xc7d583c  (thumb)

void FUN_0c7d583c(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uStack_88;
  undefined4 uStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [64];
  int iStack_38;
  int iStack_2c;
  int iStack_28;
  
  if (((param_2 == 0) || (*(byte *)(param_2 + 9) < 2)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca1f64,0x2cc946f0,0x2cde6ae0);
    return;
  }
  func_0x0c596e18(auStack_78,0,0x58);
  uStack_7c = 0;
  uStack_88 = (uint)*(ushort *)(*(int *)(param_2 + 0xc) + 2);
  uStack_84 = *(undefined4 *)(param_3 + 4);
  puStack_80 = auStack_78;
  (**(code **)(*(int *)(param_3 + 0x1c) + 0x7c))(*(int *)(param_3 + 0x1c),&uStack_88);
  switch(**(undefined2 **)(param_2 + 0xc)) {
  case 0x202:
  case 0x216:
    iVar5 = FUN_0ca41974(0x2cca1f7c);
    break;
  default:
    goto LAB_0c7d58e0;
  case 0x204:
  case 0x205:
    iVar5 = FUN_0ca41974(0x2cca1f90);
    break;
  case 0x206:
  case 0x207:
    iVar5 = FUN_0ca41974(0x2cca1fa8);
    break;
  case 0x208:
code_r0x0c7d5ae4:
    iVar5 = FUN_0ca41974(0x2cc90288);
    break;
  case 0x20a:
    if (*(int *)(*(int *)(*(int *)(param_3 + 4) + 0x50) + 8) != 0xe) goto code_r0x0c7d5ae4;
    iVar5 = FUN_0ca41974(0x2cc900d8);
    break;
  case 0x20b:
  case 0x20c:
    iVar5 = FUN_0ca41974(0x2cca1fc0);
    break;
  case 0x20e:
    iVar5 = FUN_0ca41974(0x2cca1fd8);
    break;
  case 0x20f:
    iVar5 = FUN_0ca41974(0x2cc8fac8);
    break;
  case 0x210:
    iVar5 = FUN_0ca41974(0x2cc8ff18);
    break;
  case 0x211:
    iVar5 = FUN_0ca41974(0x2cc8feb8);
  }
  if (iVar5 == 0) {
LAB_0c7d58e0:
    if (iStack_28 == 0) {
      uVar3 = func_0x0c597170(param_1);
      iVar5 = iStack_38;
      if (iStack_38 == 0) {
        iVar5 = 0x2ccef414;
      }
    }
    else {
      uVar3 = func_0x0c597170(param_1);
      iVar5 = iStack_28;
    }
  }
  else {
    uVar3 = func_0x0c597170(param_1);
  }
  func_0x0c595c20(uVar3,iVar5);
  FUN_0c909364(uVar3,0x20119f8c,0xff,0);
  func_0x0c5964c0(uVar3,0x120);
  func_0x0c595b38(uVar3,1,0);
  func_0x0c596ca0(uVar3,3);
  func_0x0c597290(uVar3,1,0x18,0x16);
  uVar4 = func_0x0c595bb0(param_1);
  func_0x0c5975c0(uVar4,0);
  func_0x0c595bc8(uVar4,0);
  func_0x0c596568(uVar4,0);
  func_0x0c595d88(uVar4,0);
  func_0x0c597288(uVar4,0);
  func_0x0c596248(uVar4,0x120,1);
  func_0x0c596f60(uVar4,0x33,0);
  func_0x0c5964d0(uVar4,0xffffff,0);
  func_0x0c596ac8(uVar4,uVar3,0xd,0,0x15);
  sVar1 = (*(short **)(param_2 + 0xc))[1];
  if ((sVar1 == 0x3c) || ((**(short **)(param_2 + 0xc) == 0x216 && (sVar1 == 0xd)))) {
    iVar5 = FUN_0c7ac5ac(param_1);
    FUN_0c7ac6bc(iVar5,auStack_78);
    uVar3 = FUN_0ca41974(0x2cc95734);
    FUN_0c7ac6d4(iVar5,uVar3);
    func_0x0c597290(iVar5,1,0x18,0x6a);
    uVar3 = FUN_0c7ac9cc(iVar5);
    FUN_0c909364(uVar3,0x2011a178,0xff,0);
    uVar3 = FUN_0c7ac9dc(iVar5);
    FUN_0c909364(uVar3,0x20119f74,0xff,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c596868(uVar3,0xff,0);
    goto LAB_0c7d5a90;
  }
  iVar5 = FUN_0c88ee44(param_1);
  uVar3 = FUN_0c909348(0x2011a178);
  FUN_0c88eedc(iVar5,uVar3,0x2cbe8de4,0x2cc760fc);
  uVar3 = FUN_0c909348(0x20119f74);
  FUN_0c88eedc(iVar5,uVar3,0x2cbe8de4,0x2cc760fc);
  func_0x0c597290(iVar5,1,0x18,0x60);
  FUN_0c88eeac(iVar5,0,0xffffff);
  FUN_0c88eeac(iVar5,1,0xffffff);
  FUN_0c88ee60(iVar5,0,0x2cbe8de4,auStack_78);
  uVar8 = (uint)**(ushort **)(param_2 + 0xc);
  if (uVar8 == 0x20a) {
    if (*(int *)(*(int *)(*(int *)(param_3 + 4) + 0x50) + 8) == 0xe) {
      iStack_2c = FUN_0ca41974(0x2cca1ff4);
    }
    else {
LAB_0c7d5a42:
      iStack_2c = FUN_0ca41974(0x2cc9026c);
    }
  }
  else if (uVar8 < 0x20b) {
    if (uVar8 == 0x208) goto LAB_0c7d5a42;
  }
  else if (uVar8 - 0x20b < 2) {
    iStack_2c = FUN_0ca41974(0x2cca2010);
  }
  if (iStack_2c == 0) {
    iStack_2c = 0x2ccef414;
  }
  FUN_0c88ee60(iVar5,1,0x2cbe8de4,iStack_2c);
  iVar6 = func_0x0c597210(iVar5,1);
  if (iVar6 != 0) {
    func_0x0c5974f0(iVar5);
    cVar2 = func_0x0c596100(iVar5,0,0x27);
    if (cVar2 == '\x01') {
      iVar7 = func_0x0c5967c8(iVar6);
      func_0x0c596f08(iVar6,iVar7 + -4);
    }
    else {
      iVar7 = func_0x0c5967c8(iVar6);
      func_0x0c596f08(iVar6,iVar7 + 4);
    }
  }
LAB_0c7d5a90:
  uVar3 = func_0x0c597170(param_1);
  uVar4 = FUN_0ca41974(0x2cca2028);
  func_0x0c595c20(uVar3,uVar4);
  FUN_0c909364(uVar3,0x20119f74,0xff,0);
  func_0x0c5966a0(uVar3,0xffffff,0);
  if (iVar5 != 0) {
    func_0x0c5974f0(iVar5);
    func_0x0c596ac8(uVar3,iVar5,0xd,0,0);
    return;
  }
  func_0x0c597290(uVar3,1,0x18,0x9e);
  return;
}


