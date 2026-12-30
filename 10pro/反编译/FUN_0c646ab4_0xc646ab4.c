// FUN_0c646ab4 @ 0xc646ab4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c646c8c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c646ab4(void)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int in_r12;
  
  iVar3 = 0x2012648c;
  func_0x0c4c8980(_FUN_0c646b50,0,0x2c);
  if (iRam2012648c == 0) {
    iVar2 = report_screen_on_count_power_event(0x88);
    iRam2012648c = iVar2;
    if (iVar2 != 0) {
      uVar1 = FUN_0c641480();
      FUN_0c223994(uVar1,iRam2012648c);
      goto joined_r0x0c646b10;
    }
  }
  else {
joined_r0x0c646b10:
    if (iRam20126490 == 0) {
      iVar3 = 0x20126490;
      iVar2 = report_screen_on_count_power_event(0x88);
      iRam20126490 = iVar2;
      if (iVar2 == 0) goto LAB_0c646b40;
      uVar1 = FUN_0c641480();
      FUN_0c223994(uVar1,iRam20126490);
    }
    iVar3 = 0x20126488;
    if (iRam20126488 != 0) {
LAB_0c646ad4:
      FUN_0c2ea0ac(0x20126494,0x200df30c);
      return 0;
    }
    iRam20126488 = report_screen_on_count_power_event(0x88);
    if (iRam20126488 != 0) {
      uVar1 = FUN_0c641480();
      FUN_0c223994(uVar1,iRam20126488);
      goto LAB_0c646ad4;
    }
    iVar2 = FUN_0c124180(0x2cc1280c,0x6e0,0);
  }
  iVar2 = FUN_0c124180(0x2cc1280c,0x6d6,iVar2);
LAB_0c646b40:
  FUN_0c124180(0x2cc1280c,0x6db);
  *(int *)(extraout_r1 + 0x48) = iVar3;
  *(int *)(iVar3 + 0x48) = iVar3;
  *(undefined4 *)(iVar2 + 0x48) = 0x12;
  *(undefined4 *)(extraout_r1 + 0x48) = 0x12;
  SignedSaturate(in_r12 << 8,0xd);
  SignedDoesSaturate(in_r12 << 8,0xd);
  *(int *)(iVar2 + 0x48) = iVar3;
  iVar3 = FUN_0c2ea0f0(0x20126494);
  if (iVar3 == 0) {
    uVar1 = 0x2cb31d9c;
  }
  else {
    uVar1 = FUN_0c2ea110(0x20126494);
  }
  FUN_0c130d20(6,0x2cc131b0,0x2cb9da58,0x2cd4a008,uVar1,0x12,0x2cc12f28);
  FUN_0c2ea144(0x20126494,0x12,extraout_r1);
  return 0;
}


