// FUN_0c5f0a94 @ 0xc5f0a94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f0a94(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uRam201249d8 = 0xffffffff;
  uRam201246d8 = 0;
  iVar1 = report_screen_on_count_power_event(0x200);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbfd258,0x2cbfc1cc);
  }
  else {
    iRam201249dc = async_complete_screen_state_change(0x134,1);
    if (iRam201249dc != 0) {
      func_0x0c4c8980(0x20124768,0,0x270);
      func_0x0c4c8980(0x201246e0,0,0x88);
      uRam200de708 = 10;
      FUN_0c21c9a0(0x20124768);
      FUN_0c223994(0x20124768,0x201246e0);
      FUN_0c223b84(0x201246e0,&UNK_0c6b0a59,1000,0,500,0);
      iVar2 = FUN_0c2265f8(0x20124768,iRam201249dc,0x2ccf2f54,&UNK_0c6b09b5);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cbfd2a0,0x2cbfc1cc);
      }
      else {
        Music(*(undefined4 *)(iRam201249dc + 0x88),20000);
        FUN_0c21b9a4(0x20124768,0);
        iVar2 = iRam201249dc;
        if (*(char *)(iRam201249dc + 0xa8) == '\x03') {
          FUN_0c67ddfc(*(undefined4 *)(iRam201249dc + 0xb4));
          FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xb0));
          FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xac));
          iVar3 = FUN_0c12a8bc(iVar1,0x200,0x2cbfd2e8);
          iVar2 = iRam201249dc;
          if (iVar3 < 0x201) {
            FUN_0c67ddfc(*(undefined4 *)(iRam201249dc + 0xc0));
            FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xbc));
            FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xb8));
            iVar4 = FUN_0c12a8bc(iVar1 + iVar3,0x200 - iVar3,0x2cbfd2e8);
            iVar2 = iRam201249dc;
            uVar5 = iVar4 + iVar3;
            if (uVar5 < 0x201) {
              FUN_0c67ddfc(*(undefined4 *)(iRam201249dc + 0xcc));
              FUN_0c67ddfc(*(undefined4 *)(iVar2 + 200));
              FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xc4));
              iVar3 = FUN_0c12a8bc(iVar1 + uVar5,0x200 - uVar5,0x2cbfd2e8);
              iVar2 = iRam201249dc;
              uVar5 = iVar3 + uVar5;
              if (uVar5 < 0x201) {
                FUN_0c67ddfc(*(undefined4 *)(iRam201249dc + 0xd8));
                FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xd4));
                FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xd0));
                iVar3 = FUN_0c12a8bc(iVar1 + uVar5,0x200 - uVar5,0x2cbfd2e8);
                iVar2 = iRam201249dc;
                uVar5 = iVar3 + uVar5;
                if (uVar5 < 0x201) {
                  FUN_0c67ddfc(*(undefined4 *)(iRam201249dc + 0xe4));
                  FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xe0));
                  FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xdc));
                  FUN_0c12a8bc(iVar1 + uVar5,0x200 - uVar5,0x2cbfd2e8);
                }
              }
            }
          }
          FUN_0c5ed29c(0x2cbfd2fc);
          FUN_0c5ed29c(_FUN_0c5f0d58,iVar1);
          func_0x0c4c8980(iVar1,0,0x200);
          iVar2 = iRam201249dc;
          FUN_0c67ddfc(*(undefined4 *)(iRam201249dc + 0xf0));
          FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xec));
          FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xe8));
          iVar3 = FUN_0c12a8bc(iVar1,0x200,0x2cbfd2e8);
          iVar2 = iRam201249dc;
          if (iVar3 < 0x201) {
            FUN_0c67ddfc(*(undefined4 *)(iRam201249dc + 0xfc));
            FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xf8));
            FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xf4));
            iVar4 = FUN_0c12a8bc(iVar1 + iVar3,0x200 - iVar3,0x2cbfd2e8);
            iVar2 = iRam201249dc;
            uVar5 = iVar4 + iVar3;
            if (uVar5 < 0x201) {
              FUN_0c67ddfc(*(undefined4 *)(iRam201249dc + 0x108));
              FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x104));
              FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x100));
              iVar3 = FUN_0c12a8bc(iVar1 + uVar5,0x200 - uVar5,0x2cbfd2e8);
              iVar2 = iRam201249dc;
              uVar5 = iVar3 + uVar5;
              if (uVar5 < 0x201) {
                FUN_0c67ddfc(*(undefined4 *)(iRam201249dc + 0x114));
                FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x110));
                FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x10c));
                iVar3 = FUN_0c12a8bc(iVar1 + uVar5,0x200 - uVar5,0x2cbfd2e8);
                iVar2 = iRam201249dc;
                uVar5 = iVar3 + uVar5;
                if (uVar5 < 0x201) {
                  FUN_0c67ddfc(*(undefined4 *)(iRam201249dc + 0x120));
                  FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x11c));
                  FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x118));
                  FUN_0c12a8bc(iVar1 + uVar5,0x200 - uVar5,0x2cbfd2e8);
                }
              }
            }
          }
          FUN_0c5ed29c(_FUN_0c5f0d58,iVar1);
        }
        else {
          uRam200de708 = 0;
          FUN_0c130d20(3,0x2cbfd2cc,0x2cbfc1cc);
        }
      }
      FUN_0c2266f8(iRam201249dc);
      aod_alarm_cb(iVar1);
      aod_alarm_cb(iRam201249dc);
      iRam201249dc = 0;
      uRam201249d8 = 0;
      FUN_0c21e860(0x20124768);
      return 1;
    }
    FUN_0c130d20(3,0x2cbfd278,0x2cbfc1cc);
    aod_alarm_cb(iVar1);
  }
  uRam201249d8 = 0;
  return 0;
}


