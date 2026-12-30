// FUN_0c0e2af4 @ 0xc0e2af4  (thumb)

int FUN_0c0e2af4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 in_CY;
  bool bVar8;
  undefined8 uVar9;
  undefined1 auStack_b0 [32];
  uint uStack_90;
  int iStack_8c;
  
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 != 0) {
    iVar1 = lv_cache_entry_dec_ref(iVar5);
    if (iVar1 == 0) {
      if (*(char *)(iVar5 + 0x22) == '\0') {
        iVar1 = -5;
      }
      else {
        *(char *)(iVar5 + 0x22) = *(char *)(iVar5 + 0x22) + -1;
      }
      FUN_0c12697c(iVar5);
    }
    return iVar1;
  }
  iVar5 = FUN_0c124180(0x2cb241a8,0x98,0);
  bVar8 = 0xb1 < unaff_r4;
  uVar6 = *(uint *)((iVar5 - (uint)!(bool)in_CY) + 0x18);
  if (uVar6 != 0) {
    iVar5 = lv_cache_entry_dec_ref(uVar6);
    if (iVar5 == 0) {
      if (*(char *)(uVar6 + 0x22) == -1) {
        iVar5 = -0x18;
      }
      else {
        *(char *)(uVar6 + 0x22) = *(char *)(uVar6 + 0x22) + '\x01';
      }
      FUN_0c12697c(uVar6);
    }
    return iVar5;
  }
  uVar9 = FUN_0c124180(0x2cb241a8,0x73);
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  iVar5 = (int)uVar9 - (uint)!bVar8;
  if (((iVar5 == 0) || (iVar1 == 0)) || (uVar6 == 0)) {
    iVar5 = -0x16;
  }
  else {
    iVar2 = FUN_0c111df0(iVar1,auStack_b0,1);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb24260,0x2ccbe304,iVar1,iVar2);
      return iVar2;
    }
    if ((int)(iStack_8c - (uint)(uStack_90 < unaff_r4)) < (int)(uint)(uStack_90 - unaff_r4 < uVar6))
    {
      FUN_0c130d20(3,0x2cb24284,0x2ccbe304);
      return -0x22;
    }
    iVar2 = screen_init(0x48);
    if (iVar2 == 0) {
      return -0xc;
    }
    cache_add_internal_no_lock();
    uVar3 = FUN_0c67e758(uStack_90 - unaff_r4,iStack_8c - (uint)(uStack_90 < unaff_r4),uVar6,0);
    *(short *)(iVar2 + 0x20) = (short)uVar6;
    *(uint *)(iVar2 + 0x18) = unaff_r4;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
    iVar7 = iVar2 + 0x28;
    if ((((uint)&stack0xfffffff0 & 0xff) == 0) &&
       (iVar4 = FUN_0c11083c(iVar7,iVar1,0x403), -1 < iVar4)) {
      *(undefined1 *)(iVar2 + 0x23) = 1;
    }
    else {
      iVar4 = FUN_0c11083c(iVar7,iVar1,0x401);
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2cb242b0,0x2ccbe304,iVar1,iVar4);
        goto LAB_0c0e2c3a;
      }
    }
    iVar4 = FUN_0c0f0048(iVar5,0x2ccbe30c,0,iVar2);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2cb242d4,0x2ccbe304,-iVar4);
      FUN_0c10ec54(iVar7);
LAB_0c0e2c3a:
      lv_cache_create(iVar2);
      aod_alarm_cb(iVar2);
      return iVar4;
    }
    iVar5 = 0;
  }
  return iVar5;
}


