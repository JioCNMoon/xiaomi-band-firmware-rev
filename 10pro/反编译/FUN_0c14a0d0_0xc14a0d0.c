// FUN_0c14a0d0 @ 0xc14a0d0  (thumb)

undefined4
FUN_0c14a0d0(int *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  undefined4 uVar7;
  
  piVar2 = piRam200c89f0;
  if ((param_1 == (int *)0x0) || (param_5 == 0)) {
    uVar7 = 0xffffffea;
  }
  else {
    param_4 = param_4 + (uint)(0xfffffffe < param_3);
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar3 = param_1[3];
    if (iVar3 != 0) {
      iVar4 = *param_1;
      *(int *)param_1[1] = iVar4;
      *(int *)(iVar4 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      param_1[3] = 0;
    }
    piVar5 = piRam200c89f0;
    while ((piVar5 != (int *)0x200c89ec &&
           (-1 < (int)((param_4 - piVar5[5]) - (uint)(param_3 + 1 < (uint)piVar5[4]))))) {
      piVar5 = (int *)piVar5[1];
    }
    *param_1 = *piVar5;
    param_1[1] = (int)piVar5;
    iVar4 = iRam200f6af8;
    *(int **)(*piVar5 + 4) = param_1;
    *piVar5 = (int)param_1;
    param_1[4] = param_3 + 1;
    param_1[5] = param_4;
    param_1[3] = param_5;
    param_1[2] = param_6;
    if ((iVar4 == 0) && ((iVar3 != 0 && piVar2 == param_1 || (piRam200c89f0 == param_1)))) {
      FUN_0c14659c();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    uVar7 = 0;
  }
  return uVar7;
}


