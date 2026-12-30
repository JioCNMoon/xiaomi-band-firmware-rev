// FUN_0c0e3250 @ 0xc0e3250  (thumb)

undefined4 FUN_0c0e3250(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r5;
  ushort *unaff_r6;
  
  if (param_1 == (ushort *)0x0) {
    FUN_0c124180(0x2cb243e8,0x307,0,param_4,param_4);
LAB_0c0e32d2:
    FUN_0c124180(0x2cb243e8,0x308);
LAB_0c0e32dc:
    FUN_0c124180(0x2cb243e8,0x309);
LAB_0c0e32e6:
    FUN_0c124180(0x2cb243e8,0x30a);
LAB_0c0e32f0:
    FUN_0c124180(0x2cb243e8,0x30f);
  }
  else {
    if (*param_1 == 0) goto LAB_0c0e32d2;
    if (*(int *)(param_1 + 2) == 0) goto LAB_0c0e32dc;
    if (*(int *)(param_1 + 6) == 0) goto LAB_0c0e32e6;
    if (*(int *)(param_1 + 8) == 0) goto LAB_0c0e32f0;
    uVar3 = (uint)param_1[4];
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    if (uVar3 == 0) {
      return 0;
    }
    uVar2 = (uint)param_1[5];
    if (uVar2 == 0) {
      param_1[5] = 1;
LAB_0c0e328e:
      unaff_r6 = param_1 + 0xc;
      cache_add_internal_no_lock(unaff_r6);
      param_1[0x2c] = 0xffff;
      param_1[0x2d] = 0xffff;
      param_1[0x2e] = 0xffff;
      param_1[0x2f] = 0xffff;
      param_1[0x2a] = 0;
      unaff_r5 = (uint)*param_1 * (uint)param_1[4];
      iVar1 = report_screen_on_count_power_event(unaff_r5);
      *(int *)(param_1 + 0x28) = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
      goto LAB_0c0e3306;
    }
    if ((uVar2 <= uVar3) && ((uVar3 - uVar2 * (uVar3 / uVar2) & 0xffff) == 0)) goto LAB_0c0e328e;
  }
  FUN_0c124180(0x2cb243e8,0x321,0);
LAB_0c0e3306:
  FUN_0c130d20(3,0x2cb24438,0x2ccbe3fc,unaff_r5);
  lv_cache_create(unaff_r6);
  return 0xfffffff4;
}


