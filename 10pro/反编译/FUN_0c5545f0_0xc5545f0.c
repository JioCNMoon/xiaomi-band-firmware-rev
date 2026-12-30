// FUN_0c5545f0 @ 0xc5545f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5545f0(void)

{
  int *in_r3;
  int iVar1;
  uint unaff_r7;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_c0 [103];
  undefined4 uStack_59;
  undefined4 uStack_55;
  undefined4 uStack_51;
  undefined4 uStack_4d;
  undefined4 uStack_49;
  undefined4 uStack_45;
  undefined1 uStack_41;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  
  iVar1 = *in_r3;
  uStack_38 = *(undefined4 *)(iVar1 + 0xc);
  uStack_34 = *(undefined4 *)(iVar1 + 0x10);
  iStack_28 = iVar1 + 0x14;
  uStack_24 = *(uint *)(iVar1 + 8) & ~unaff_r7;
  iStack_3c = (int)&iStack_28 + uStack_24;
  uStack_20 = uStack_34;
  func_0x0c4c8db0(auStack_c0,0x2cd3661c,0x67);
  bRam2011c688 = 0x11;
  uStack_41 = 0;
  uStack_59 = 0;
  uStack_55 = 0;
  uStack_51 = 0;
  uStack_4d = 0;
  uStack_49 = 0;
  uStack_45 = 0;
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
    func_0x0c4c7f10(0x2011ca95,auStack_c0);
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


