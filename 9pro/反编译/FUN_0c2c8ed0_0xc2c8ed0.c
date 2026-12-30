// FUN_0c2c8ed0 @ 0xc2c8ed0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c8ed0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c06b0e8(param_1,0x2c6daeda);
  *(char *)(unaff_r7 + 7) = (char)unaff_r4;
  FUN_0c11f9fc(0x200bd12c,0x17,unaff_r7 + 7);
  iRam200d0050 = unaff_r4;
  if (unaff_r5 == 0) {
    uVar3 = 0x2c63b1de;
  }
  else {
    iVar2 = FUN_0c2c8dfc(0x200cffac);
    if (-1 < iVar2) {
      FUN_0c06b0e8(6,0x2c6daf1d,0x2c6526b4,0x2c6dcb6c);
      piVar1 = _FUN_0c2c9064;
      uRam200cffbf = 0;
      uRam200cffbe = 0;
      *_FUN_0c2c9064 = unaff_r5;
      uRam200cffbc = 0;
      num_connects(0);
      FUN_0c2c53f0();
      iRam200d00d8 = FUN_0c3be8b4(*piVar1);
      *(undefined1 *)(iRam200d00d8 + 0x5b) = 1;
      FUN_0c3bea8c();
      FUN_0c1c2f4a(iRam200d00d8,0xff,0);
      FUN_0c42bff8();
      FUN_0c3be6bc(iRam200d00d8,0);
      lv_calendar(iRam200d00d8);
      uRam200cffe8 = bg_grad_stop(0x2bfffa,&UNK_0c345235,0,0);
      uRam200cffe0 = bg_grad_stop(0x2bffff,&UNK_0c349d59,0,0);
      if (0x12 < iRam200d0050) {
        if (iRam200d0054 == 0) {
          iRam200d0054 = FUN_0c071170(0x58);
          capture_notify(uRam200c8d8c,iRam200d0054);
        }
        FUN_0c099a74(iRam200d0054,&UNK_0c3449a5,9000,0);
      }
      uRam200cffec = bg_grad_stop(0x2bfffe,&UNK_0c347c71,0);
      uRam200cfff0 = bg_grad_stop(0x2bffef,&UNK_0c349fbd,0);
      FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dcb6c);
      return;
    }
    uVar3 = 0x2c68ae73;
  }
  FUN_0c06b0e8(3,uVar3,0x2c6526b4,0x2c6dcb6c);
  return;
}


