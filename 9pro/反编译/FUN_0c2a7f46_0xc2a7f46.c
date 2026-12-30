// FUN_0c2a7f46 @ 0xc2a7f46  (thumb)

void FUN_0c2a7f46(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  
  uVar1 = FUN_0c2a3874();
  *(undefined4 *)(unaff_r6 + 0x2c) = uVar1;
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x2c),2,0,0x56);
  FUN_0c2a30ec(unaff_r7 + 4);
  healthHeartRateZone(*(undefined4 *)(*unaff_r4 + 0x2c),
                      (ushort)*(byte *)(unaff_r7 + 8) * (short)*(undefined4 *)(unaff_r7 + 4) + -1);
  healthHeartRate(*(undefined4 *)(*unaff_r4 + 0x2c),&UNK_0c327bc9,0);
  FUN_0c472374(*(undefined4 *)(*unaff_r4 + 0x2c));
  FUN_0c2a3e54(*(undefined4 *)(*unaff_r4 + 0x2c));
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  if ((unaff_r5 & 0xfd) == 0) {
    uVar2 = 0x16;
  }
  else {
    uVar2 = 0x17;
  }
  *(undefined1 *)(unaff_r7 + 0xc) = uVar2;
  iRam200aad44 = FUN_0c3ddc68(unaff_r7 + 0xc);
  if (iRam200aad44 < 0) {
    FUN_0c06b0e8(6,0x2c6d0b4a,0x2c6d0b82,0x2c6d231a);
  }
  iVar4 = *unaff_r4;
  uVar1 = FUN_0c1debbc(*(undefined4 *)(iVar4 + 0x30));
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x18) = uVar1;
  FUN_0c1b913a(*(undefined4 *)(iVar3 + 0x18),0x130);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar1 = FUN_0c0645e0(0x2c6d0b64);
  vibrate_custom_timer_cb(uVar5,uVar1);
  FUN_0c1c308a(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar1 = FUN_0c2f3b20(0x200c90b0);
  FUN_0c1c305a(uVar5,uVar1,0);
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x18),5,0,0xffffffdc);
  FUN_0c2a3e54(*(undefined4 *)(*unaff_r4 + 0x18));
  if (unaff_r5 == 3) {
    iVar4 = *unaff_r4;
    uVar1 = FUN_0c1debbc(*(undefined4 *)(iVar4 + 0x30));
    iVar3 = *unaff_r4;
    *(undefined4 *)(iVar4 + 0x1c) = uVar1;
    FUN_0c1b913a(*(undefined4 *)(iVar3 + 0x1c),0x130);
    uVar5 = *(undefined4 *)(*unaff_r4 + 0x1c);
    uVar1 = FUN_0c2f3b20(0x200c9c9c);
    FUN_0c1c305a(uVar5,uVar1,0);
    FUN_0c2a34a0();
    FUN_0c1c303a(*(undefined4 *)(*unaff_r4 + 0x1c),0xff999999,0);
    FUN_0c1c308a(*(undefined4 *)(*unaff_r4 + 0x1c),2,0);
    uVar5 = *(undefined4 *)(*unaff_r4 + 0x1c);
    uVar1 = FUN_0c0645e0(0x2c6d0b72);
    vibrate_custom_timer_cb(uVar5,uVar1);
    FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x1c),5,0,0xffffffdc);
    watch_sport_swim_outdoor
              (*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x1c),0xb,0);
    FUN_0c2a3e54(*(undefined4 *)(*unaff_r4 + 0x1c));
  }
  return;
}


