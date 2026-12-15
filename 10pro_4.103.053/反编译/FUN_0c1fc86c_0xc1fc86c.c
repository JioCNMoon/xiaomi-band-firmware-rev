// FUN_0c1fc86c @ 0xc1fc86c  (thumb)

undefined4 FUN_0c1fc86c(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  
  if (param_2 == 0) {
    iVar2 = FUN_0c9576e8(*(int *)(param_1 + 4) + 0x10,0x2cbd825c);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cbd7ef4,0x2cd8010c,0x2cca40b8);
    }
    else {
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getBasePriority();
        bVar5 = (byte)uVar4;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0c9576ac();
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
    }
LAB_0c1fc89c:
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_0c9576e8(*(int *)(param_1 + 4) + 0x10,0x2cbd825c);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cbd7ef4,0x2cd8012c,0x2cca40b8);
    }
    else {
      iVar3 = FUN_0c9575bc(iVar2,param_2,param_3);
      *(int *)(param_1 + 8) = iVar3;
      if (iVar3 != 0) {
        FUN_0c9576ac(iVar2);
        goto LAB_0c1fc89c;
      }
      FUN_0ca4ef40(3,0,0x2cbd7f18,0x2cd8012c,0x2cca40b8);
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


