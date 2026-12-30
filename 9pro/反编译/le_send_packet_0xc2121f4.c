// le_send_packet @ 0xc2121f4  (thumb)

void le_send_packet(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  char *unaff_r5;
  int *unaff_r6;
  int iVar5;
  int unaff_r7;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  
  uVar1 = FUN_0c3be6a0();
  *(undefined4 *)(unaff_r5 + 0x10) = uVar1;
  FUN_0c3be6bc(uVar1,1);
  uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
  uVar1 = FUN_0c0645e0(0x2c6976a4);
  FUN_0c4340b0(uVar4,uVar1,0);
  iVar8 = *(int *)(unaff_r5 + 0x10);
  if ((iVar8 != 0) && (*unaff_r6 != 0)) {
    sVar7 = 0x3b;
    iVar5 = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0x200a31a8;
    do {
      iVar6 = 0;
      *(int *)(unaff_r7 + 4) = iVar5 * 8 + 0x2c699978;
      iVar9 = *(int *)(unaff_r7 + 8);
      *(undefined4 *)(unaff_r7 + 0xc) = 0x11;
      while( true ) {
        uVar1 = FUN_0c1deba0(iVar8);
        uVar4 = **(undefined4 **)(unaff_r7 + 4);
        *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
        ingore_call_or_msg(uVar1,uVar4);
        FUN_0c1baf42(uVar1,(int)*(short *)(unaff_r7 + 0xc),(int)sVar7);
        FUN_0c1bba44(uVar1,2);
        close_sync_timer(uVar1,&UNK_0c294581,7,iVar9);
        *(undefined4 *)(iRam200cab78 + (iVar6 + iVar5 * 2) * 4 + 100) = uVar1;
        uVar1 = FUN_0c1debbc(uVar1);
        FUN_0c1baf58(uVar1,0x38,0x25);
        uVar4 = async_cb();
        FUN_0c1c303a(uVar1,uVar4,0);
        uVar4 = FUN_0c2f3b20(0x200c9c9c);
        FUN_0c1c305a(uVar1,uVar4,0);
        FUN_0c1c304a(uVar1,0x99,0);
        FUN_0c1c308a(uVar1,2,0);
        get_connect_state(uVar1,3);
        if (iVar5 == 3) {
          uVar2 = 0x2c69831c;
          uVar4 = 0x2c698330;
        }
        else {
          uVar2 = 0x2c697a9d;
          uVar4 = 0x2c697ab0;
        }
        uVar4 = FUN_0c0645fa(uVar4,uVar2);
        vibrate_custom_timer_cb(uVar1,uVar4);
        FUN_0c1bafe2(uVar1,2,0,0x4d);
        iVar9 = iVar9 + 0x10;
        *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 0x9eU & 0xffff;
        if (iVar6 != 0) break;
        iVar6 = 1;
      }
      iVar5 = iVar5 + 1;
      sVar7 = sVar7 + 0x92;
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 0x20;
    } while (iVar5 != 4);
    uVar1 = FUN_0c1bf09c(iVar8);
    FUN_0c1baf42(uVar1,0,0x2ce);
    FUN_0c1b916c(uVar1,0x10);
    uVar4 = FUN_0c1c13a8();
    FUN_0c1c2f3a(uVar1,uVar4,0);
    FUN_0c1c2faa(uVar1,0);
  }
  func_0x0c4349c0(0x200caa90,0,0x10);
  iVar8 = weatherCurrentHumidity(0x2c69834e,0x2c698343);
  if ((iVar8 - 1U < 0x10) &&
     (iVar8 = weatherCurrentChanceOfRain(0x2c69834e,0x2c698343,0x200caa90,0x10), iVar8 - 1U < 0x10))
  {
    cVar3 = cRam200caa98;
    if (cRam200caa98 != '\0') {
      cVar3 = '\x01';
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c698367,0x2c6923b3,0x2c69937d);
    FUN_0c06b0e8(3,0x2c69838c,0x2c6923b3,0x2c699478);
    cVar3 = '\0';
  }
  *unaff_r5 = cVar3;
  uVar1 = FUN_0c1deba0(*(undefined4 *)(unaff_r5 + 0x18));
  *(undefined4 *)(unaff_r5 + 0x14) = uVar1;
  ingore_call_or_msg(uVar1,0x2c6983b3);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r5 + 0x14),5,0);
  if ((iRam200cab78 != 0) && (*(int *)(unaff_r5 + 0x18) != 0)) {
    uVar1 = lv_led();
    FUN_0c3bda96(uVar1,0x2c6983dd);
    FUN_0c1baf58(uVar1,0xa0,0x50);
    FUN_0c3bdaba(uVar1,0xff277af7);
    FUN_0c1c309a(uVar1,0x28,0);
    FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
    close_sync_timer(uVar1,&UNK_0c28e9b9,7,0);
    *(undefined4 *)(iRam200cab78 + 8) = uVar1;
  }
  FUN_0c1bba44(*(undefined4 *)(unaff_r5 + 0x10),1);
  FUN_0c3c8980(&UNK_0c2920b5);
  return;
}


