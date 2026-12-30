// __miwear_connect @ 0xc5545e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __miwear_connect(void)

{
  int *in_r3;
  int iVar1;
  uint unaff_r7;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_e4 [103];
  undefined4 uStack_7d;
  undefined4 uStack_79;
  undefined4 uStack_75;
  undefined4 uStack_71;
  undefined4 uStack_6d;
  undefined4 uStack_69;
  undefined1 uStack_65;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  
  iVar1 = *in_r3;
  uStack_5c = *(undefined4 *)(iVar1 + 0xc);
  uStack_58 = *(undefined4 *)(iVar1 + 0x10);
  iStack_4c = iVar1 + 0x14;
  uStack_48 = *(uint *)(iVar1 + 8) & ~unaff_r7;
  iStack_60 = (int)&iStack_4c + uStack_48;
  uStack_44 = uStack_58;
  func_0x0c4c8db0(auStack_e4,0x2cd3661c,0x67);
  bRam2011c688 = 0x11;
  uStack_65 = 0;
  uStack_7d = 0;
  uStack_79 = 0;
  uStack_75 = 0;
  uStack_71 = 0;
  uStack_6d = 0;
  uStack_69 = 0;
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
    func_0x0c4c7f10(0x2011ca95,auStack_e4);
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


