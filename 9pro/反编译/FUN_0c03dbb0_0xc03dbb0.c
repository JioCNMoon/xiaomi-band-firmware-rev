// FUN_0c03dbb0 @ 0xc03dbb0  (thumb)

int FUN_0c03dbb0(int param_1,undefined8 *param_2)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uVar6;
  
  if (*(uint *)(param_1 + 8) < 1000000000) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    lVar7 = FUN_0c03a90a();
    lVar2 = 0;
    uStack_34 = 0;
    iVar3 = FUN_0c03d84c(&uStack_34,0,param_1);
    if (iVar3 == -0xb) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      iVar3 = 0;
    }
    else {
      if (param_2 != (undefined8 *)0x0) {
        FUN_0c0648d0(param_1,&uStack_30);
        lVar8 = FUN_0c03a90a();
        uVar4 = (uint)((ulonglong)(lVar8 - lVar7) >> 0x20);
        if (uVar4 <= uStack_2c && (uint)(uStack_30 <= (uint)(lVar8 - lVar7)) <= uVar4 - uStack_2c) {
          lVar2 = (lVar7 + CONCAT44(uStack_2c,uStack_30)) - lVar8;
        }
        uVar9 = FUN_0c486984((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),10000,0);
        *param_2 = uVar9;
        *(int *)(param_2 + 1) = ((int)uVar9 * -10000 + (int)lVar2) * 100000;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
    }
  }
  else {
    iVar3 = -0x16;
  }
  return iVar3;
}


