// FUN_0c231ba8 @ 0xc231ba8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c231ba8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  int unaff_r6;
  
  iVar3 = *unaff_r4;
  if (unaff_r6 == 0) {
    if (iVar3 == 0) {
      FUN_0c06b0e8(6,0x2c6a2b61,0x2c6a2d1d,0x2c6a47d9);
      FUN_0c231768();
    }
    else {
      FUN_0c1c2cf2(iVar3);
      uVar1 = FUN_0c1deba0(iVar3);
      ingore_call_or_msg(uVar1,_FUN_0c231cf4);
      FUN_0c06b0e8(6,0x2c6a2b81,0x2c6a2d1d,0x2c6a47d9);
      FUN_0c1bafe2(uVar1,2);
      uVar1 = FUN_0c1debbc(iVar3);
      FUN_0c2eee14(uVar1,0x200c90a8,0xff);
      FUN_0c1b913a(uVar1,0x130);
      get_connect_state(uVar1);
      uVar2 = FUN_0c0645e0(0x2c6a2b9a);
      vibrate_custom_timer_cb(uVar1,uVar2);
      FUN_0c1c308a(uVar1,2);
      FUN_0c1bafe2(uVar1,2);
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c6a2b3f,0x2c6a2d1d,0x2c6a4c02);
    uVar1 = FUN_0c3bdbdc(iVar3);
    FUN_0c1baf58(uVar1,0x150,0x1e0);
    FUN_0c3be6bc(uVar1,1);
    FUN_0c43401c(uVar1,6);
    nuttx_audio_decode_open(uVar1,8);
    FUN_0c1c2eea(uVar1,0);
    FUN_0c1c2efa(uVar1,0);
    FUN_0c1c2f4a(uVar1,0);
    uRam200a40b0 = unaff_r5;
    FUN_0c3bdbf8(uVar1);
    FUN_0c1bafe2(uVar1,2,0,0xc);
    is_group_def(uVar1);
  }
  return;
}


