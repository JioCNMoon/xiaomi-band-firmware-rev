// FUN_0c2fb95c @ 0xc2fb95c  (thumb)

int FUN_0c2fb95c(undefined4 *param_1,undefined1 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  ushort uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined4 uStack_14;
  
  if (param_1 == (undefined4 *)0x0) {
    return 7;
  }
  puVar6 = auStack_20;
  uStack_1c = *param_1;
  uStack_18 = *(ushort *)(param_1 + 1);
  uVar3 = (uint)uStack_18;
  uStack_16 = param_2;
  if (param_3 < 4) {
    uStack_15 = (undefined1)param_3;
    uStack_14 = param_4;
    iVar1 = ble_util_buf_acl_tx_free_patch(&uStack_1c);
    if (iVar1 != 0) {
      iVar2 = FUN_0c3042a4(3);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb55440,0x2ccff448,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  uVar4 = 0xc2fb9b1;
  uVar5 = FUN_0c124180(0x2cb55248,0x45,0);
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  *(char *)((int)uVar5 + iVar1) = (char)uVar5;
  *(short *)(iVar1 * 2) = (short)uVar5;
  if ((int)uVar5 == 0) {
    return 7;
  }
  iVar1 = FUN_0c757560();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb55464,0x2ccff434,iVar1,param_4,uVar3,puVar6,uVar4);
  }
  return 1;
}


