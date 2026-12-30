// FUN_0c2c848c @ 0xc2c848c  (thumb)

void FUN_0c2c848c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  int unaff_r9;
  
  check_support_language();
  FUN_0c1c308a();
  uVar1 = FUN_0c1debbc();
  FUN_0c4336dc();
  FUN_0c1baf58(uVar1,0x130,0x30);
  uVar2 = FUN_0c0645e0(0x2c6dac12);
  check_support_language(uVar1,0x2c6dac1e,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  iVar3 = FUN_0c1debbc();
  FUN_0c2eee14(iVar3,0x200c9098,0xff,0);
  FUN_0c1baf58(iVar3,0x130,0x20);
  uVar2 = FUN_0c0645e0(0x2c6dac26);
  vibrate_custom_timer_cb(iVar3,uVar2);
  FUN_0c1c308a(iVar3,2,0);
  FUN_0c1bafe2(iVar3,2,0,0x169);
  FUN_0c1c303a(iVar3,0xffffa900,0);
  uVar2 = FUN_0c1deba0();
  ingore_call_or_msg(uVar2,0x2c6da22c);
  iVar4 = FUN_0c4865bc(*(undefined4 *)(unaff_r9 + 0x10),*(undefined4 *)(unaff_r9 + 0x14),0,
                       0x40240000);
  if (iVar4 == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    FUN_0c1bafe2();
    FUN_0c1bafe2(uVar1,2,*(undefined4 *)(unaff_r7 + 4),0x149);
    FUN_0c1bafe2(uVar2,2,*(undefined4 *)(unaff_r7 + 4),0x5a);
    FUN_0c1bba44(iVar3,1);
  }
  else {
    FUN_0c1bafe2();
    FUN_0c1bafe2(uVar1,2,0,0x139);
    FUN_0c1bafe2(uVar2,2,0,0x4a);
    if (*(int *)(iVar3 + 0x1c) << 0x1f < 0) {
      FUN_0c1bbaba(iVar3,1);
    }
  }
  FUN_0c06b0e8(6,0x2c6a2084,0x2c6dab2f,0x2c6dcd2f);
  return;
}


