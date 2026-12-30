// FUN_0c66e380 @ 0xc66e380  (thumb)

void FUN_0c66e380(int param_1,undefined4 param_2,undefined2 *param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined2 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  pcVar2 = *(code **)(param_4 + 0x1c);
  *param_3 = unaff_r4;
  (*pcVar2)(param_1,unaff_r7 + param_1);
  if (*(char *)(unaff_r6 + 0x1f8) == '\0') {
    *(undefined1 *)(unaff_r6 + 0x1f8) = 0x10;
    battery_pre_bright_value(1);
    return;
  }
  if (*(short *)(unaff_r7 + 6) == 5) {
    uVar1 = 0xf0;
  }
  else {
    uVar1 = 3;
  }
  FUN_0c66ca54(uVar1,0);
  FUN_0c6608d8();
  return;
}


