// FUN_0c2fd564 @ 0xc2fd564  (thumb)

undefined4 FUN_0c2fd564(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 auStack_24 [2];
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c03bacc();
  iVar2 = FUN_0c2fbfa4(auStack_24);
  if (param_3 == -1) {
    if (param_2 == 0) {
      uVar4 = FUN_0c03c134(param_1);
    }
    else {
      uVar4 = FUN_0c03c074();
    }
  }
  else if (param_2 == 0) {
    uVar4 = FUN_0c03d59c(param_1,(param_3 * 1000 + 99U) / 100);
  }
  else {
    uVar4 = at_activities_dispatch();
  }
  if (-1 < iVar2) {
    FUN_0c471968(auStack_24[0]);
  }
  FUN_0c03b900();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return uVar4;
}


