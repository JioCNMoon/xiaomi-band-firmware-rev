// FUN_0c640a80 @ 0xc640a80  (thumb)

undefined4 FUN_0c640a80(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar4;
  int unaff_r10;
  
  *(uint *)(*(byte *)(unaff_r6 + 0x1f) + 0x30) = (uint)*(byte *)(unaff_r6 + 0x1f);
  FUN_0c130d20(3,0x2cc1020c);
  png_set_keep_unknown_chunks(*unaff_r7);
  if (unaff_r10 == 0) {
    puVar3 = unaff_r7 + 0x14;
    puVar4 = unaff_r7 + 0x24;
    FUN_0c130d20(6,0x2cc10234,puVar3,puVar4);
    func_0x0c4c8980(unaff_r7 + 3,0,0x40);
    FUN_0c31adb0(0x2cb87ff4,unaff_r7 + 3,0x2cb88ea8);
    iVar1 = func_0x0c4c9518(unaff_r7 + 3,puVar3);
    if (iVar1 != 0) {
      iVar1 = FUN_0c31ad64(0x2cb87ff4,puVar3);
      if (iVar1 < 0) {
        uVar2 = 0x2cc10254;
      }
      else {
        uVar2 = 0x2cc10274;
      }
      FUN_0c130d20(3,uVar2);
    }
    func_0x0c4c8980(unaff_r7 + 3,0,0x40);
    FUN_0c31adb0(0x2cb87fc8,unaff_r7 + 3,0x2cb88ea8);
    iVar1 = func_0x0c4c9518(unaff_r7 + 3,puVar4);
    if (iVar1 != 0) {
      iVar1 = FUN_0c31ad64(0x2cb87fc8,puVar4);
      if (iVar1 < 0) {
        uVar2 = 0x2cc10294;
      }
      else {
        uVar2 = 0x2cc102b8;
      }
      FUN_0c130d20(3,uVar2);
    }
    func_0x0c4c8980(unaff_r7 + 3,0,0x40);
    FUN_0c31adb0(0x2cb86324,unaff_r7 + 3,0x2cb88ea8);
    iVar1 = func_0x0c4c9518(unaff_r7 + 3,unaff_r7 + 0x34);
    if (iVar1 != 0) {
      iVar1 = FUN_0c31ad64(0x2cb86324,unaff_r7 + 0x34);
      if (iVar1 < 0) {
        uVar2 = 0x2cc102d8;
      }
      else {
        uVar2 = 0x2cc102fc;
      }
      FUN_0c130d20(3,uVar2);
    }
    func_0x0c4c8980(unaff_r7 + 3,0,0x40);
    FUN_0c31adb0(0x2cb7484c,unaff_r7 + 3,0x2cb88ea8);
    iVar1 = func_0x0c4c9518(unaff_r7 + 3,unaff_r7 + 0x44);
    if (iVar1 != 0) {
      iVar1 = FUN_0c31ad64(0x2cb7484c,unaff_r7 + 0x44);
      if (iVar1 < 0) {
        uVar2 = 0x2cc1031c;
      }
      else {
        uVar2 = 0x2cc10334;
      }
      FUN_0c130d20(3,uVar2);
    }
    aod_alarm_cb(unaff_r7[1]);
    uVar2 = 0;
  }
  else {
    FUN_0c130d20(3,0x2cc10224);
    aod_alarm_cb(unaff_r7[1]);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


