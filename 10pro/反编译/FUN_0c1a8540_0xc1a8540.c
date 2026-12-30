// FUN_0c1a8540 @ 0xc1a8540  (thumb)

undefined4 FUN_0c1a8540(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 0x14) = param_4;
  *(char *)(param_3 + 4) = (char)param_4;
  *(undefined4 *)(unaff_r4 + 4) = param_1;
  if (param_2 != 0) {
    iVar1 = *(int *)(unaff_r4 + 0x38);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x70) != 0)) {
      FUN_0c1996f0(*(int *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x74));
      aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r4 + 0x38) + 0x70));
      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(*(int *)(unaff_r4 + 0x38) + 0x70) = uVar2;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x38) + 0x74) = uVar2;
    }
    FUN_0c1996f0(*(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x70),
                 *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x74));
    aod_alarm_cb(*(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x70));
    *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x70) = 0;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x74) = 0;
    iVar1 = async_complete_screen_state_change(1);
    if (iVar1 == 0) {
      FUN_0c1a39a0();
      return 0xffff8100;
    }
    func_0x0c4c8db0(iVar1,unaff_r9 + 6);
    *(int *)(*(int *)(unaff_r4 + 0x3c) + 0x70) = iVar1;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x74) = unaff_r5;
    *(uint *)(*(int *)(unaff_r4 + 0x3c) + 0x78) =
         unaff_r8 << 0x18 | (unaff_r8 >> 8 & 0xff) << 0x10 | (unaff_r8 >> 0x10 & 0xff) << 8 |
         unaff_r8 >> 0x18;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x14) = 0;
  }
  return 0;
}


