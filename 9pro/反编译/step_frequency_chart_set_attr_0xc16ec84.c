// step_frequency_chart_set_attr @ 0xc16ec84  (thumb)

longlong step_frequency_chart_set_attr(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  int unaff_r7;
  uint unaff_r10;
  int unaff_r11;
  bool bVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  lVar7 = CONCAT44(unaff_r5,unaff_r4);
code_r0x0c16ec84:
  FUN_0c14c0d0();
LAB_0c16ec8e:
  do {
    iVar4 = (int)((ulonglong)lVar7 >> 0x20);
    bVar5 = 0xfffffffe < unaff_r10;
    unaff_r10 = unaff_r10 + 1;
    unaff_r11 = unaff_r11 + (uint)bVar5;
    bVar5 = unaff_r10 < *(uint *)(unaff_r7 + 8);
    iVar2 = *(int *)(unaff_r7 + 4);
    if ((int)((unaff_r11 - iVar2) - (uint)bVar5) < 0 ==
        (SBORROW4(unaff_r11,iVar2) != SBORROW4(unaff_r11 - iVar2,(uint)bVar5))) {
      return lVar7;
    }
    iVar2 = heartrate_record();
    if (iVar2 < 0) {
      return -1;
    }
  } while (iVar2 == 0);
  if (*(int *)(unaff_r7 + 0xc) != 3) {
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x1c);
    iVar2 = unaff_r11;
    uVar3 = unaff_r10;
    if (unaff_r11 != (int)unaff_r10 >> 0x1f) {
      uVar6 = func_0x0c48607c(unaff_r10,unaff_r11);
      uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      uVar1 = uVar3 & 0x7fffffff;
      if (uVar1 < 0x7ff00000 || 0x7ff00000 - uVar1 < (uint)((uint)uVar6 == 0)) {
        iVar2 = uVar3 + 0x8007fff4;
        uVar3 = (uint)uVar6;
      }
      else {
        iVar2 = -0xc;
        uVar3 = 0;
      }
    }
    *(uint *)(unaff_r7 + 0x28) = uVar3;
    *(int *)(unaff_r7 + 0x2c) = iVar2;
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x80);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x84);
    uVar6 = sport_set_algo_stop_args();
    *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
    FUN_0c14c0d0();
    FUN_0c14c0d0();
    if ((int)((ulonglong)uVar6 >> 0x20) == 6) {
      return -1;
    }
  }
  if (0 < *(int *)(unaff_r7 + 0x98)) {
    iVar2 = FUN_0c152a68();
    if (iVar2 < 0) goto LAB_0c16ecde;
    if (iVar2 != 0) goto code_r0x0c16ec3e;
  }
  bVar5 = 0xfffffffe < (uint)lVar7;
  if ((int)((0x1fffff - iVar4) - (uint)bVar5) < 0 !=
      (SBORROW4(0x1fffff,iVar4) != SBORROW4(0x1fffff - iVar4,(uint)bVar5))) {
    FUN_0c14d222();
    goto LAB_0c16ecde;
  }
  iVar2 = func_0x0c441bc0();
  if (iVar2 < 0) {
    return -1;
  }
  lVar7 = lVar7 + 1;
  goto LAB_0c16ec8e;
code_r0x0c16ec3e:
  iVar2 = sport_record_notify_handler();
  if ((iVar2 < 0) || (lVar7 = handle_devices_list_data(), lVar7 < 0)) {
LAB_0c16ecde:
    FUN_0c14c0d0();
    return -1;
  }
  goto code_r0x0c16ec84;
}


