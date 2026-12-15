// FUN_0c279978 @ 0xc279978  (thumb)

int FUN_0c279978(undefined4 param_1)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int unaff_r4;
  undefined4 unaff_r6;
  undefined8 uVar2;
  undefined1 auStack_1c [8];
  
  iVar1 = FUN_0ca45554(auStack_1c);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca455ac(auStack_1c,2);
    unaff_r4 = 0;
    if (iVar1 != 0) goto LAB_0c2799c8;
    unaff_r4 = FUN_0ca457f4(param_1,auStack_1c);
    iVar1 = FUN_0ca4557c(auStack_1c);
    unaff_r6 = 0;
    if (iVar1 == 0) {
      return -unaff_r4;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe504c,0x150,0);
  }
  FUN_0ca3dfe4(0x2cbe504c,0x158,unaff_r6);
LAB_0c2799c8:
  FUN_0ca3dfe4(0x2cbe504c,0x153,unaff_r4);
  *(int *)(extraout_r1 * 2) = unaff_r4;
  iVar1 = FUN_0ca45784();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x160,0);
  *(int *)(extraout_r1_00 * 2) = unaff_r4;
  iVar1 = FUN_0ca4584c();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x166,0);
  *(int *)(extraout_r1_01 * 2) = unaff_r4;
  iVar1 = FUN_0ca458a8();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(int *)((int)((ulonglong)uVar2 >> 0x20) * 2) = unaff_r4;
  iVar1 = FUN_0ca45934((int)uVar2,0);
  return -iVar1;
}


