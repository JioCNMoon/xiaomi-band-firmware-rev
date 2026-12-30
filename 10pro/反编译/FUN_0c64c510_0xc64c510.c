// FUN_0c64c510 @ 0xc64c510  (thumb)

undefined4 FUN_0c64c510(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = FUN_0c2e8f98();
  FUN_0c130d20(6,0x2cc14798,0x2cb9da58,0x2cd4ac04,uVar1);
  iVar2 = FUN_0c64d9c8(param_1);
  if (iVar2 == 0) {
    if (param_3 == 0) {
      param_3 = 0x14;
    }
    iVar2 = FUN_0c64bc18(param_2,param_3);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cc147d4,0x2cb9da58,0x2cd4ac04,param_2);
    }
    else {
      FUN_0c650a30(param_1,iVar2 + 6);
      FUN_0c650a74(param_1,iVar2 + 0x38);
      FUN_0c650b0c(param_1,iVar2 + 0x18,0x1f,iVar2 + 0x3d);
      iVar3 = FUN_0c64d9f8(iVar2,param_1);
      if (iVar3 == 0) {
        FUN_0c650a10();
        FUN_0c64dedc(param_1,1);
        FUN_0c64df18(param_1,1);
        FUN_0c641600(param_1,5,0,0);
        goto LAB_0c64c5a0;
      }
      FUN_0c130d20(3,0x2cc147f4,0x2cb9da58,0x2cd4ac04);
      iVar3 = *(int *)(iVar2 + 0x5c);
      if (iVar3 != 0) {
        uVar4 = (uint)*(byte *)(iVar2 + 0x58);
        iVar5 = 0;
        if (uVar4 != 0) {
          do {
            while (*(int *)(iVar3 + iVar5 * 0x1c + 0x18) == 0) {
              iVar5 = iVar5 + 1;
              if ((int)uVar4 <= iVar5) goto LAB_0c64c5f2;
            }
            aod_alarm_cb();
            uVar4 = (uint)*(byte *)(iVar2 + 0x58);
            iVar5 = iVar5 + 1;
            iVar3 = *(int *)(iVar2 + 0x5c);
          } while (iVar5 < (int)uVar4);
        }
LAB_0c64c5f2:
        aod_alarm_cb(iVar3);
      }
      aod_alarm_cb(iVar2);
    }
    FUN_0c64df18(param_1,0);
    FUN_0c641600(param_1,4,4,0);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0c2e8f98(param_1);
    FUN_0c130d20(6,0x2cc147b0,0x2cb9da58,0x2cd4ac04,uVar1);
LAB_0c64c5a0:
    uVar1 = 0;
  }
  return uVar1;
}


