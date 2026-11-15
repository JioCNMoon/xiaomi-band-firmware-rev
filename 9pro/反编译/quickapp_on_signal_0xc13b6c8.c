// quickapp_on_signal @ 0xc13b6c8  (thumb)

int quickapp_on_signal(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_484 [128];
  undefined1 auStack_404 [348];
  undefined1 auStack_2a8 [656];
  
  func_0x0c0a63b0(auStack_2a8);
  func_0x0c0a752c(auStack_404);
  iVar1 = func_0x0c0b1314(auStack_404,0xc1267db,auStack_2a8,0,0);
  if (iVar1 == 0) {
    iVar1 = func_0x0c0b1870(auStack_404,param_2,param_3);
    if (iVar1 == 0) goto LAB_0c13b710;
    func_0x0c44f9ac(iVar1,auStack_484);
    uVar2 = 0x2c6574c4;
  }
  else {
    func_0x0c44f9ac(iVar1,auStack_484);
    uVar2 = 0x2c657498;
  }
  FUN_0c12f298(param_1,uVar2,-iVar1,auStack_484);
LAB_0c13b710:
  func_0x0c0a7552(auStack_404);
  func_0x0c0a67a4(auStack_2a8);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1 << 1;
}


