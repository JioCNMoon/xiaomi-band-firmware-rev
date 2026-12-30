// FUN_0c13e440 @ 0xc13e440  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c13e440(undefined4 param_1,int param_2,undefined1 *param_3,uint *param_4,
                undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  undefined1 *puStack_8a4;
  uint uStack_89c;
  undefined1 auStack_894 [8];
  undefined1 auStack_88c [8];
  undefined1 auStack_884 [8];
  undefined1 auStack_87c [8];
  undefined1 auStack_874 [8];
  undefined1 auStack_86c [8];
  undefined1 auStack_864 [7];
  undefined1 uStack_85d;
  undefined1 auStack_85c [8];
  undefined1 auStack_854 [8];
  undefined1 auStack_84c [7];
  undefined1 uStack_845;
  undefined1 auStack_844 [6];
  undefined1 auStack_83e [2];
  undefined1 auStack_83c [8];
  undefined1 auStack_834 [7];
  undefined1 auStack_82d [7];
  undefined1 auStack_826 [1010];
  undefined4 uStack_434;
  undefined1 auStack_430 [1028];
  
  uVar9 = *param_4;
  uStack_434 = 0;
  func_0x0c4349c0(auStack_430,0,0x3fd);
  iVar1 = FUN_0c0667a4(param_2,0x5c);
  if ((iVar1 == 0) && (iVar1 = FUN_0c0667a4(param_2,0x2f), iVar1 == 0)) {
    iVar16 = 0x2c62996e;
    uVar11 = 0;
    iVar1 = param_2;
  }
  else {
    uVar11 = iVar1 - param_2;
    iVar1 = iVar1 + 1;
    iVar16 = param_2;
  }
  uVar2 = func_0x0c434888(iVar1);
  FUN_0c13665c(&uStack_434,0x401,0x2c64bb12,_FUN_0c13e6d4);
  if ((int)(*param_4 << 0xc) < 0) {
    iVar3 = FUN_0c134570(param_1,auStack_894,8);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = add_alarm_clock_cb(param_3,auStack_834);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (8000000 < uVar2) {
      return 0x1b;
    }
    if (8000000 < uVar11) {
      return 0x1b;
    }
    iVar12 = (uVar11 + uVar2) * 2;
    iVar3 = (*pcRam200a19d0)(iVar12 + 1);
    if (iVar3 == 0) {
      return 0x1b;
    }
    for (uVar4 = 0; uVar2 != uVar4; uVar4 = uVar4 + 1) {
      *(undefined1 *)(iVar3 + uVar4 * 2) = *(undefined1 *)(*(byte *)(iVar1 + uVar4) + 0x2c655548);
      *(undefined1 *)(iVar3 + 1 + uVar4 * 2) = 0;
    }
    update_alarm_clock_cb(iVar3 + uVar2 * 2,iVar16,uVar11);
    iVar12 = alarm_data_module_item_toggle(0x2c658d98,auStack_834,0x10,iVar3,iVar12,auStack_84c);
    (*pcRam200a19cc)(iVar3);
    if (iVar12 != 0) {
      return iVar12;
    }
    func_0x0c4349f0(auStack_88c,param_4 + 1,8);
    func_0x0c4349f0(auStack_884,auStack_894,8);
    iVar3 = alarm_data_module_item_toggle(0x2c658d98,auStack_84c,0x10,auStack_88c,0x10,auStack_87c);
    if (iVar3 != 0) {
      return iVar3;
    }
    func_0x0c4349f0(auStack_864,auStack_87c,0x10);
    func_0x0c4349f0(auStack_854,auStack_894);
    uVar4 = num_connects(0);
    uVar6 = uVar4 + 0xb6109100;
    if (uVar4 < 0x49ef6f00) {
      iVar3 = 2;
    }
    else {
      iVar3 = 3;
    }
    uVar4 = (iVar3 + ((int)uVar4 >> 0x1f)) * 10000000;
    uVar10 = 0x20;
    do {
      uVar10 = uVar10 - 8;
      uVar14 = (uVar6 >> (uVar10 & 0xff) & 0xff) * 9999999;
      uVar15 = uVar14 << (uVar10 & 0xff);
      uVar14 = (uVar14 >> 1) >> (0x1f - uVar10 & 0xff);
      bVar17 = CARRY4(uVar15,uVar6);
      uVar6 = uVar15 + uVar6;
      if (bVar17) {
        uVar14 = uVar14 + 1;
      }
      uVar4 = uVar4 + uVar14;
    } while (uVar10 != 0);
    uStack_89c = param_4[3] + 0x30;
    puVar5 = (undefined1 *)(*pcRam200a19c8)(1,uStack_89c);
    if (puVar5 == (undefined1 *)0x0) {
      return 0x1b;
    }
    FUN_0c13665c(puVar5 + 0x10,param_4[3] + 0x20,0x2c657a85,1,1,0,0,0,0,0,0,uVar6 & 0xff,
                 uVar6 * 0x10000 >> 0x18,uVar6 * 0x100 >> 0x18,uVar6 >> 0x18,uVar4 & 0xff,
                 uVar4 * 0x10000 >> 0x18,uVar4 * 0x100 >> 0x18,uVar4 >> 0x18);
    func_0x0c4349f0(puVar5 + 0x20,auStack_894,8);
    func_0x0c4349f0(puVar5 + 0x2c,param_4[4],param_4[3]);
    func_0x0c4349f0(puVar5 + 8,param_4 + 1,8);
    param_3 = auStack_87c;
    iVar3 = alarm_data_module_item_toggle
                      (0x2c658d98,auStack_84c,0x10,puVar5 + 8,param_4[3] + 0x28,param_3);
    if (iVar3 != 0) {
      (*pcRam200a19cc)(puVar5);
      return iVar3;
    }
    func_0x0c4349f0(puVar5,param_3,0x10);
    puStack_8a4 = puVar5;
    goto LAB_0c13e716;
  }
  iVar3 = add_alarm_clock_cb(param_3,auStack_834);
  if (iVar3 != 0) {
    return iVar3;
  }
  puVar13 = param_4 + 1;
  FUN_0c483448(puVar13,auStack_87c,auStack_834);
  FUN_0c483448(puVar13,auStack_874,auStack_82d);
  FUN_0c483448(puVar13,auStack_86c,auStack_826);
  uVar4 = func_0x0c434888(param_3);
  if (uVar4 < 0xe) {
    iVar3 = func_0x0c434888(param_3);
    if (iVar3 != 0) goto LAB_0c13e894;
  }
  else {
    iVar3 = 0xe;
LAB_0c13e894:
    calllog_list_refresh(auStack_864,param_3,iVar3);
  }
  func_0x0c4349c0(auStack_864 + iVar3,0,0xe - iVar3);
  FUN_0c483448(0x2c658ed0,auStack_84c,auStack_864);
  FUN_0c483448(0x2c658ed0,auStack_844,&uStack_85d);
  func_0x0c4349c0(auStack_83c,0,5);
  FUN_0c483448(puVar13,auStack_864,auStack_84c);
  FUN_0c483448(puVar13,auStack_85c,&uStack_845);
  FUN_0c483448(puVar13,auStack_854,auStack_83e);
  puVar5 = auStack_87c;
  *param_4 = *param_4 & 0xfff7ffff;
  uStack_89c = 0x18;
  puStack_8a4 = (undefined1 *)0x0;
LAB_0c13e716:
  uVar9 = uVar9 & 1;
  bVar17 = uVar9 == 0;
  if (!bVar17) {
    param_3 = (undefined1 *)0x16;
  }
  uVar4 = uStack_89c + 0x58;
  uVar6 = *param_4;
  if (bVar17) {
    param_3 = (undefined1 *)0xb;
  }
  if (!bVar17) {
    uVar11 = uVar11 << 1;
    uVar2 = uVar2 << 1;
  }
  uVar14 = uVar11 + uVar4;
  uVar10 = (uVar2 << 0x10) >> 0x18;
  uVar15 = (uVar11 << 0x10) >> 0x18;
  uVar7 = (uStack_89c << 0x10) >> 0x18;
  uVar4 = FUN_0c13665c(auStack_834,0x400,0x2c657a2d,0,0,0,0,0x18,0,0x18,0,0x40,0,0,0,
                       uStack_89c & 0xff,uVar7,uStack_89c & 0xff,uVar7,0x58,0,0,0,uVar11 & 0xff,
                       uVar15,uVar11 & 0xff,uVar15,uVar4 & 0xff,uVar4 * 0x10000 >> 0x18,0,0,
                       uVar2 & 0xff,uVar10,uVar2 & 0xff,uVar10,uVar14 & 0xff,
                       uVar14 * 0x10000 >> 0x18,0,0,param_3,0,param_3,0,uVar2 + uVar14 & 0xff,
                       (uVar2 + uVar14) * 0x10000 >> 0x18,0,0,0,0,0,0,0,0,0,0,uVar6 & 0xff,
                       (uVar6 << 0x10) >> 0x18,(uVar6 << 8) >> 0x18,uVar6 >> 0x18);
  if (uVar4 < 1000) {
    func_0x0c4349f0(auStack_834 + uVar4,auStack_864,0x18);
    uVar4 = uVar4 + 0x18;
  }
  uVar6 = uVar4 + uStack_89c;
  if (uVar6 < 0x401) {
    func_0x0c4349f0(auStack_834 + uVar4,puVar5,uStack_89c);
    (*pcRam200a19cc)(puStack_8a4);
    if (param_3 + uVar6 + uVar11 + uVar2 < (undefined1 *)0x400) {
      if (uVar9 == 0) {
        func_0x0c4349f0(auStack_834 + uVar6,iVar16,uVar11);
      }
      else {
        update_alarm_clock_cb(auStack_834 + uVar6,iVar16,uVar11 >> 1);
      }
      if (uVar9 == 0) {
        func_0x0c4349f0(auStack_834 + uVar6 + uVar11,iVar1,uVar2);
      }
      else {
        update_alarm_clock_cb(auStack_834 + uVar6 + uVar11,iVar1,uVar2 >> 1);
      }
      iVar1 = uVar6 + uVar11 + uVar2;
      if (uVar9 == 0) {
        func_0x0c4349f0(auStack_834 + iVar1,&uStack_434,param_3);
      }
      else {
        update_alarm_clock_cb(auStack_834 + iVar1,&uStack_434,(uint)param_3 >> 1);
      }
      param_3 = param_3 + iVar1;
      iVar1 = (*pcRam200a19d0)(param_3 + 1);
      if (iVar1 == 0) {
        iVar16 = 0x1b;
      }
      else {
        if (param_3 != (undefined1 *)0x0) {
          func_0x0c4349f0(iVar1,auStack_834,param_3);
        }
        iVar16 = 0;
        param_3[iVar1] = 0;
        on_notification_ota_destroy(param_5);
        param_5[1] = iVar1;
        param_5[2] = param_3;
        *param_5 = &UNK_0c1b3179;
      }
      delay_start_vibration(param_4);
      return iVar16;
    }
    uVar8 = 0x2c657ac4;
  }
  else {
    uVar8 = 0x2c657aa6;
  }
  FUN_0c12f298(param_1,uVar8);
  return 0x1b;
}


