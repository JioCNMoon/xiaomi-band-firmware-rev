// FUN_0c43bd30 @ 0xc43bd30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43bd30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  byte *unaff_r11;
  
  watch_sport_swim_outdoor();
  uVar1 = FUN_0c3c8430();
  FUN_0c1baf58(uVar1,100,0x14);
  FUN_0c1dbc78(uVar1);
  FUN_0c1dbc38(uVar1);
  FUN_0c1c2f3a(uVar1,0xff222222);
  FUN_0c1c2f4a(uVar1,0xff);
  FUN_0c1c2f3a(uVar1);
  FUN_0c1c309a(uVar1,10);
  FUN_0c1c309a(uVar1,10,0x20000);
  watch_sport_swim_outdoor(uVar1);
  uVar2 = FUN_0c1deba0();
  ingore_call_or_msg(uVar2,0x2c76f602);
  FUN_0c44f130(uVar2,0xff);
  FUN_0c44f140(uVar2,0xff222222);
  watch_sport_swim_outdoor(uVar2,uVar1,0x14,6);
  if (*(int *)(unaff_r7 + 4) < 0x32) {
    FUN_0c1dbc38();
    ingore_call_or_msg();
  }
  else {
    if (*(int *)(unaff_r7 + 4) == 0x32) {
      FUN_0c1dbc38();
    }
    else {
      if (99 < *(int *)(unaff_r7 + 4)) {
        if (*(int *)(unaff_r7 + 4) == 100) {
          FUN_0c1dbc38();
          FUN_0c1dbc38(uVar1,*(undefined4 *)(unaff_r7 + 4));
          ingore_call_or_msg();
          FUN_0c44f140();
          ingore_call_or_msg(uVar2,0x2c76f62b);
          FUN_0c44f140(uVar2);
        }
        goto FUN_0c43be18;
      }
      FUN_0c1dbc38();
      FUN_0c1dbc38(uVar1,(*(int *)(unaff_r7 + 4) + -0x32) * 2);
    }
    ingore_call_or_msg();
    FUN_0c44f140();
  }
  ingore_call_or_msg(uVar2,0x2c76f602);
FUN_0c43be18:
  if (*unaff_r11 - 1 < 2) {
    FUN_0c1bbaba();
  }
  else {
    FUN_0c1bba44();
  }
  FUN_0c0645e0(_FUN_0c43b368);
  uVar1 = FUN_0c22735c();
  close_sync_timer();
  watch_sport_swim_outdoor(uVar1);
  return;
}


