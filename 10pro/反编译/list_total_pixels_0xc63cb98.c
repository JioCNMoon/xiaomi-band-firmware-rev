// list_total_pixels @ 0xc63cb98  (FUN_0c3a2658)

undefined4 list_total_pixels(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_110 [256];
  
  puVar3 = auStack_110;
  func_0x0c130d20(1,0x2cc0e918,0x2cc0e8fc);
  piVar1 = (int *)func_0x0c689664(0x878);
  if (piVar1 != (int *)0x0) {
    func_0x0c3eb8c8();
  }
  func_0x0c4c8980(auStack_110,0,0xff);
  iVar2 = func_0x0c31adb0(0x2cb87f14,auStack_110,0x2cb31d9c);
  if (iVar2 < 0) {
    puVar3 = (undefined1 *)0x2cb87f04;
  }
  func_0x0c142610(0x2cb2a560,puVar3,1);
  func_0x0c134880();
  iVar2 = func_0x0c689664(0x14);
  if (iVar2 != 0) {
    func_0x0c3eb310();
  }
  func_0x0c3eb938(piVar1,iVar2);
  iVar2 = func_0x0c689664(0x170);
  if (iVar2 != 0) {
    func_0x0c3eca90();
  }
  func_0x0c3eb938(piVar1,iVar2);
  iVar2 = func_0x0c689664(0x10);
  if (iVar2 != 0) {
    func_0x0c3eb7e8();
  }
  func_0x0c3eb938(piVar1,iVar2);
  (**(code **)(*piVar1 + 0xc))(piVar1);
  (**(code **)(*piVar1 + 4))(piVar1);
  return 0;
}


