// FUN_0c554630 @ 0xc554630  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c554630(void)

{
  undefined4 in_r3;
  int unaff_r4;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_ac [103];
  undefined4 uStack_45;
  undefined4 uStack_41;
  undefined4 uStack_3d;
  undefined4 uStack_39;
  undefined4 uStack_35;
  undefined4 uStack_31;
  undefined1 uStack_2d;
  int iStack_28;
  undefined4 uStack_14;
  
  iStack_28 = (int)&uStack_14 + unaff_r4;
  uStack_14 = in_r3;
  func_0x0c4c8db0(auStack_ac,0x2cd3661c,0x67);
  bRam2011c688 = 0x11;
  uStack_2d = 0;
  uStack_45 = 0;
  uStack_41 = 0;
  uStack_3d = 0;
  uStack_39 = 0;
  uStack_35 = 0;
  uStack_31 = 0;
  FUN_0c130d20(6,0x2cbd44c8,0x2cbd4ddc,0x2cd364f0,0x11);
  uVar3 = 0x2011cb30;
  uVar4 = 0x2011ca95;
  iVar1 = iRam2011c684;
  uVar2 = uRam2011c68c;
  FUN_0c130d20(6,0x2cbd44e0,0x2cbd4ddc,0x2cd364f0,iRam2011c684,uRam2011c68c,0x2011cb30,0x2011ca95);
  if ((bRam2011c688 - 0x23 < 2) && (iRam2011c684 == 0)) {
    FUN_0c130d20(3,0x2cbd4530,0x2cbd4ddc,0x2cd364f0,iVar1,uVar2,uVar3,uVar4);
  }
  else {
    func_0x0c4c7f10(0x2011ca95,auStack_ac);
    func_0x0c4c8980(_FUN_0c554728,0,0x400);
    uRam2011cb70 = 1;
    if (bRam2011c688 == 0x26) {
      if ((iRam2011cb78 == 0) || (iRam2011cb74 == 0)) {
        FUN_0c130d20(3,0x2cbd454c,0x2cbd4ddc,0x2cd364f0,iVar1,uVar2,uVar3,uVar4);
        FUN_0c9a8f54(&UNK_0c614379);
      }
      else {
        FUN_0c9a8f54(&UNK_0c614379);
      }
    }
    FUN_0c9a8fc8(0x2011c680);
  }
  return;
}


