// FUN_0c4b7468 @ 0xc4b7468  (thumb)

void FUN_0c4b7468(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  undefined1 unaff_r4;
  undefined2 unaff_r5;
  int unaff_r7;
  
  pcVar1 = *(code **)(param_4 + 4);
  *(undefined2 *)(unaff_r7 + 0x22) = unaff_r5;
  *(undefined1 *)(unaff_r7 + 0x24) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x30) = param_2;
  *(undefined4 *)(unaff_r7 + 0x3c) = param_3;
  (*pcVar1)(unaff_r7 + 0x1c);
  return;
}


