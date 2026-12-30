// FUN_0c2c8e90 @ 0xc2c8e90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c8e90(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uStack_19;
  
  FUN_0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6dcb6c);
  if (param_3 == (int *)0x0) {
    FUN_0c06b0e8(6,0x2c6daeda,0x2c6526b4,0x2c6dcb6c);
    uStack_19 = 0;
    FUN_0c11f9fc(0x200bd12c,0x17,&uStack_19);
    iRam200d0050 = 0;
  }
  else {
    iRam200d0050 = *param_3;
  }
  if (param_2 == 0) {
    uVar4 = 0x2c77eb99;
    uVar3 = 0x2c63b1de;
  }
  else {
    iVar2 = FUN_0c2c8dfc(0x200cffac);
    if (-1 < iVar2) {
      FUN_0c06b0e8(6,0x2c6daf1d,0x2c6526b4,0x2c6dcb6c,iRam200d0050,uRam200cffac);
      piVar1 = _FUN_0c2c9064;
      uRam200cffbf = 0;
      uRam200cffbe = 0;
      *_FUN_0c2c9064 = param_2;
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
        FUN_0c099a74(iRam200d0054,&UNK_0c3449a5,9000,0,0,0);
      }
      uRam200cffec = bg_grad_stop(0x2bfffe,&UNK_0c347c71,0);
      uRam200cfff0 = bg_grad_stop(0x2bffef,&UNK_0c349fbd,0);
      FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dcb6c);
      return;
    }
    uVar4 = 0x2c6daefb;
    uVar3 = 0x2c68ae73;
  }
  FUN_0c06b0e8(3,uVar3,0x2c6526b4,0x2c6dcb6c,uVar4);
  return;
}


