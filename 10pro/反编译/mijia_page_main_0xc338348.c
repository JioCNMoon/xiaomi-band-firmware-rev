// mijia_page_main @ 0xc338348  (FUN_0c3a2658)

void mijia_page_main(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar2 = func_0x0c0de130(0x1004c,param_2,param_3,0x80,param_4);
  if (param_2 != 0) {
    piVar3 = (int *)func_0x0c0de0e8();
    (**(code **)(*piVar3 + 0x14))(piVar3,uVar2,uRam20106ce0,uRam20106ce4);
    func_0x0c0de09c(uVar2);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
    return;
  }
  func_0x0c0de0c4();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar4 & 0xff);
  }
  return;
}


