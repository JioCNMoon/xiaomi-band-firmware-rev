// FUN_0c1fc968 @ 0xc1fc968  (thumb)

undefined4 FUN_0c1fc968(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c9576e8(*(int *)(param_1 + 4) + 0x10,0x2cbd825c);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd7ef4,0x2cd8010c,0x2cca40b8);
  }
  else {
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
    if (param_2 == 0) {
      FUN_0c9576ac();
    }
    else {
      FUN_0c957670();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
  }
  return 0;
}


