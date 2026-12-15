// FUN_0c279918 @ 0xc279918  (thumb)

int FUN_0c279918(undefined4 param_1)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_3c [8];
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  iVar1 = FUN_0ca45554(auStack_1c);
  if (iVar1 == 0) {
    unaff_r6 = FUN_0ca455ac(auStack_1c,1);
    unaff_r4 = 0;
    if (unaff_r6 == 0) {
      unaff_r4 = FUN_0ca457f4(param_1,auStack_1c);
      iVar1 = FUN_0ca4557c(auStack_1c);
      if (iVar1 == 0) {
        return -unaff_r4;
      }
      goto LAB_0c27995c;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe504c,0x13c,0);
LAB_0c27995c:
    FUN_0ca3dfe4(0x2cbe504c,0x144,unaff_r6);
  }
  uVar2 = 0xc279975;
  uVar3 = FUN_0ca3dfe4(0x2cbe504c,0x13f,unaff_r4);
  *(int *)((int)((ulonglong)uVar3 >> 0x20) * 2) = unaff_r4;
  iStack_34 = unaff_r4;
  uStack_30 = param_1;
  iStack_2c = unaff_r6;
  puStack_28 = auStack_20;
  uStack_24 = uVar2;
  iVar1 = FUN_0ca45554(auStack_3c);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca455ac(auStack_3c,2);
    unaff_r4 = 0;
    if (iVar1 != 0) goto LAB_0c2799c8;
    unaff_r4 = FUN_0ca457f4((int)uVar3,auStack_3c);
    iVar1 = FUN_0ca4557c(auStack_3c);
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
  uVar3 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(int *)((int)((ulonglong)uVar3 >> 0x20) * 2) = unaff_r4;
  iVar1 = FUN_0ca45934((int)uVar3,0);
  return -iVar1;
}


