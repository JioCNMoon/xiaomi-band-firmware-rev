// FUN_0c0f0354 @ 0xc0f0354  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f0354(int param_1)

{
  code *pcVar1;
  
  FUN_0c09996e(*(undefined4 *)(param_1 + 0x1c));
  pcVar1 = *(code **)(*(int *)(param_1 + 0x2c) + 0x60);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  FUN_0c06b0e8(6,0x2c647480,0x2c7439c5,0x2c64a257);
  if (*(int *)(_FUN_0c0f03a8 + 0x2c) << 0x1d < 0) {
    FUN_0c09996e();
  }
  FUN_0c099a74(_FUN_0c0f03a8,&UNK_0c170255,10800000,0,10800000,0);
  return 0;
}


