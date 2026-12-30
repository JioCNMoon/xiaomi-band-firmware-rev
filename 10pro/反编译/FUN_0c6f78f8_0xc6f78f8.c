// FUN_0c6f78f8 @ 0xc6f78f8  (thumb)

void FUN_0c6f78f8(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_68;
  undefined1 auStack_64 [36];
  undefined1 auStack_40 [52];
  
  if (iRam20138b50 == 0) {
    FUN_0c4227b0(0x2ccd2d22);
  }
  else {
    FUN_0c6f78a0();
    if ((iRam20138b4c == 0) || (iRam20138ac8 == 0)) {
      uStack_68 = 0x20;
      iRam20138b4c = 0x7f;
      iRam20138ac8 = 0x7f;
      func_0x0c4c8980(auStack_64,0);
      lvx_notification_start_reminder(auStack_64,&uStack_68);
      uVar2 = FUN_0c42265c();
      FUN_0c12a8bc(0x20138a48,0x7f,0x2ccd2d50,auStack_64,uVar2);
      iRam20138ac8 = func_0x0c4c85b0(0x20138a48);
      if (iRam20138ac8 == 0) {
        FUN_0c4227b0(0x2ccd2d58);
      }
      else {
        FUN_0c6f89de(auStack_40,iRam20138ac8);
        iVar1 = FUN_0c6f8dc0(auStack_40,0x20138a48,iRam20138ac8,auStack_64,uStack_68,
                             iRam20138b50 + 0x110,0x82,iRam20138b50 + 0x196,0x40,0x20138acc,
                             0x20138b4c);
        if (iVar1 != 0) {
          iRam20138b4c = 0;
          iRam20138ac8 = 0;
          FUN_0c4227b0(0x2ccd2d8e,iVar1);
        }
        FUN_0c6f8a5a(auStack_40);
      }
    }
  }
  return;
}


