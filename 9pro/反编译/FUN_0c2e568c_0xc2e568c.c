// FUN_0c2e568c @ 0xc2e568c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e568c(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 uVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
  *(undefined1 *)(unaff_r7 + 4) = 3;
  FUN_0c3ddc68(unaff_r7 + 4);
  piVar1 = (int *)FUN_0c2e3784();
  if (piVar1 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e82b6);
    uVar7 = CONCAT44(uRam200abd60._4_4_,(undefined4)uRam200abd60);
    goto LAB_0c2e5682;
  }
  iVar5 = *unaff_r4;
  *(uint *)(iVar5 + 0x30) = (uint)*(byte *)*piVar1 * 0x3c;
  *(uint *)(iVar5 + 0x34) = (uint)*(byte *)(*piVar1 + 1) * 0x3c;
  FUN_0c1bbaba(*(undefined4 *)(iVar5 + 0x18),2);
  FUN_0c1bba44(*(undefined4 *)(*unaff_r4 + 0x20),1);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar2 = FUN_0c0645e0(0x2c6e6f0c);
  FUN_0c1f01be(uVar6,uVar2);
  FUN_0c3bda96(*(undefined4 *)(*unaff_r4 + 0x28),0x2c6982f6);
  FUN_0c3c8700(*(undefined4 *)(iRam200d0bb8 + 8),*(undefined4 *)piVar1[1]);
  FUN_0c3c8700(*(undefined4 *)(iRam200d0bb8 + 0x10),*(undefined4 *)(piVar1[1] + 4));
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
  FUN_0c471dd4(unaff_r7 + 0x10);
  iVar5 = func_0x0c434c78(unaff_r7 + 0x10,0x2c6e78bb);
  if (iVar5 == 0) {
    FUN_0c1b916c(*(undefined4 *)(*unaff_r4 + 0x10),0x46);
    nfc_nfcid_crack_sector_callback(*(undefined4 *)(*unaff_r4 + 0x10),10);
  }
  iVar5 = *unaff_r4;
  if (*(char *)(iVar5 + 0x39) == '\x01') {
    FUN_0c3c8700(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x30));
    iRam200d08fc = FUN_0c2e5424();
    iRam200ac8c0 = *(int *)(*unaff_r4 + 0x30);
    uVar6 = *(undefined4 *)(*unaff_r4 + 0x18);
    iRam200d08fc = iRam200ac8c0 * 1000 + iRam200d08fc;
    uRam200ac8c4 = 0;
    uVar2 = FUN_0c0645e0(0x2c6e78c1);
    vibrate_custom_timer_cb(uVar6,uVar2);
    uVar2 = 0x2c6e78d6;
    uVar6 = *(undefined4 *)(*unaff_r4 + 0x1c);
LAB_0c2e578a:
    uVar2 = FUN_0c0645e0(uVar2);
    vibrate_custom_timer_cb(uVar6,uVar2);
  }
  else if (*(char *)(iVar5 + 0x39) == '\x02') {
    FUN_0c3c8700(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x34));
    iRam200d08fc = FUN_0c2e5424();
    iRam200ac8c0 = *(int *)(*unaff_r4 + 0x34);
    uVar6 = *(undefined4 *)(*unaff_r4 + 0x18);
    iRam200d08fc = iRam200ac8c0 * 1000 + iRam200d08fc;
    uRam200ac8c4 = 0;
    uVar2 = FUN_0c0645e0(0x2c6e78f4);
    vibrate_custom_timer_cb(uVar6,uVar2);
    uVar2 = 0x2c6e7908;
    uVar6 = *(undefined4 *)(*unaff_r4 + 0x1c);
    goto LAB_0c2e578a;
  }
  FUN_0c1baf58(*(undefined4 *)(*unaff_r4 + 0x18),0x130,0x27d1);
  get_connect_state(*(undefined4 *)(*unaff_r4 + 0x18),0);
  watch_sport_swim_outdoor
            (*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x14),0xe,0);
  iVar5 = func_0x0c434c78(unaff_r7 + 0x10,0x2c6e6d16);
  if ((((iVar5 == 0) || (iVar5 = func_0x0c434c78(unaff_r7 + 0x10,0x2c6e6d1c), iVar5 == 0)) ||
      (iVar5 = func_0x0c434c78(unaff_r7 + 0x10,0x2c6e6dc0), iVar5 == 0)) ||
     ((iVar5 = func_0x0c434c78(unaff_r7 + 0x10,0x2c6e78bb), iVar5 == 0 ||
      (iVar5 = func_0x0c434c78(unaff_r7 + 0x10,_FUN_0c2e58e8), iVar5 == 0)))) {
    watch_sport_swim_outdoor
              (*(undefined4 *)(*unaff_r4 + 0x1c),*(undefined4 *)(*unaff_r4 + 0x14),0xb,0);
  }
  uRam200abd60 = timeHour12H(0x200ac8c0);
  uVar4 = (uint)((ulonglong)uRam200abd60 >> 0x20);
  uVar3 = (uint)uRam200abd60;
  uVar7 = CONCAT44(uVar4 - (5 >= uVar3),uVar3);
  if (uVar4 == 0 && (5 < uVar3) <= uVar4) {
    uVar7 = FUN_0c06b0e8(3,0x2c6e7925,0x2c6e6c59,0x2c6e82b6);
  }
  *(byte *)(*(int *)(*unaff_r4 + 0x2c) + 0x14) = *(byte *)(*(int *)(*unaff_r4 + 0x2c) + 0x14) & 0xfe
  ;
  FUN_0c1d86bc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  *(undefined1 *)(*unaff_r4 + 0x38) = 1;
  uVar7 = uRam200abd60;
LAB_0c2e5682:
  uRam200abd60._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
  uRam200abd60._0_4_ = (undefined4)uVar7;
  return;
}


