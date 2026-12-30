// FUN_0c10bffc @ 0xc10bffc  (thumb)

int FUN_0c10bffc(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  iVar5 = 0;
  while( true ) {
    if (*(ushort *)(param_1 + 0x20) <= uVar4) {
      return 0;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x24) + iVar5);
    iVar1 = FUN_0c126a80(iVar3);
    if (iVar1 < 0) {
      return iVar1;
    }
    *(char *)(iVar3 + 0x19) = *(char *)(iVar3 + 0x19) + '\x01';
    if (*(char *)(iVar3 + 0x18) == '\0') {
      iVar1 = FUN_0c10bffc(iVar3,param_2,param_3);
      if (iVar1 < 0) {
        return -0x7d;
      }
      iVar1 = (*param_2)(param_1,uVar4,param_3);
    }
    else {
      iVar1 = (*param_2)(param_1,uVar4,param_3);
    }
    if (iVar1 == 1) break;
    if (iVar1 == 3) {
      uVar2 = (uint)*(byte *)(iVar3 + 0x19);
      if (uVar2 == 0) goto LAB_0c10c0aa;
      if (((*(char *)(iVar3 + 0x18) == '\x01') && (uVar2 == 1)) &&
         ((int)((uint)*(byte *)(iVar3 + 0x20) << 0x1f) < 0)) {
        FUN_0c126ba0(iVar3);
        FUN_0c126a00(iVar3);
        aod_alarm_cb(*(undefined4 *)(iVar3 + 0x28));
        aod_alarm_cb(iVar3);
      }
      else {
        *(byte *)(iVar3 + 0x19) = *(byte *)(iVar3 + 0x19) - 1;
        FUN_0c126ba0(iVar3);
      }
    }
    else if (iVar1 == 0) {
      uVar2 = (uint)*(byte *)(iVar3 + 0x19);
      if (uVar2 == 0) {
LAB_0c10c0aa:
        FUN_0c124180(0x2cb26e4c,0x163,0);
        goto LAB_0c10c0b6;
      }
      if (((*(char *)(iVar3 + 0x18) == '\x01') && (uVar2 == 1)) &&
         ((int)((uint)*(byte *)(iVar3 + 0x20) << 0x1f) < 0)) {
        FUN_0c126ba0(iVar3);
        FUN_0c126a00(iVar3);
        aod_alarm_cb(*(undefined4 *)(iVar3 + 0x28));
        aod_alarm_cb(iVar3);
      }
      else {
        *(byte *)(iVar3 + 0x19) = *(byte *)(iVar3 + 0x19) - 1;
        FUN_0c126ba0(iVar3);
      }
      uVar4 = uVar4 + 1;
      iVar5 = uVar4 * 8;
    }
  }
  uVar2 = (uint)*(byte *)(iVar3 + 0x19);
  if (uVar2 == 0) goto LAB_0c10c0aa;
  if (*(char *)(iVar3 + 0x18) != '\x01') goto LAB_0c10c082;
LAB_0c10c0b6:
  if ((uVar2 == 1) && ((int)((uint)*(byte *)(iVar3 + 0x20) << 0x1f) < 0)) {
    FUN_0c126ba0(iVar3);
    FUN_0c126a00(iVar3);
    aod_alarm_cb(*(undefined4 *)(iVar3 + 0x28));
    aod_alarm_cb(iVar3);
    return -0x7d;
  }
LAB_0c10c082:
  *(char *)(iVar3 + 0x19) = (char)uVar2 + -1;
  FUN_0c126ba0(iVar3);
  return -0x7d;
}


