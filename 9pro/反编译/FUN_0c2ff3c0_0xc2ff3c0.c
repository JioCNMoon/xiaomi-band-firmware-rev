// FUN_0c2ff3c0 @ 0xc2ff3c0  (thumb)

int FUN_0c2ff3c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  int aiStack_2c [2];
  
  uVar5 = FUN_0c2fc0d0(param_1,aiStack_2c);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  if (-1 < (int)uVar5) {
    if (aiStack_2c[0] == 0) {
      FUN_0c064b8a(0x2c6f0b5a,0x8d,0);
      uVar2 = extraout_r1;
    }
    lVar6 = FUN_0c2fa50c(aiStack_2c[0],uVar2,0,0,1);
    uVar2 = (undefined4)((ulonglong)lVar6 >> 0x20);
    iVar3 = (int)lVar6;
    if (-1 < lVar6) {
      lVar7 = FUN_0c2fa50c(aiStack_2c[0],uVar2,param_5,param_6,0);
      iVar3 = (int)lVar7;
      if (-1 < lVar7) {
        uVar5 = FUN_0c2ff388(aiStack_2c[0],param_2,param_3);
        iVar4 = (int)uVar5;
        lVar6 = FUN_0c2fa50c(aiStack_2c[0],(int)((ulonglong)uVar5 >> 0x20),(int)lVar6,uVar2,0);
        iVar3 = iVar4;
        if ((lVar6 < 0) && (iVar3 = (int)lVar6, iVar4 < 0)) goto LAB_0c2ff444;
      }
    }
    iVar4 = iVar3;
    if (-1 < iVar3) {
      return iVar3;
    }
  }
LAB_0c2ff444:
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar1 = -iVar4;
  return -1;
}


