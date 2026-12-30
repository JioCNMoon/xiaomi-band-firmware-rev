// FUN_0c03ca38 @ 0xc03ca38  (thumb)

int FUN_0c03ca38(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 auStack_1c [2];
  undefined4 uVar5;
  
  if (iRam200afb14 != 0) {
    param_3 = 0;
    param_1 = (int *)FUN_0c064b8a(0x2c5d9015,0x51);
  }
  if (param_1[4] == 0) {
    iVar2 = -9;
  }
  else {
    iVar3 = *(int *)(param_1[4] + 0x1c);
    if ((param_2 == 0) || (iVar3 == 0)) {
      iVar2 = -0x16;
    }
    else if (*param_1 << 0x1f < 0) {
      if (param_3 < *(byte *)(iVar3 + 0x24)) {
        iVar2 = -0x5a;
      }
      else {
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar4 = (byte)uVar5;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar2 = FUN_0c03b858(iVar3,*param_1,auStack_1c);
        if (iVar2 == 0) {
          iVar2 = FUN_0c03c9bc(iVar3,auStack_1c[0],param_2,param_4);
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
      }
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}


