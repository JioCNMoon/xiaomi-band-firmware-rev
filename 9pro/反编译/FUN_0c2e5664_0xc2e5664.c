// FUN_0c2e5664 @ 0xc2e5664  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e5664(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam200d0b80 == 0) {
    uVar5 = 0x2c6e6eae;
  }
  else {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_34 = 3;
    FUN_0c3ddc68(&uStack_34);
    piVar1 = (int *)FUN_0c2e3784();
    iVar2 = iRam200d0b80;
    if (piVar1 != (int *)0x0) {
      *(uint *)(iRam200d0b80 + 0x30) = (uint)*(byte *)*piVar1 * 0x3c;
      *(uint *)(iVar2 + 0x34) = (uint)*(byte *)(*piVar1 + 1) * 0x3c;
      FUN_0c1bbaba(*(undefined4 *)(iVar2 + 0x18),2);
      FUN_0c1bba44(*(undefined4 *)(iRam200d0b80 + 0x20),1);
      uVar6 = *(undefined4 *)(iRam200d0b80 + 0x10);
      uVar5 = FUN_0c0645e0(0x2c6e6f0c);
      FUN_0c1f01be(uVar6,uVar5);
      FUN_0c3bda96(*(undefined4 *)(iRam200d0b80 + 0x28),0x2c6982f6);
      FUN_0c3c8700(*(undefined4 *)(iRam200d0bb8 + 8),*(undefined4 *)piVar1[1]);
      FUN_0c3c8700(*(undefined4 *)(iRam200d0bb8 + 0x10),*(undefined4 *)(piVar1[1] + 4));
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c471dd4(&uStack_28);
      iVar2 = func_0x0c434c78(&uStack_28,0x2c6e78bb);
      if (iVar2 == 0) {
        FUN_0c1b916c(*(undefined4 *)(iRam200d0b80 + 0x10),0x46);
        nfc_nfcid_crack_sector_callback(*(undefined4 *)(iRam200d0b80 + 0x10),10);
      }
      if (*(char *)(iRam200d0b80 + 0x39) == '\x01') {
        FUN_0c3c8700(*(undefined4 *)(iRam200d0b80 + 0x14),*(undefined4 *)(iRam200d0b80 + 0x30));
        iRam200d08fc = FUN_0c2e5424();
        iRam200ac8c0 = *(int *)(iRam200d0b80 + 0x30);
        uVar6 = *(undefined4 *)(iRam200d0b80 + 0x18);
        iRam200d08fc = iRam200ac8c0 * 1000 + iRam200d08fc;
        uRam200ac8c4 = 0;
        uVar5 = FUN_0c0645e0(0x2c6e78c1);
        vibrate_custom_timer_cb(uVar6,uVar5);
        uVar5 = 0x2c6e78d6;
        uVar6 = *(undefined4 *)(iRam200d0b80 + 0x1c);
LAB_0c2e578a:
        uVar5 = FUN_0c0645e0(uVar5);
        vibrate_custom_timer_cb(uVar6,uVar5);
      }
      else if (*(char *)(iRam200d0b80 + 0x39) == '\x02') {
        FUN_0c3c8700(*(undefined4 *)(iRam200d0b80 + 0x14),*(undefined4 *)(iRam200d0b80 + 0x34));
        iRam200d08fc = FUN_0c2e5424();
        iRam200ac8c0 = *(int *)(iRam200d0b80 + 0x34);
        uVar6 = *(undefined4 *)(iRam200d0b80 + 0x18);
        iRam200d08fc = iRam200ac8c0 * 1000 + iRam200d08fc;
        uRam200ac8c4 = 0;
        uVar5 = FUN_0c0645e0(0x2c6e78f4);
        vibrate_custom_timer_cb(uVar6,uVar5);
        uVar5 = 0x2c6e7908;
        uVar6 = *(undefined4 *)(iRam200d0b80 + 0x1c);
        goto LAB_0c2e578a;
      }
      FUN_0c1baf58(*(undefined4 *)(iRam200d0b80 + 0x18),0x130,0x27d1);
      get_connect_state(*(undefined4 *)(iRam200d0b80 + 0x18),0);
      watch_sport_swim_outdoor
                (*(undefined4 *)(iRam200d0b80 + 0x18),*(undefined4 *)(iRam200d0b80 + 0x14),0xe,0,8);
      iVar2 = func_0x0c434c78(&uStack_28,0x2c6e6d16);
      if ((((iVar2 == 0) || (iVar2 = func_0x0c434c78(&uStack_28,0x2c6e6d1c), iVar2 == 0)) ||
          (iVar2 = func_0x0c434c78(&uStack_28,0x2c6e6dc0), iVar2 == 0)) ||
         ((iVar2 = func_0x0c434c78(&uStack_28,0x2c6e78bb), iVar2 == 0 ||
          (iVar2 = func_0x0c434c78(&uStack_28,_FUN_0c2e58e8), iVar2 == 0)))) {
        watch_sport_swim_outdoor
                  (*(undefined4 *)(iRam200d0b80 + 0x1c),*(undefined4 *)(iRam200d0b80 + 0x14),0xb,0,4
                  );
      }
      uRam200abd60 = timeHour12H(0x200ac8c0);
      uVar4 = (uint)((ulonglong)uRam200abd60 >> 0x20);
      uVar3 = (uint)uRam200abd60;
      uVar7 = CONCAT44(uVar4 - (5 >= uVar3),uVar3);
      if (uVar4 == 0 && (5 < uVar3) <= uVar4) {
        uVar7 = FUN_0c06b0e8(3,0x2c6e7925,0x2c6e6c59,0x2c6e82b6);
      }
      *(byte *)(*(int *)(iRam200d0b80 + 0x2c) + 0x14) =
           *(byte *)(*(int *)(iRam200d0b80 + 0x2c) + 0x14) & 0xfe;
      FUN_0c1d86bc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      *(undefined1 *)(iRam200d0b80 + 0x38) = 1;
      uVar7 = uRam200abd60;
      goto LAB_0c2e5682;
    }
    uVar5 = 0x2c6e6cc8;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e82b6,uVar5);
  uVar7 = CONCAT44(uRam200abd60._4_4_,(undefined4)uRam200abd60);
LAB_0c2e5682:
  uRam200abd60._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
  uRam200abd60._0_4_ = (undefined4)uVar7;
  return;
}


