// FUN_0c1e96c4 @ 0xc1e96c4  (thumb)

undefined4 FUN_0c1e96c4(int param_1)

{
  code *pcVar1;
  
  FUN_0c280a18(*(undefined4 *)(param_1 + 0x20));
  pcVar1 = *(code **)(*(int *)(param_1 + 0x30) + 0x60);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  FUN_0ca4ef40(6,0,0x2cbd08fc,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a7a0);
  return 0;
}


