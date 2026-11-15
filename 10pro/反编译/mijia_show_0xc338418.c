// mijia_show @ 0xc338418  (FUN_0c3a2658)

void mijia_show(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    iRam20106ce0 = param_2;
    uRam20106ce4 = 0;
    return;
  }
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c0de130(0x1004c,0,param_3,0x80);
  func_0x0c0de0c4();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  iRam20106ce0 = param_2;
  uRam20106ce4 = 0;
  return;
}


