// FUN_0c2bda44 @ 0xc2bda44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2bda44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c6d7b1c,0x2c6d9425,0x2c6d97e5,param_4);
  uRam200cf6a8 = param_1;
  uVar2 = FUN_0c1deba0(param_2);
  puVar1 = _FUN_0c2bdae0;
  *_FUN_0c2bdae0 = uVar2;
  ingore_call_or_msg(uVar2,0x2c6d7a51);
  FUN_0c1bafe2(*puVar1,2,0,0x18);
  uRam200cf628 = FUN_0c1bf09c(param_2);
  FUN_0c1baf58(uRam200cf628,0x150,0x27d1);
  FUN_0c1c2f3a(uRam200cf628,0xff000000,0);
  FUN_0c1c2faa(uRam200cf628,0);
  FUN_0c1f0074(uRam200cf628,0);
  nuttx_audio_decode_open(uRam200cf628,0);
  FUN_0c1bafe2(uRam200cf628,2,0,0x80);
  alarm_close_all_once_reminder(uRam200cf628,param_3);
  return;
}


