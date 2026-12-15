// FUN_0c7ab804 @ 0xc7ab804  (thumb)

void FUN_0c7ab804(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c596168(param_2,0x2cde4444);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x0c597210(param_2,0);
  }
  iVar1 = func_0x0c596168(param_2,0x2cde4444);
  if (iVar1 != 0) {
    iVar1 = func_0x0c597210(param_2,1);
  }
  uVar3 = func_0x0c597170(param_2);
  FUN_0c909364(uVar3,0x20119f74,0xff,0);
  func_0x0c5964c0(uVar2,0x78);
  func_0x0c5964c0(uVar3,0x78);
  func_0x0c597290(uVar2,2,0xffffffd8,0);
  iVar4 = FUN_0c909348(0x2011a178);
  iVar5 = *(int *)(iVar4 + 0xc);
  iVar4 = FUN_0c909348(0x20119f68);
  func_0x0c597290(uVar3,2,0x54,(iVar5 - *(int *)(iVar4 + 0xc)) + -10);
  func_0x0c595b38(uVar2,3,0);
  func_0x0c595b38(uVar3,1,0);
  func_0x0c596ca0(uVar3,3);
  func_0x0c5964c0(iVar1,0xf0);
  func_0x0c597290(iVar1,5,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
  func_0x0c5966a0(iVar1,uStack_1c,0);
  if (cRam20119c01 == '\0') {
    cRam20119c01 = '\x01';
    func_0x0c5960a0(0x20119c20);
    func_0x0c596fc0(0x20119c20,0xffffff);
    func_0x0c5969c0(0x20119c20,0xff);
    func_0x0c5960a0(0x20119c74);
    func_0x0c5969c0(0x20119c74,0xe5);
    func_0x0c5960a0(0x20119c68);
    func_0x0c5969c0(0x20119c68,0x99);
    func_0x0c5960a0(0x20119c5c);
    func_0x0c5969c0(0x20119c5c,0x66);
    func_0x0c5960a0(0x20119c50);
    func_0x0c596fc0(0x20119c50,0xe5e5e5);
    func_0x0c5960a0(0x20119c44);
    func_0x0c596fc0(0x20119c44,0x999999);
    func_0x0c5960a0(0x20119c38);
    func_0x0c596fc0(0x20119c38,0x666666);
    func_0x0c5960a0(0x20119c2c);
    func_0x0c596fc0(0x20119c2c,0x333333);
  }
  func_0x0c597018(iVar1,0x20119c20,0);
  func_0x0c596930(iVar1,0x20119c20,0);
  func_0x0c597018(iVar1,0x20119f74,0);
  func_0x0c596930(iVar1,0x20119f74,0);
  (*(code *)0x2c5be1)(iVar1,0xff,0);
  return;
}


