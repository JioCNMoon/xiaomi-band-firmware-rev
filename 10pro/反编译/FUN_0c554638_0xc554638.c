// FUN_0c554638 @ 0xc554638  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c554638(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_98 [103];
  undefined4 uStack_31;
  undefined4 uStack_2d;
  undefined4 uStack_29;
  undefined4 uStack_25;
  undefined4 uStack_21;
  undefined4 uStack_1d;
  undefined1 uStack_19;
  
  func_0x0c4c8db0(auStack_98,0x2cd3661c,0x67);
  bRam2011c688 = (byte)param_1;
  uStack_19 = 0;
  uStack_31 = 0;
  uStack_2d = 0;
  uStack_29 = 0;
  uStack_25 = 0;
  uStack_21 = 0;
  uStack_1d = 0;
  FUN_0c130d20(6,0x2cbd44c8,0x2cbd4ddc,0x2cd364f0,param_1);
  uVar3 = 0x2011cb30;
  uVar4 = 0x2011ca95;
  iVar1 = iRam2011c684;
  uVar2 = uRam2011c68c;
  FUN_0c130d20(6,0x2cbd44e0,0x2cbd4ddc,0x2cd364f0,iRam2011c684,uRam2011c68c,0x2011cb30,0x2011ca95);
  if ((bRam2011c688 - 0x23 < 2) && (iRam2011c684 == 0)) {
    FUN_0c130d20(3,0x2cbd4530,0x2cbd4ddc,0x2cd364f0,iVar1,uVar2,uVar3,uVar4);
  }
  else {
    func_0x0c4c7f10(0x2011ca95,auStack_98);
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


