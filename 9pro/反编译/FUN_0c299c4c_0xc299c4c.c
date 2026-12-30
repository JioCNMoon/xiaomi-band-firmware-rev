// FUN_0c299c4c @ 0xc299c4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c299c4c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  undefined1 auStack_8c [20];
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined1 auStack_6c [20];
  undefined *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined1 auStack_4c [20];
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 auStack_2c [24];
  
  iVar3 = *piRam200b9684;
  if (*piRam200b9684 == 0) {
    FUN_0c06b0e8(6,0x2c6c8f88,0x2c6a40c4,0x2c6c9c51);
    *piRam200b9684 = piRam200b9684[1];
    iVar3 = *piRam200b9684;
    if (iVar3 == 0) {
      iRam200cec8c = iVar3;
      return;
    }
  }
  iRam200cec8c = iVar3;
  uVar1 = FUN_0c1deba0(param_1);
  uVar2 = FUN_0c29b200(*(undefined2 *)(iRam200cec8c + 200));
  ingore_call_or_msg(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,9,0);
  FUN_0c471dd4(&puStack_38);
  iVar3 = func_0x0c434c78(&puStack_38,0x2c6af562);
  uRam200a9fac = iVar3 == 0;
  iVar3 = iRam200cec8c;
  if ((iRam200cec8c != 0) && (iVar3 = FUN_0c06683a(iRam200cec8c + 0xa3,0x2c6c8fa4), iVar3 != 0)) {
    iVar3 = 1;
  }
  uRam200a9f58 = (undefined1)iVar3;
  FUN_0c0669b4(0x200cec94,0x2c6cd0d5);
  FUN_0c06b0e8(6,_FUN_0c299e3c,0x2c6a40c4,0x2c6c9c51,cRam200aa3e4);
  if (cRam200aa3e4 == '\0') {
    iRam200cec90 = FUN_0c3be8b4(param_1);
    if (iRam200cec90 != 0) {
      FUN_0c1c2f4a(iRam200cec90,0,0);
      iVar3 = iRam200cec90;
      *(undefined1 *)(iRam200cec90 + 0x5b) = 0;
      FUN_0c3bea8c(iVar3,1);
      func_0x0c4349c0(auStack_2c,0,0x14);
      puStack_38 = &UNK_0c3142a5;
      puStack_34 = &UNK_0c312825;
      puStack_30 = &UNK_0c3122d9;
      func_0x0c4349c0(auStack_4c,0,0x14);
      puStack_58 = &UNK_0c3142cd;
      puStack_54 = &UNK_0c312841;
      puStack_50 = &UNK_0c3122ed;
      func_0x0c4349c0(auStack_6c,0,0x14);
      puStack_78 = &UNK_0c3142f5;
      puStack_74 = &UNK_0c31285d;
      puStack_70 = &UNK_0c3125fd;
      func_0x0c4349c0(auStack_8c,0,0x14);
      puStack_98 = &UNK_0c31431d;
      puStack_94 = &UNK_0c312879;
      puStack_90 = &UNK_0c314369;
      FUN_0c3be8d0(iRam200cec90,&puStack_38);
      FUN_0c3be8d0(iRam200cec90,&puStack_58);
      FUN_0c3be8d0(iRam200cec90,&puStack_78);
      FUN_0c3be8d0(iRam200cec90,&puStack_98);
      FUN_0c3be6bc(iRam200cec90,1);
      FUN_0c3beb90(iRam200cec90,4);
      lv_calendar(iRam200cec90);
      if (iRam200cecb8 != 0) {
        FUN_0c3bff20(iRam200cec90,(int)(short)iRam200cecb8,0);
      }
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c6c8fc5,0x2c6a40c4,0x2c6c9c51,iRam200cecb8);
    if (iRam200cecb8 == 2) {
      FUN_0c42f318(param_1);
    }
    else if (iRam200cecb8 == 3) {
      FUN_0c42cc8c();
    }
    else if (iRam200cecb8 == 1) {
      time_date_to_sec();
    }
    else {
      quickapp_launch_app();
    }
    cRam200aa3e4 = '\0';
  }
  return;
}


