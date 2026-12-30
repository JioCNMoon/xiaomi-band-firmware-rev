// FUN_0c146bfc @ 0xc146bfc  (thumb)

undefined4 FUN_0c146bfc(ushort *param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  int in_lr;
  undefined8 uVar6;
  
  if (param_1 == (ushort *)0x0) {
    FUN_0c124180(0x2cb2c1a4,0x93,0,param_4,param_4);
  }
  else {
    param_4 = (uint)bRam200b2460;
    if (param_4 < 6) goto LAB_0c146c0e;
  }
  in_lr = 0xc146c75;
  uVar6 = FUN_0c145f60();
  param_2 = (int)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 != 0) {
    uVar5 = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      FUN_0c124180(0x2cb2c1a4,0x94);
      param_2 = extraout_r1;
      goto LAB_0c146c88;
    }
  }
LAB_0c146c0e:
  iVar4 = iRam200b24d4;
  if ((int)((uint)(byte)param_1[1] << 0x1d) < 0) {
    param_4 = 0;
    while( true ) {
      uVar5 = (uint)*param_1;
      if (uVar5 == 1) {
        bVar3 = (bool)hasExclusiveAccess(param_1);
        param_2 = 1;
        if (bVar3) {
          param_2 = 0;
          *param_1 = (ushort)param_4;
        }
      }
      if (uVar5 == 1 && param_2 == 0) break;
LAB_0c146c88:
      if (uVar5 != 1) {
        return 0xfffffff5;
      }
    }
  }
  else {
    uVar5 = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      uVar5 = getBasePriority();
    }
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      setBasePriority(0x80);
    }
    do {
      uVar2 = *param_1;
      if ((short)uVar2 < 1) {
        bVar3 = (bool)isCurrentModePrivileged();
        if (!bVar3) {
          return 0xfffffff5;
        }
        setBasePriority(uVar5 & 0xff);
        return 0xfffffff5;
      }
      uVar1 = *param_1;
      if (uVar1 == uVar2) {
        bVar3 = (bool)hasExclusiveAccess(param_1);
        in_lr = 1;
        if (bVar3) {
          in_lr = 0;
          *param_1 = uVar2 - 1;
        }
      }
    } while (uVar1 != uVar2 || in_lr != 0);
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      setBasePriority(uVar5 & 0xff);
    }
  }
  return 0;
}


