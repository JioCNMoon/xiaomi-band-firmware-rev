// FUN_0c5555ac @ 0xc5555ac  (thumb)

undefined4 FUN_0c5555ac(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  char in_ZR;
  
  while (in_ZR == '\0') {
    in_ZR = *(int *)(param_4 + 0xdc) == 0;
    param_3 = param_4;
    param_4 = *(int *)(param_4 + 0xdc);
  }
  *(int *)(param_3 + 0xdc) = unaff_r4;
  *(int *)(unaff_r4 + 0xd8) = param_3;
  FUN_0c5565a0();
  FUN_0c130d20(6,0x2cbd4bfc,0x2cbd4ddc,0x2cd36478);
  return 0;
}


