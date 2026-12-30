// FUN_0c5db8b0 @ 0xc5db8b0  (thumb)

void FUN_0c5db8b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int unaff_r7;
  
  pcVar1 = *(code **)(param_4 + 4);
  *(undefined4 *)(unaff_r7 + 8) = param_2;
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  (*pcVar1)();
  return;
}


