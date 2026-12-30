// FUN_0c23354c @ 0xc23354c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23354c(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  int iVar8;
  
  FUN_0c1bafe2();
  FUN_0c2ea340(unaff_r7 + 0xc,9);
  if (*(char *)(unaff_r7 + 0xc) == '\x01') {
    if (*(int *)(unaff_r6 + 4) < 0xc) {
      check_support_language();
      uVar2 = 0x2c6a35cd;
    }
    else {
      check_support_language();
      uVar2 = 0x2c6a35c2;
    }
    FUN_0c0645e0(uVar2);
  }
  else {
    check_support_language();
  }
  vibrate_custom_timer_cb();
  iVar3 = FUN_0c1debbc();
  uVar7 = 0;
  get_connect_state(iVar3,3);
  FUN_0c2eee14(iVar3,0x200ca518,0x99,0);
  FUN_0c1c308a(iVar3,1,0);
  FUN_0c1c303a(iVar3,0xff000000,0);
  FUN_0c1baf58(iVar3,0xcc,0x1d);
  FUN_0c1bafe2(iVar3,1,0x14,0x6b);
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  func_0x0c4349c0(unaff_r7 + 0x18,0,0x3c);
  iVar6 = *(int *)(unaff_r6 + 0x14);
  uVar2 = _FUN_0c233730;
  if (iVar6 != 0) {
    if (iVar6 == 0x7f) {
      uVar2 = 0x2c6a35e3;
    }
    else if (iVar6 == 0x100) {
      uVar2 = 0x2c6a35f3;
    }
    else {
      if (iVar6 != 0x200) {
        uVar2 = FUN_0c2381b4();
        iVar6 = 0;
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        do {
          uVar1 = uVar7 & 0xff;
          uVar7 = uVar7 + 1;
          if ((*(int *)(unaff_r6 + 0x14) >> uVar1 & 1U) != 0) {
            if (*(int *)(unaff_r7 + 4) < 2) {
              iVar5 = 0x2c696d84;
            }
            else {
              iVar5 = 0x2c694f94;
            }
            uVar2 = FUN_0c0645e0(*(undefined4 *)(iVar5 + (uVar7 % 7) * 4));
            FUN_0c068350(iVar6 * 0x1e + unaff_r7 + 0x54,0x1e,0x2c64bb12,uVar2);
            iVar6 = iVar6 + 1;
          }
        } while (uVar7 != 7);
        iVar8 = unaff_r7 + 0x54;
        for (iVar5 = 0; iVar6 != iVar5; iVar5 = iVar5 + 1) {
          FUN_0c0665b6(unaff_r7 + 0x14,iVar8);
          iVar8 = iVar8 + 0x1e;
        }
        goto LAB_0c2335f8;
      }
      uVar2 = 0x2c6a3601;
    }
  }
  uVar2 = FUN_0c0645e0(uVar2);
  FUN_0c068350(unaff_r7 + 0x14,0x40,0x2c64bb12,uVar2);
LAB_0c2335f8:
  if (iVar3 != 0) {
    vibrate_custom_timer_cb(iVar3,unaff_r7 + 0x14);
  }
  uVar2 = FUN_0c1deba0();
  if (*(char *)(unaff_r6 + 8) == '\0') {
    uVar4 = 0x2c6a3511;
  }
  else {
    uVar4 = 0x2c6a34ed;
  }
  ingore_call_or_msg(uVar2,uVar4);
  FUN_0c1bafe2(uVar2,1,0xe3,0x91);
  FUN_0c1bba44(uVar2,2);
  close_sync_timer(uVar2,&UNK_0c2aea5d,7,1);
  FUN_0c1f0008();
  return;
}


